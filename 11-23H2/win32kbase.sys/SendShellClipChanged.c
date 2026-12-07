/*
 * XREFs of SendShellClipChanged
 * Callers:
 *     ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     SendMessageTo
 */

void __fastcall SendShellClipChanged(void *Src, unsigned int a2)
{
  __int64 v2; // rsi
  char v3; // r15
  __int64 Pool2; // rbx
  __int64 v6; // r14
  unsigned __int64 v7; // rcx
  unsigned int v8; // eax
  NSInstrumentation::CLeakTrackingAllocator *v9; // rdi
  unsigned __int64 v10; // rbx
  int v11; // eax
  _QWORD *v12; // rax
  POOL_FLAGS v13; // r10
  SIZE_T v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  __m128i BackTrace[13]; // [rsp+70h] [rbp-90h] BYREF
  ULONG Tag; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v20; // [rsp+160h] [rbp+60h] BYREF
  __int64 v21; // [rsp+168h] [rbp+68h] BYREF

  v2 = a2;
  v17 = 0LL;
  v3 = 0;
  Pool2 = (__int64)v16;
  LODWORD(v6) = 40;
  memset(v16, 0, sizeof(v16));
  if ( a2 <= 1 )
  {
    goto LABEL_21;
  }
  v7 = 16LL * (a2 - 1);
  v3 = 1;
  if ( v7 > 0xFFFFFFFF )
  {
    return;
  }
  v8 = v7 + 40;
  if ( (unsigned int)(v7 + 40) < 0x28 )
  {
    return;
  }
  v9 = gpLeakTrackingAllocator;
  v10 = v8;
  v6 = v8;
  Tag = 1668506453;
  v11 = *(_DWORD *)gpLeakTrackingAllocator;
  v21 = 260LL;
  v14[0] = v10;
  if ( !v11 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v10, 'cscU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
    }
    goto LABEL_20;
  }
  if ( v11 != 1 )
  {
    if ( v11 != 2 )
    {
      return;
    }
    v20 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1668506453, &v20) )
    {
      v15[0] = &v21;
      v15[1] = &Tag;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v9,
                         (__int64)v15,
                         v14);
      goto LABEL_20;
    }
    v14[0] = v10 + 16;
    Pool2 = (__int64)ExAllocatePool2(v13, v10 + 16, 'cscU');
    if ( !Pool2 )
    {
      return;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v9,
             (unsigned __int64 *)Pool2,
             v20,
             BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_20;
      }
LABEL_25:
      _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      return;
    }
    if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
            (__int64)v9,
            Pool2,
            v20,
            BackTrace) )
    {
      goto LABEL_25;
    }
LABEL_21:
    *(_DWORD *)Pool2 = 3;
    *(_DWORD *)(Pool2 + 8) = v2;
    memmove((void *)(Pool2 + 12), Src, 16 * v2);
    SendMessageTo(0LL, (void *)Pool2, v6);
    if ( v3 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    }
    return;
  }
  if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63736355u)
    && v6 + 16 > v10 )
  {
    v12 = ExAllocatePool2((POOL_FLAGS)(v21 & 0xFFFFFFFFFFFFFFFDuLL), v6 + 16, Tag);
    Pool2 = (__int64)v12;
    if ( !v12
      || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
          *v12 = 1668506453LL,
          Pool2 = (__int64)(v12 + 2),
          v12 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v9 + 1),
        0x63736355uLL);
    }
LABEL_20:
    if ( !Pool2 )
    {
      return;
    }
    goto LABEL_21;
  }
}

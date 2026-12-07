/*
 * XREFs of GreSfmCleanupPresentHistory
 * Callers:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GreSfmCleanupDxgAdapter@@YAXI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

void GreSfmCleanupPresentHistory()
{
  unsigned int v0; // esi
  __int64 Pool2; // rdi
  __int64 DxgkWin32kInterface; // rax
  __int64 v3; // r8
  __int64 v4; // r14
  NSInstrumentation::CLeakTrackingAllocator *v5; // rbx
  SIZE_T v6; // rdi
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rax
  POOL_FLAGS v12; // r10
  char v13; // r15
  ULONG Tag[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v19; // [rsp+70h] [rbp-98h] BYREF
  __m128i BackTrace[10]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v21[160]; // [rsp+118h] [rbp+10h] BYREF

  v0 = 0;
  v15 = 0LL;
  memset(v21, 0, sizeof(v21));
  Pool2 = (__int64)v21;
  v16 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  LOBYTE(v3) = 1;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(DxgkWin32kInterface + 72))(&v15, 0LL, v3, 0LL) < 0 )
  {
    return;
  }
  v4 = (unsigned int)v15;
  if ( !(_DWORD)v15 )
  {
    return;
  }
  if ( (unsigned int)v15 > 8 )
  {
    if ( !(20 * (_DWORD)v15) )
    {
      return;
    }
    v5 = gpLeakTrackingAllocator;
    v6 = (unsigned int)(20 * v15);
    Tag[0] = 1886221383;
    v18 = 260LL;
    v7 = *(_DWORD *)gpLeakTrackingAllocator;
    v19 = v6;
    switch ( v7 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v6, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v5 + 14);
        }
        goto LABEL_8;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u)
          && v6 + 16 >= v6 )
        {
          v11 = ExAllocatePool2((POOL_FLAGS)(v18 & 0xFFFFFFFFFFFFFFFDuLL), v6 + 16, Tag[0]);
          Pool2 = (__int64)v11;
          if ( !v11
            || (_InterlockedIncrement64((volatile signed __int64 *)v5 + 14),
                *v11 = 1886221383LL,
                Pool2 = (__int64)(v11 + 2),
                v11 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v5 + 1),
              0x706D7447uLL);
          }
LABEL_8:
          if ( !Pool2 )
          {
            return;
          }
          goto LABEL_9;
        }
        break;
      case 2:
        v17[0] = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221383, v17) )
        {
          v17[0] = (unsigned __int64)&v18;
          v17[1] = (unsigned __int64)Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                             (__int64)v5,
                             (__int64)v17,
                             &v19);
          goto LABEL_8;
        }
        v13 = 0;
        if ( v6 < 0x1000 || (v6 & 0xFFF) != 0 )
        {
          v6 += 16LL;
          v13 = 1;
          v19 = v6;
        }
        Pool2 = (__int64)ExAllocatePool2(v12, v6, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v5 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v13 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v5,
                   (unsigned __int64 *)Pool2,
                   v17[0],
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_8;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v5,
                      Pool2,
                      v17[0],
                      BackTrace) )
          {
            goto LABEL_8;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v5 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    Pool2 = 0LL;
    goto LABEL_8;
  }
LABEL_9:
  memset((void *)Pool2, 0, 20 * v4);
  v16 = Pool2;
  v8 = DxDdGetDxgkWin32kInterface();
  LOBYTE(v9) = 1;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(v8 + 72))(&v15, 0LL, v9, 0LL) >= 0
    && (_DWORD)v15
    && (unsigned int)v15 <= (unsigned int)v4 )
  {
    do
    {
      GreSfmCleanupDxgAdapter(*(_DWORD *)(v16 + 20LL * v0));
      LODWORD(v17[0]) = *(_DWORD *)(v16 + 20LL * v0);
      v10 = DxDdGetDxgkWin32kInterface();
      (*(void (__fastcall **)(unsigned __int64 *, _QWORD))(v10 + 88))(v17, 0LL);
      ++v0;
    }
    while ( v0 < (unsigned int)v15 );
  }
  if ( (_BYTE *)Pool2 != v21 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  }
}

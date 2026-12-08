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
  __int64 v2; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v4; // r8
  __int64 v5; // r14
  NSInstrumentation::CLeakTrackingAllocator *v6; // rbx
  SIZE_T v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  _QWORD *v13; // rax
  POOL_FLAGS v14; // r10
  char v15; // r15
  ULONG Tag[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v19[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  SIZE_T v21; // [rsp+70h] [rbp-98h] BYREF
  __m128i BackTrace[10]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[160]; // [rsp+118h] [rbp+10h] BYREF

  v0 = 0;
  v17 = 0LL;
  memset(v23, 0, sizeof(v23));
  Pool2 = (__int64)v23;
  v18 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v2);
  LOBYTE(v4) = 1;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(DxgkWin32kInterface + 72))(&v17, 0LL, v4, 0LL) < 0 )
  {
    return;
  }
  v5 = (unsigned int)v17;
  if ( !(_DWORD)v17 )
  {
    return;
  }
  if ( (unsigned int)v17 > 8 )
  {
    if ( !(20 * (_DWORD)v17) )
    {
      return;
    }
    v6 = gpLeakTrackingAllocator;
    v7 = (unsigned int)(20 * v17);
    Tag[0] = 1886221383;
    v20 = 260LL;
    v8 = *(_DWORD *)gpLeakTrackingAllocator;
    v21 = v7;
    switch ( v8 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v7, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
        }
        goto LABEL_8;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u)
          && v7 + 16 >= v7 )
        {
          v13 = ExAllocatePool2((POOL_FLAGS)(v20 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, Tag[0]);
          Pool2 = (__int64)v13;
          if ( !v13
            || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
                *v13 = 1886221383LL,
                Pool2 = (__int64)(v13 + 2),
                v13 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v6 + 1),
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
        v19[0] = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886221383, v19) )
        {
          v19[0] = (unsigned __int64)&v20;
          v19[1] = (unsigned __int64)Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                             (__int64)v6,
                             (__int64)v19,
                             &v21);
          goto LABEL_8;
        }
        v15 = 0;
        if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
        {
          v7 += 16LL;
          v15 = 1;
          v21 = v7;
        }
        Pool2 = (__int64)ExAllocatePool2(v14, v7, 'pmtG');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v15 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v6,
                   (unsigned __int64 *)Pool2,
                   v19[0],
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_8;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v6,
                      Pool2,
                      v19[0],
                      BackTrace) )
          {
            goto LABEL_8;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    Pool2 = 0LL;
    goto LABEL_8;
  }
LABEL_9:
  memset((void *)Pool2, 0, 20 * v5);
  v18 = Pool2;
  v10 = DxDdGetDxgkWin32kInterface(v9);
  LOBYTE(v11) = 1;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(v10 + 72))(&v17, 0LL, v11, 0LL) >= 0
    && (_DWORD)v17
    && (unsigned int)v17 <= (unsigned int)v5 )
  {
    do
    {
      GreSfmCleanupDxgAdapter(*(_DWORD *)(v18 + 20LL * v0));
      LODWORD(v19[0]) = *(_DWORD *)(v18 + 20LL * v0);
      v12 = DxDdGetDxgkWin32kInterface(LODWORD(v19[0]));
      (*(void (__fastcall **)(unsigned __int64 *, _QWORD))(v12 + 88))(v19, 0LL);
      ++v0;
    }
    while ( v0 < (unsigned int)v17 );
  }
  if ( (_BYTE *)Pool2 != v23 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  }
}

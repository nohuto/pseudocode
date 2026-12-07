/*
 * XREFs of NtUserToUnicodeEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     xxxToUnicodeEx
 */

__int64 __fastcall NtUserToUnicodeEx(
        unsigned int a1,
        int a2,
        _OWORD *a3,
        volatile void *a4,
        int a5,
        char a6,
        __int64 a7)
{
  unsigned int v9; // r15d
  struct tagTHREADINFO *v10; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rax
  char v13; // al
  __int64 *v14; // rsi
  char *v15; // rax
  __int64 v16; // rcx
  SIZE_T v17; // r14
  NSInstrumentation::CLeakTrackingAllocator *v18; // rsi
  int v19; // eax
  PVOID Pool2; // rax
  __int64 v21; // rbx
  _QWORD *v22; // rax
  ULONG v23; // edx
  SIZE_T v24; // r10
  char v25; // r15
  unsigned int v26; // esi
  __int64 v27; // rcx
  ULONG Tag; // [rsp+40h] [rbp-2B8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-2B0h]
  unsigned int v31; // [rsp+50h] [rbp-2A8h]
  int v32; // [rsp+54h] [rbp-2A4h]
  int v33; // [rsp+58h] [rbp-2A0h]
  __int64 v34; // [rsp+70h] [rbp-288h] BYREF
  unsigned __int64 v35; // [rsp+78h] [rbp-280h] BYREF
  __int64 v36; // [rsp+80h] [rbp-278h] BYREF
  _QWORD *v37; // [rsp+88h] [rbp-270h]
  _QWORD *v38; // [rsp+98h] [rbp-260h]
  __int64 v39; // [rsp+A0h] [rbp-258h]
  _QWORD v40[2]; // [rsp+B0h] [rbp-248h] BYREF
  __int128 v41; // [rsp+C0h] [rbp-238h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-228h]
  __int64 *v43; // [rsp+E8h] [rbp-210h]
  ULONG *p_Tag; // [rsp+F0h] [rbp-208h]
  __m128i BackTrace[10]; // [rsp+100h] [rbp-1F8h] BYREF
  _QWORD v46[2]; // [rsp+1A0h] [rbp-158h] BYREF
  char v47[256]; // [rsp+1B0h] [rbp-148h] BYREF

  v33 = a2;
  v9 = a1;
  v31 = a1;
  v39 = a7;
  v46[0] = 0LL;
  v37 = 0LL;
  v32 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v12 )
      {
        if ( (*(_DWORD *)(v12 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v13 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v13 = 0;
          }
          if ( v13 )
          {
            while ( 1 )
            {
              v14 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v14[2] = 0LL;
              if ( !*(_DWORD *)(*v14 + 8) )
              {
                Tag = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v14);
            }
          }
        }
      }
    }
  }
  if ( a5 <= 0 )
  {
    v26 = 0;
    UserSetLastError(87);
    goto LABEL_49;
  }
  v15 = v47;
  v16 = 2LL;
  do
  {
    *(_OWORD *)v15 = *a3;
    *((_OWORD *)v15 + 1) = a3[1];
    *((_OWORD *)v15 + 2) = a3[2];
    *((_OWORD *)v15 + 3) = a3[3];
    *((_OWORD *)v15 + 4) = a3[4];
    *((_OWORD *)v15 + 5) = a3[5];
    *((_OWORD *)v15 + 6) = a3[6];
    v15 += 128;
    *((_OWORD *)v15 - 1) = a3[7];
    a3 += 8;
    --v16;
  }
  while ( v16 );
  v17 = 2LL * a5;
  ProbeForWrite(a4, v17, 2u);
  if ( a5 >= 4 )
  {
    Tag = 1651864405;
    v34 = 260LL;
    v18 = gpLeakTrackingAllocator;
    v43 = &v34;
    p_Tag = &Tag;
    v36 = 2LL * a5;
    v19 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v17, 'busU');
      v21 = (__int64)Pool2;
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v18 + 14);
      }
      goto LABEL_16;
    }
    if ( v19 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x62757355u)
        && v17 + 16 >= v17 )
      {
        v22 = ExAllocatePool2((POOL_FLAGS)(v34 & 0xFFFFFFFFFFFFFFFCuLL | 1), v17 + 16, Tag);
        v21 = (__int64)v22;
        if ( v22 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v18 + 14);
        }
        v38 = v22;
        if ( !v22 || (*v22 = 1651864405LL, v21 = (__int64)(v22 + 2), v38 = v22 + 2, v22 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v18 + 1),
            0x62757355uLL);
        }
        goto LABEL_44;
      }
      goto LABEL_43;
    }
    if ( v19 == 2 )
    {
      v35 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1651864405, &v35) )
      {
        v40[0] = &v34;
        v40[1] = &Tag;
        Pool2 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
                  (__int64)v18,
                  (__int64)v40,
                  (SIZE_T *)&v36);
        v21 = (__int64)Pool2;
LABEL_16:
        v30 = (__int64)Pool2;
LABEL_17:
        v37 = (_QWORD *)v21;
        if ( !v21 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        v32 = 1;
        if ( qword_1C028D450 )
        {
          qword_1C028D450(v21, &v41, Win32FreePool);
        }
        v9 = v31;
        goto LABEL_46;
      }
      v25 = 0;
      if ( v17 < 0x1000 || (v17 & 0xFFF) != 0 )
      {
        v25 = 1;
        v24 += 16LL;
        v36 = v24;
      }
      v21 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v24, v23);
      if ( v21 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v18 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v25 && (unsigned __int64)(v21 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v18,
                 (unsigned __int64 *)v21,
                 v35,
                 BackTrace) )
          {
            v21 += 16LL;
LABEL_44:
            v30 = v21;
            goto LABEL_17;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v18,
                    v21,
                    v35,
                    BackTrace) )
        {
          goto LABEL_44;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v18 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v21);
      }
    }
LABEL_43:
    v21 = 0LL;
    goto LABEL_44;
  }
  v21 = (__int64)v46;
  v37 = v46;
LABEL_46:
  v26 = xxxToUnicodeEx(v9, v33, v47, (unsigned __int16 *)v21, a5, a6, v39);
  memmove((void *)a4, (const void *)v21, v17);
  if ( v32 && qword_1C028D558 )
  {
    qword_1C028D558(&v41);
  }
LABEL_49:
  UserSessionSwitchLeaveCrit(v27);
  return v26;
}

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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // rax
  char v16; // al
  __int64 *v17; // rsi
  char *v18; // rax
  __int64 v19; // rcx
  SIZE_T v20; // r14
  NSInstrumentation::CLeakTrackingAllocator *v21; // rsi
  int v22; // eax
  PVOID Pool2; // rax
  __int64 v24; // rbx
  _QWORD *v25; // rax
  ULONG v26; // edx
  SIZE_T v27; // r10
  char v28; // r15
  unsigned int v29; // esi
  __int64 v30; // rcx
  ULONG Tag; // [rsp+40h] [rbp-2B8h] BYREF
  __int64 v33; // [rsp+48h] [rbp-2B0h]
  unsigned int v34; // [rsp+50h] [rbp-2A8h]
  int v35; // [rsp+54h] [rbp-2A4h]
  int v36; // [rsp+58h] [rbp-2A0h]
  __int64 v37; // [rsp+70h] [rbp-288h] BYREF
  unsigned __int64 v38; // [rsp+78h] [rbp-280h] BYREF
  __int64 v39; // [rsp+80h] [rbp-278h] BYREF
  _QWORD *v40; // [rsp+88h] [rbp-270h]
  _QWORD *v41; // [rsp+98h] [rbp-260h]
  __int64 v42; // [rsp+A0h] [rbp-258h]
  _QWORD v43[2]; // [rsp+B0h] [rbp-248h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-238h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-228h]
  __int64 *v46; // [rsp+E8h] [rbp-210h]
  ULONG *p_Tag; // [rsp+F0h] [rbp-208h]
  __m128i BackTrace[10]; // [rsp+100h] [rbp-1F8h] BYREF
  _QWORD v49[2]; // [rsp+1A0h] [rbp-158h] BYREF
  char v50[256]; // [rsp+1B0h] [rbp-148h] BYREF

  v36 = a2;
  v9 = a1;
  v34 = a1;
  v42 = a7;
  v49[0] = 0LL;
  v40 = 0LL;
  v35 = 0;
  v44 = 0LL;
  v45 = 0LL;
  v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12, v11, v13);
    if ( CurrentProcessWin32Process )
    {
      v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v15 )
      {
        if ( (*(_DWORD *)(v15 + 12) & 0x8000) != 0 )
        {
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v16 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v16 = 0;
          }
          if ( v16 )
          {
            while ( 1 )
            {
              v17 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v17[2] = 0LL;
              if ( !*(_DWORD *)(*v17 + 8) )
              {
                Tag = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v17);
            }
          }
        }
      }
    }
  }
  if ( a5 <= 0 )
  {
    v29 = 0;
    UserSetLastError(87);
    goto LABEL_49;
  }
  v18 = v50;
  v19 = 2LL;
  do
  {
    *(_OWORD *)v18 = *a3;
    *((_OWORD *)v18 + 1) = a3[1];
    *((_OWORD *)v18 + 2) = a3[2];
    *((_OWORD *)v18 + 3) = a3[3];
    *((_OWORD *)v18 + 4) = a3[4];
    *((_OWORD *)v18 + 5) = a3[5];
    *((_OWORD *)v18 + 6) = a3[6];
    v18 += 128;
    *((_OWORD *)v18 - 1) = a3[7];
    a3 += 8;
    --v19;
  }
  while ( v19 );
  v20 = 2LL * a5;
  ProbeForWrite(a4, v20, 2u);
  if ( a5 >= 4 )
  {
    Tag = 1651864405;
    v37 = 260LL;
    v21 = gpLeakTrackingAllocator;
    v46 = &v37;
    p_Tag = &Tag;
    v39 = 2LL * a5;
    v22 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( !*(_DWORD *)gpLeakTrackingAllocator )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v20, 'busU');
      v24 = (__int64)Pool2;
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v21 + 14);
      }
      goto LABEL_16;
    }
    if ( v22 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x62757355u)
        && v20 + 16 >= v20 )
      {
        v25 = ExAllocatePool2((POOL_FLAGS)(v37 & 0xFFFFFFFFFFFFFFFCuLL | 1), v20 + 16, Tag);
        v24 = (__int64)v25;
        if ( v25 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v21 + 14);
        }
        v41 = v25;
        if ( !v25 || (*v25 = 1651864405LL, v24 = (__int64)(v25 + 2), v41 = v25 + 2, v25 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v21 + 1),
            0x62757355uLL);
        }
        goto LABEL_44;
      }
      goto LABEL_43;
    }
    if ( v22 == 2 )
    {
      v38 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1651864405, &v38) )
      {
        v43[0] = &v37;
        v43[1] = &Tag;
        Pool2 = NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
                  (__int64)v21,
                  (__int64)v43,
                  (SIZE_T *)&v39);
        v24 = (__int64)Pool2;
LABEL_16:
        v33 = (__int64)Pool2;
LABEL_17:
        v40 = (_QWORD *)v24;
        if ( !v24 )
        {
          ExRaiseStatus(STATUS_NO_MEMORY);
        }
        v35 = 1;
        if ( qword_1C028D450 )
        {
          qword_1C028D450(v24, &v44, Win32FreePool);
        }
        v9 = v34;
        goto LABEL_46;
      }
      v28 = 0;
      if ( v20 < 0x1000 || (v20 & 0xFFF) != 0 )
      {
        v28 = 1;
        v27 += 16LL;
        v39 = v27;
      }
      v24 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v27, v26);
      if ( v24 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v21 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v28 && (unsigned __int64)(v24 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v21,
                 (unsigned __int64 *)v24,
                 v38,
                 BackTrace) )
          {
            v24 += 16LL;
LABEL_44:
            v33 = v24;
            goto LABEL_17;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v21,
                    v24,
                    v38,
                    BackTrace) )
        {
          goto LABEL_44;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v21 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v24);
      }
    }
LABEL_43:
    v24 = 0LL;
    goto LABEL_44;
  }
  v24 = (__int64)v49;
  v40 = v49;
LABEL_46:
  v29 = xxxToUnicodeEx(v9, v36, v50, (unsigned __int16 *)v24, a5, a6, v42);
  memmove((void *)a4, (const void *)v24, v20);
  if ( v35 && qword_1C028D558 )
  {
    qword_1C028D558(&v44);
  }
LABEL_49:
  UserSessionSwitchLeaveCrit(v30);
  return v29;
}

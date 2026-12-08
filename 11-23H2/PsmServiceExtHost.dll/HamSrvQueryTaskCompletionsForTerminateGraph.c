/*
 * XREFs of ?HamSrvQueryTaskCompletionsForTerminateGraph@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAXPEA_K@Z
 * Callers:
 *     HamRpcSrvQueryTaskCompletionsForTerminateGraph
 * Callees:
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampHostGetTransitiveAppliedTaskCompletions@@YA_KPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmHamFindHostByProcessHandle@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAXW4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HamSrvQueryTaskCompletionsForTerminateGraph(_RTL_SRWLOCK *a1, void *a2, unsigned __int64 *a3)
{
  PRTL_SRWLOCK v5; // rbx
  unsigned __int64 Ptr; // r12
  unsigned __int64 TransitiveAppliedTaskCompletions; // r15
  int v8; // eax
  struct _RM_HAM_ACTIVITY_HOST *v9; // rdi
  unsigned int v10; // esi
  char *v11; // rax
  int HostByProcessHandle; // eax
  PRTL_SRWLOCK v13; // rax
  bool v14; // zf
  __int64 v15; // rdx
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Process; // [rsp+38h] [rbp-C8h] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  char v24[144]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+100h] [rbp+0h] BYREF
  PRTL_SRWLOCK *p_SRWLock; // [rsp+120h] [rbp+20h]
  __int64 v27; // [rsp+128h] [rbp+28h]
  unsigned __int64 *v28; // [rsp+130h] [rbp+30h]
  __int64 v29; // [rsp+138h] [rbp+38h]
  unsigned __int64 *v30; // [rsp+140h] [rbp+40h]
  __int64 v31; // [rsp+148h] [rbp+48h]
  __int64 *v32; // [rsp+150h] [rbp+50h]
  __int64 v33; // [rsp+158h] [rbp+58h]
  struct _RM_HAM_ACTIVITY_HOST **v34; // [rsp+160h] [rbp+60h]
  __int64 v35; // [rsp+168h] [rbp+68h]
  HANDLE *p_Process; // [rsp+170h] [rbp+70h]
  __int64 v37; // [rsp+178h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+180h] [rbp+80h] BYREF

  Process = a2;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C16DB,
      0LL,
      0LL,
      2u,
      &v38);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v24);
  v19 = 0LL;
  v5 = 0LL;
  v20 = -1LL;
  SRWLock = 0LL;
  Ptr = -1LL;
  TransitiveAppliedTaskCompletions = 0LL;
  v8 = HampHostFindByClient((__int64)a1, 0LL, &v19, &v21);
  v9 = v19;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = v19 ? (char *)v19 - 64 : 0LL;
    v20 = *((_QWORD *)v11 + 4);
    HostByProcessHandle = RmHamFindHostByProcessHandle(
                            ((unsigned __int64)a1[4].Ptr & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * BYTE4(a1[20].Ptr) - 16,
                            Process,
                            0,
                            &SRWLock);
    v5 = SRWLock;
    v10 = HostByProcessHandle;
    if ( HostByProcessHandle >= 0 )
    {
      if ( SRWLock )
      {
        v13 = SRWLock - 8;
      }
      else
      {
        v13 = 0LL;
      }
      Ptr = (unsigned __int64)v13[4].Ptr;
      if ( *((_QWORD *)SRWLock[99].Ptr + 11) == *(_QWORD *)(*((_QWORD *)v9 + 99) + 88LL) )
      {
        TransitiveAppliedTaskCompletions = HampHostGetTransitiveAppliedTaskCompletions(SRWLock);
        *a3 = TransitiveAppliedTaskCompletions;
        v10 = 0;
      }
      else
      {
        v10 = -1073741790;
      }
    }
  }
  if ( v9 )
  {
    RmpAcquireGlobalLock();
    v14 = (*((_QWORD *)v9 + 75))-- == 1LL;
    if ( v14 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(((unsigned __int64)v9 - 64) & -(__int64)(v9 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  if ( v5 )
  {
    RmpAcquireGlobalLock();
    v14 = v5[75].Ptr-- == (PVOID)1;
    if ( v14 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&v5[-8] & -(__int64)(v5 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    LODWORD(Process) = GetProcessId(Process);
    LODWORD(v19) = HampClientGetPid(a1, v15);
    v22 = v20;
    v23 = TransitiveAppliedTaskCompletions;
    p_Process = &Process;
    v21 = Ptr;
    v34 = &v19;
    v32 = &v22;
    v30 = &v23;
    v28 = &v21;
    p_SRWLock = &SRWLock;
    LODWORD(SRWLock) = v10;
    v37 = 4LL;
    v35 = 4LL;
    v33 = 8LL;
    v31 = 8LL;
    v29 = 8LL;
    v27 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1380,
      0LL,
      0LL,
      8u,
      &v25);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return v10;
}

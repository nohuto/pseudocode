/*
 * XREFs of ?HamSrvTryEstimateRemainingQuiesceTime@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAK@Z
 * Callers:
 *     HamRpcSrvTryEstimateRemainingQuiesceTime
 * Callees:
 *     ?HampClientGetPid@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostFindByClient@@YAJPEAU_HAM_CLIENT_CONTEXT@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K@Z
 *     ?HampHostTryEstimateRemainingQuiesceTime@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HamSrvTryEstimateRemainingQuiesceTime(_RTL_SRWLOCK *a1, unsigned int *a2)
{
  __int64 v4; // rdx
  unsigned __int64 Ptr; // r15
  unsigned int v6; // esi
  int v7; // eax
  PRTL_SRWLOCK v8; // rbx
  unsigned int v9; // edi
  PRTL_SRWLOCK v10; // rax
  __int64 v12; // rdx
  int Pid; // eax
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v18[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v19[144]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+E0h] [rbp-20h] BYREF
  PRTL_SRWLOCK *p_SRWLock; // [rsp+100h] [rbp+0h]
  int v22; // [rsp+108h] [rbp+8h]
  int v23; // [rsp+10Ch] [rbp+Ch]
  int *v24; // [rsp+110h] [rbp+10h]
  int v25; // [rsp+118h] [rbp+18h]
  int v26; // [rsp+11Ch] [rbp+1Ch]
  unsigned __int64 *v27; // [rsp+120h] [rbp+20h]
  int v28; // [rsp+128h] [rbp+28h]
  int v29; // [rsp+12Ch] [rbp+2Ch]
  unsigned int *v30; // [rsp+130h] [rbp+30h]
  int v31; // [rsp+138h] [rbp+38h]
  int v32; // [rsp+13Ch] [rbp+3Ch]
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+140h] [rbp+40h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C179A,
      0LL,
      0LL,
      2u,
      &v33);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v19);
  SRWLock = 0LL;
  LOBYTE(v4) = 2;
  Ptr = -1LL;
  v6 = 0;
  v7 = HampHostFindByClient((__int64)a1, v4, (struct _RM_HAM_ACTIVITY_HOST **)&SRWLock, v18);
  v8 = SRWLock;
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( SRWLock )
    {
      v10 = SRWLock - 8;
    }
    else
    {
      v10 = 0LL;
    }
    Ptr = (unsigned __int64)v10[4].Ptr;
    v6 = HampHostTryEstimateRemainingQuiesceTime(SRWLock);
    *a2 = v6;
    v9 = 0;
  }
  if ( v8 )
  {
    RmpAcquireGlobalLock();
    if ( v8[75].Ptr-- == (PVOID)1 )
    {
      RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)((unsigned __int64)&v8[-8] & -(__int64)(v8 != 0LL)));
    }
    RmpReleaseGlobalLock();
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v16 = v6;
    v18[0] = Ptr;
    Pid = HampClientGetPid(a1, v12);
    v32 = 0;
    v29 = 0;
    v26 = 0;
    v23 = 0;
    v17 = Pid;
    v30 = &v16;
    v27 = v18;
    v24 = &v17;
    p_SRWLock = &SRWLock;
    LODWORD(SRWLock) = v9;
    v31 = 4;
    v28 = 8;
    v25 = 4;
    v22 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1484,
      0LL,
      0LL,
      6u,
      &v20);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return v9;
}

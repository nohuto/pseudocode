/*
 * XREFs of RmgrSrv_RmAccessCheck
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallerPID@@YAKPEAX@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmAccessCheckWithLockHeld@ResourceManager@ExecutionModel@@QEAAJW4Enum@ResourceType@2@KE@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall RmgrSrv_RmAccessCheck(void *a1, int a2, DWORD a3)
{
  unsigned int CallerPID; // edx
  _RTL_SRWLOCK **v6; // rbx
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v12; // [rsp+3Ch] [rbp-C4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR v14; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[144]; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-10h] BYREF
  void *v17; // [rsp+100h] [rbp+0h]
  int v18; // [rsp+108h] [rbp+8h]
  int v19; // [rsp+10Ch] [rbp+Ch]
  unsigned int *v20; // [rsp+110h] [rbp+10h]
  __int64 v21; // [rsp+118h] [rbp+18h]
  DWORD *v22; // [rsp+120h] [rbp+20h]
  __int64 v23; // [rsp+128h] [rbp+28h]
  int *v24; // [rsp+130h] [rbp+30h]
  __int64 v25; // [rsp+138h] [rbp+38h]

  CallerPID = GetCallerPID(a1);
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 2) != 0 && (qword_1800E9290 & 2) == qword_1800E9290 )
  {
    v9 = CallerPID;
    v24 = &v11;
    v11 = a2;
    v22 = &v12;
    v12 = a3;
    v20 = &v9;
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800E9280;
    v25 = 4LL;
    v23 = 4LL;
    v21 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 2LL;
    UserData.Size = *(unsigned __int16 *)off_1800E9280;
    v17 = &unk_1800D25A7;
    UserData.Reserved = 2;
    v18 = 66;
    v19 = 1;
    v10 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  v6 = (_RTL_SRWLOCK **)g_pResourceManager;
  memset_0(v15, 0, 0x88uLL);
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v15);
  RmpAcquireGlobalLock();
  v7 = ExecutionModel::ResourceManager::RmAccessCheckWithLockHeld(v6, a2, a3, 1);
  RmpReleaseGlobalLock();
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 2) != 0 && (qword_1800E9290 & 2) == qword_1800E9290 )
  {
    v20 = &v10;
    *(_DWORD *)&v14.Level = 516;
    UserData.Ptr = (ULONGLONG)off_1800E9280;
    v10 = v7;
    v21 = 4LL;
    *(_DWORD *)&v14.Id = 184549376;
    v14.Keyword = 2LL;
    UserData.Size = *(unsigned __int16 *)off_1800E9280;
    v17 = &unk_1800D2235;
    UserData.Reserved = 2;
    v18 = 35;
    v19 = 1;
    v9 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &v14, 0LL, 0LL, 3u, &UserData);
  }
  return v7;
}

/*
 * XREFs of PsmHamGetPackageDebugMode
 * Callers:
 *     <none>
 * Callees:
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgInfoInitialize@@YAXPEBGPEAXKPEAU_HAM_PACKAGE_INFO@@@Z
 *     ?HampPkgSnapshotDebugState@@YAEPEAU_HAM_PACKAGE@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

_BOOL8 __fastcall PsmHamGetPackageDebugMode(unsigned __int8 *a1, int a2, char *a3)
{
  _RTL_SRWLOCK *v5; // r14
  int v7; // edi
  struct _HAM_PACKAGE *v8; // rax
  struct _HAM_PACKAGE *v9; // r14
  bool v10; // r15
  int v11; // eax
  __int64 v12; // rax
  bool v15; // [rsp+30h] [rbp-218h] BYREF
  int v16; // [rsp+34h] [rbp-214h] BYREF
  wchar_t v17[104]; // [rsp+40h] [rbp-208h] BYREF
  char v18[144]; // [rsp+110h] [rbp-138h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+1A0h] [rbp-A8h] BYREF
  char *v20; // [rsp+1C0h] [rbp-88h]
  int v21; // [rsp+1C8h] [rbp-80h]
  int v22; // [rsp+1CCh] [rbp-7Ch]
  int *v23; // [rsp+1D0h] [rbp-78h]
  __int64 v24; // [rsp+1D8h] [rbp-70h]
  unsigned __int8 *v25; // [rsp+1E0h] [rbp-68h]
  int v26; // [rsp+1E8h] [rbp-60h]
  int v27; // [rsp+1ECh] [rbp-5Ch]
  bool *v28; // [rsp+1F0h] [rbp-58h]
  __int64 v29; // [rsp+1F8h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+200h] [rbp-48h] BYREF

  v5 = (_RTL_SRWLOCK *)RmSvcGlobals;
  v7 = 2;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0822,
      0LL,
      0LL,
      2u,
      &v30);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v18);
  HampPkgInfoInitialize(a3, a1, a2, (struct _HAM_PACKAGE_INFO *)v17);
  v8 = HampPkgFindInManager(v5 + 281, v17);
  v9 = v8;
  if ( v8 )
  {
    v10 = HampPkgSnapshotDebugState((_RTL_SRWLOCK *)v8);
    CemRcObjectDereference(v9);
  }
  else
  {
    v10 = 0;
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v15 = v10;
    v28 = &v15;
    v16 = a2;
    v29 = 1LL;
    v11 = a1[1];
    v25 = a1;
    v27 = 0;
    v24 = 4LL;
    v26 = 4 * v11 + 8;
    v23 = &v16;
    if ( a3 )
    {
      v12 = -1LL;
      while ( *(_WORD *)&a3[2 * v12++ + 2] != 0 )
      {
        ;
      }
      v7 = 2 * v12 + 2;
    }
    else
    {
      a3 = (char *)word_1800B66B4;
    }
    v22 = 0;
    v20 = a3;
    v21 = v7;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0323,
      0LL,
      0LL,
      6u,
      &v19);
  }
  return v10;
}

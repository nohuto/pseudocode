/*
 * XREFs of ?HamSrvUpdateActivityProperties@@YAJPEAU_HAM_CLIENT_CONTEXT@@_KPEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 * Callers:
 *     ?HampInProcUpdateActivityProperties@@YAJPEAX_KPEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 *     HamRpcSrvUpdateActivityProperties
 * Callees:
 *     ?HampActFindForClient@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampActUpdateProperties@@YAJPEAU_HAM_ACTIVITY@@PEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CemRcObjectDereference
 */

__int64 __fastcall HamSrvUpdateActivityProperties(
        _RTL_SRWLOCK *a1,
        unsigned __int64 a2,
        struct _HAM_ACTIVITY_DYNAMIC_PROPERTIES *a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  int updated; // ebx
  int v9; // eax
  struct _HAM_ACTIVITY *v10; // rax
  struct _HAM_ACTIVITY *v11; // rdi
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  char v17[144]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+E0h] [rbp-20h] BYREF
  int *v19; // [rsp+100h] [rbp+0h]
  __int64 v20; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v21; // [rsp+110h] [rbp+10h]
  __int64 v22; // [rsp+118h] [rbp+18h]
  int *v23; // [rsp+120h] [rbp+20h]
  __int64 v24; // [rsp+128h] [rbp+28h]
  int *v25; // [rsp+130h] [rbp+30h]
  __int64 v26; // [rsp+138h] [rbp+38h]
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+140h] [rbp+40h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 0x40) != 0 && (qword_1800DB230 & 0x40) == qword_1800DB230 )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C174B,
      0LL,
      0LL,
      2u,
      &v27);
  }
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v17);
  v7 = *(_DWORD *)a3;
  v13 = v7;
  if ( (v7 & 0xFFF0) != 0 || HIWORD(v7) >= 8u )
  {
    goto LABEL_28;
  }
  if ( !HampClientIsActive(a1, v6) )
  {
    updated = -1073741661;
    goto LABEL_29;
  }
  if ( (v13 & 0x10000) == 0 && (v7 & 1) != 0
    || (v13 & 0x20000) == 0 && (v7 & 6) != 0
    || (v13 & 0x40000) == 0 && (v7 & 8) != 0
    || (v7 & 6u) >= 6
    || (v9 = *((_DWORD *)a3 + 1), (v9 & 1) == 0) && v9
    || (v9 & 0xF000) != 0
    || ((v9 & 0xE) == 0) != ((v9 & 0x30) == 0)
    || *((_BYTE *)a3 + 7)
    || (*((_BYTE *)a3 + 4) & 1) == 0 && !HIWORD(v13) )
  {
LABEL_28:
    updated = -1073741583;
    goto LABEL_29;
  }
  v10 = HampActFindForClient((struct _HAM_CLIENT_CONTEXT *)a1, a2);
  v11 = v10;
  if ( v10 )
  {
    updated = HampActUpdateProperties(v10, a3);
    if ( updated >= 0 )
    {
      updated = 0;
    }
    CemRcObjectDereference(v11);
  }
  else
  {
    updated = -1073741275;
  }
LABEL_29:
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v13 = *((_DWORD *)a3 + 1);
    v14 = *(_DWORD *)a3;
    v16 = a2;
    v25 = &v13;
    v23 = &v14;
    v21 = &v16;
    v19 = &v15;
    v15 = updated;
    v26 = 4LL;
    v24 = 4LL;
    v22 = 8LL;
    v20 = 4LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1831,
      0LL,
      0LL,
      6u,
      &v18);
  }
  return (unsigned int)updated;
}

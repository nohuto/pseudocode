/*
 * XREFs of HamRpcSrvCloseActivity
 * Callers:
 *     <none>
 * Callees:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActFindForClient@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 *     CempLockTrackerIsSetForThread
 *     CemRcObjectDereference
 */

__int64 __fastcall HamRpcSrvCloseActivity(struct _HAM_CLIENT_CONTEXT *a1, unsigned __int64 a2)
{
  __int64 v4; // rdx
  int v5; // esi
  int v6; // ebx
  struct _HAM_ACTIVITY *v7; // rax
  struct _HAM_ACTIVITY *v8; // rdi
  _DWORD v10[2]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-130h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-128h] BYREF
  char v13[144]; // [rsp+50h] [rbp-118h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+E0h] [rbp-88h] BYREF
  void *v15; // [rsp+F0h] [rbp-78h]
  int v16; // [rsp+F8h] [rbp-70h]
  int v17; // [rsp+FCh] [rbp-6Ch]
  _DWORD *v18; // [rsp+100h] [rbp-68h]
  __int64 v19; // [rsp+108h] [rbp-60h]
  unsigned __int64 *v20; // [rsp+110h] [rbp-58h]
  __int64 v21; // [rsp+118h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+120h] [rbp-48h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 0x40) != 0 && (qword_1800DB230 & 0x40) == qword_1800DB230 )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C1466,
      0LL,
      0LL,
      2u,
      &UserData);
  }
  if ( CempLockTrackerIsSetForThread() )
  {
    v5 = 0;
  }
  else
  {
    HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v13);
    v5 = 1;
  }
  if ( HampClientIsActive((_RTL_SRWLOCK *)a1, v4) )
  {
    v7 = HampActFindForClient(a1, a2);
    v8 = v7;
    if ( v7 )
    {
      v6 = HampActClose(v7);
      if ( v6 >= 0 )
      {
        v6 = 0;
      }
      CemRcObjectDereference(v8);
    }
    else
    {
      v6 = -1073741275;
    }
  }
  else
  {
    v6 = -1073741661;
  }
  if ( v5 )
  {
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
  if ( (unsigned int)dword_1800DB218 > 4 && (qword_1800DB228 & 8) != 0 && (qword_1800DB230 & 8) == qword_1800DB230 )
  {
    v11 = a2;
    v20 = &v11;
    v10[0] = v6;
    v18 = v10;
    *(_DWORD *)&EventDescriptor.Level = 516;
    v14.Ptr = (ULONGLONG)off_1800DB220;
    v21 = 8LL;
    v19 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 8LL;
    v14.Size = *(unsigned __int16 *)off_1800DB220;
    v15 = &unk_1800C0F80;
    v14.Reserved = 2;
    v16 = 39;
    v17 = 1;
    v10[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 4u, &v14);
  }
  return (unsigned int)v6;
}

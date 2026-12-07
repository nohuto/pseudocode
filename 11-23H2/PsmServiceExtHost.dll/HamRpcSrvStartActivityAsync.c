/*
 * XREFs of HamRpcSrvStartActivityAsync
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@34AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampActFindForClient@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@_K@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampClientIsActive@@YAKPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     CempLockTrackerIsSetForThread
 *     CemRcObjectDereference
 */

__int64 __fastcall HamRpcSrvStartActivityAsync(
        struct _HAM_CLIENT_CONTEXT *a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  int v8; // r15d
  ULONGLONG v9; // rdx
  HKEY v10; // rdi
  __int64 v11; // rdx
  int v12; // r14d
  int started; // ebx
  struct _HAM_ACTIVITY *v14; // rax
  struct _HAM_ACTIVITY *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  _BYTE v20[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh] BYREF
  HKEY v22; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v23; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[144]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+110h] [rbp+10h] BYREF
  void *v28; // [rsp+120h] [rbp+20h]
  int v29; // [rsp+128h] [rbp+28h]
  int v30; // [rsp+12Ch] [rbp+2Ch]

  v8 = 1;
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    *(_DWORD *)&EventDescriptor.Level = 260;
    UserData.Ptr = (ULONGLONG)off_1800DB220;
    EventDescriptor.Keyword = v9;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1800DB220;
    v28 = &unk_1800C0851;
    UserData.Reserved = 2;
    v29 = 23;
    v30 = 1;
    LODWORD(v22) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800DB238, &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
  v10 = 0LL;
  v22 = 0LL;
  if ( CempLockTrackerIsSetForThread() )
  {
    v8 = 0;
  }
  else
  {
    HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v26);
  }
  v21 = 0;
  v12 = 0;
  if ( HampClientIsActive((_RTL_SRWLOCK *)a1, v11) )
  {
    if ( a4 )
    {
      started = -1073741822;
    }
    else if ( a3 > 1 )
    {
      started = -1073741583;
    }
    else
    {
      v14 = HampActFindForClient(a1, a2);
      v15 = v14;
      if ( v14 )
      {
        started = HampActStartAsync((__int64)v14, a3, &v21, &v22);
        if ( started >= 0 )
        {
          started = 0;
        }
        CemRcObjectDereference(v15);
        v10 = v22;
        v12 = v21;
      }
      else
      {
        started = -1073741275;
      }
    }
  }
  else
  {
    started = -1073741661;
  }
  if ( v8 )
  {
    CempLockTrackerClearForThread(HampLockTrackerId);
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v20[0] = a3;
    v23 = v10;
    v21 = v12;
    v24 = a2;
    LODWORD(v22) = started;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v16,
      byte_1800C0434,
      v17,
      v18,
      (__int64)&v22,
      (__int64)&v24,
      (__int64)&v21,
      (__int64)&v23,
      (__int64)v20);
  }
  return (unsigned int)started;
}

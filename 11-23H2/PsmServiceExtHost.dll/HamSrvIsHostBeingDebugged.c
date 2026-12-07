/*
 * XREFs of ?HamSrvIsHostBeingDebugged@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKKK_K2@Z
 * Callers:
 *     ?HampInProcIsHostBeingDebugged@@YAJPEAXPEBGPEAEKKK_K2@Z
 *     HamRpcSrvIsHostBeingDebugged
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?HampHostQueryIsDebugEnabled@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAK@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?HampUtilValidateAndCapturePsmInformation@@YAJPEAU_RM_PSM_HOST_INFO@@PEBGPEAEKKK_K@Z
 *     ?RmHamFindHostWithFullInfo@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_RM_PSM_HOST_INFO@@W4_HOST_GROUP@@PEAPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpActivityHostCheckQueueDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall HamSrvIsHostBeingDebugged(
        struct _HAM_CLIENT_CONTEXT *a1,
        char *a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        struct _HAM_CLIENT_CONTEXT *a7,
        bool *a8)
{
  char v11; // si
  int v12; // edi
  int HostWithFullInfo; // eax
  struct _RM_HAM_ACTIVITY_HOST *v14; // rbx
  int IsDebugEnabled; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  _BYTE v21[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v22; // [rsp+54h] [rbp-ACh] BYREF
  struct _RM_HAM_ACTIVITY_HOST *v23; // [rsp+58h] [rbp-A8h] BYREF
  struct _HAM_CLIENT_CONTEXT *v24; // [rsp+60h] [rbp-A0h] BYREF
  char *v25; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v26[144]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v27[560]; // [rsp+100h] [rbp+0h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+330h] [rbp+230h] BYREF

  v24 = a1;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v26);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB218,
      (unsigned __int8 *)dword_1800C0191,
      0LL,
      0LL,
      2u,
      &v28);
  }
  v11 = 0;
  v23 = 0LL;
  v22 = 0;
  v12 = HampUtilValidateAndCapturePsmInformation(
          (struct _RM_PSM_HOST_INFO *)v27,
          a2,
          a3,
          a4,
          a5,
          a6,
          (unsigned __int64)a7);
  if ( v12 >= 0 )
  {
    HostWithFullInfo = RmHamFindHostWithFullInfo(
                         (*((_QWORD *)v24 + 4) & 0xFFFFFFFFFFFFFFFCuLL) - 48LL * *((unsigned __int8 *)v24 + 164) - 16,
                         (__int64)v27,
                         2,
                         &v23);
    v14 = v23;
    v12 = HostWithFullInfo;
    if ( HostWithFullInfo >= 0 )
    {
      IsDebugEnabled = HampHostQueryIsDebugEnabled(v23, &v22);
      v11 = v22;
      v12 = IsDebugEnabled;
      if ( IsDebugEnabled >= 0 )
      {
        v12 = 0;
        *a8 = v22 != 0;
      }
    }
    if ( v14 )
    {
      RmpAcquireGlobalLock();
      if ( (*((_QWORD *)v14 + 75))-- == 1LL )
      {
        RmpActivityHostCheckQueueDelete((struct _RM_ACTIVITY_HOST *)(((unsigned __int64)v14 - 64) & -(__int64)(v14 != 0LL)));
      }
      RmpReleaseGlobalLock();
    }
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    v21[0] = v11;
    v24 = a7;
    v22 = a6;
    v25 = a2;
    LODWORD(v23) = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v17,
      byte_1800C0FA8,
      v18,
      v19,
      (__int64)&v23,
      (unsigned __int16 **)&v25,
      (__int64)&v22,
      (__int64)&v24,
      (__int64)v21);
  }
  return (unsigned int)v12;
}

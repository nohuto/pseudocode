/*
 * XREFs of ?RmpCpuSetManagerAudioCpuWnfCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpCpuSetManagerResetValidMask@@YAJPEAU_RM_CPU_SET_MANAGER@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 */

__int64 __fastcall RmpCpuSetManagerAudioCpuWnfCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        struct _RM_CPU_SET_MANAGER *CallbackContext,
        int *Buffer,
        ULONG Length)
{
  int v7; // esi
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+30h] [rbp-B8h] BYREF
  int v14[3]; // [rsp+34h] [rbp-B4h] BYREF
  _BYTE v15[144]; // [rsp+40h] [rbp-A8h] BYREF

  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v15);
  v7 = -1;
  if ( Buffer && Length == 4 )
  {
    v8 = *Buffer;
  }
  else
  {
    v8 = -1;
  }
  RmpAcquireGlobalLock();
  if ( (*(_BYTE *)(*(_QWORD *)CallbackContext + 3528LL) & 1) == 0 )
  {
    v7 = *((_DWORD *)CallbackContext + 348);
    if ( v8 != v7 )
    {
      *((_DWORD *)CallbackContext + 348) = v8;
      RmpCpuSetManagerResetValidMask(CallbackContext);
    }
  }
  RmpReleaseGlobalLock();
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    v13 = v7;
    v14[0] = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      byte_1800C4AE1,
      v10,
      v11,
      (__int64)v14,
      (__int64)&v13);
  }
  CempLockTrackerClearForThread(HampLockTrackerId);
  return 0LL;
}

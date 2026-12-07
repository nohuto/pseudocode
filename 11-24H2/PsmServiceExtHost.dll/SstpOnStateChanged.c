/*
 * XREFs of ?SstpOnStateChanged@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?SstpPublish@@YAXPEBU_SYSTEM_STATE_TRACKER@@@Z
 *     ?SstpStateChangeTriage@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 *     CempLockAcquireExclusive
 */

__int64 __fastcall SstpOnStateChanged(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        __int64 TypeId,
        const struct _SYSTEM_STATE_TRACKER *CallbackContext,
        void *Buffer,
        ULONG Length)
{
  int v10; // ebp
  int v11; // edi
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v17; // [rsp+40h] [rbp-28h] BYREF
  _DWORD v18[3]; // [rsp+44h] [rbp-24h] BYREF
  char v19; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 1) != 0 && (qword_1800E9290 & 1) == qword_1800E9290 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E9278,
      byte_1800DBC08);
  }
  CempLockAcquireExclusive((__int64)CallbackContext);
  v10 = *((_DWORD *)CallbackContext + 4);
  v11 = *((_DWORD *)CallbackContext + 5);
  if ( v10 != 2 )
  {
    SstpStateChangeTriage(StateName, ChangeStamp, TypeId, CallbackContext, Buffer, Length);
    if ( *((_DWORD *)CallbackContext + 4) == 1 )
    {
      SstpPublish(CallbackContext);
    }
  }
  v12 = *((_DWORD *)CallbackContext + 5);
  *((_DWORD *)CallbackContext + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)CallbackContext);
  if ( (unsigned int)dword_1800E9278 > 4 && (byte_1800E9288 & 9) != 0 && (qword_1800E9290 & 9) == qword_1800E9290 )
  {
    v17 = v12;
    v18[0] = v11;
    v19 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_1800DBC36,
      v14,
      v15,
      (__int64)&v19,
      (__int64)v18,
      (__int64)&v17);
  }
  return 0LL;
}

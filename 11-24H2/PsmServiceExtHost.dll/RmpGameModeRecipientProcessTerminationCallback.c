/*
 * XREFs of ?RmpGameModeRecipientProcessTerminationCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModeCancelRecipientProcessThreadpoolWait@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeClearPairingTree@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@PEAU_LIST_ENTRY@@@Z
 *     ?RmpGameModeDereferenceRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     ?RmpGameModeRemoveRecipientProcess@@YAXPEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempListEntryRemoveAndClear
 *     CempLockTrackerClearForThread
 *     memset_0
 */

void __fastcall RmpGameModeRecipientProcessTerminationCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _QWORD *Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *p_Blink; // rbx
  int v11; // [rsp+30h] [rbp-69h] BYREF
  struct _LIST_ENTRY v12; // [rsp+38h] [rbp-61h] BYREF
  __int64 v13; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v14[144]; // [rsp+50h] [rbp-49h] BYREF

  memset_0(v14, 0, 0x88uLL);
  v12 = 0LL;
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v14);
  v5 = Context[4];
  if ( (unsigned int)dword_1800E9278 > 5 && tlgKeywordOn((__int64)&dword_1800E9278, 1LL) )
  {
    v11 = *((_DWORD *)Context + 27);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1800E9278,
      byte_1800D9C4A,
      v6,
      v7,
      (__int64)&v11);
  }
  RmpGameModeAcquireLock((_RTL_SRWLOCK *)v5);
  if ( (*((_BYTE *)Context + 170) & 1) == 0 || (*(_BYTE *)(*(_QWORD *)v5 + 3528LL) & 1) != 0 )
  {
    v12.Blink = &v12;
    v12.Flink = &v12;
  }
  else
  {
    RmpGameModeClearPairingTree((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)Context, &v12);
    RmpGameModeRemoveRecipientProcess((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)Context);
  }
  *((_BYTE *)Context + 170) &= ~2u;
  *(_DWORD *)(v5 + 80) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v5 + 72));
  if ( (unsigned int)dword_1800E9278 > 4 && tlgKeywordOn((__int64)&dword_1800E9278, 0x400000000001LL) )
  {
    v11 = *((_DWORD *)Context + 27);
    v13 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1800E9278,
      byte_1800D99DB,
      v8,
      v9,
      (__int64)&v11,
      (__int64)&v13);
  }
  while ( v12.Flink != &v12 )
  {
    p_Blink = (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)&v12.Flink[-4].Blink;
    CempListEntryRemoveAndClear(&v12.Flink->Flink);
    RmpGameModeCancelRecipientProcessThreadpoolWait(p_Blink);
    RmpGameModeDereferenceRecipientProcess(p_Blink);
  }
  RmpGameModeDereferenceRecipientProcess((struct _RM_GAME_MODE_RECIPIENT_PROCESS *)Context);
  CempLockTrackerClearForThread(HampLockTrackerId);
}

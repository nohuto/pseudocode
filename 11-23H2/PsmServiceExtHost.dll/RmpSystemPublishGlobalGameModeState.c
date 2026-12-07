/*
 * XREFs of ?RmpSystemPublishGlobalGameModeState@@YAXK@Z
 * Callers:
 *     ?RmpGameModeInitialize@@YAXPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall RmpSystemPublishGlobalGameModeState(int a1)
{
  __int64 v1; // rcx
  int v2; // r8d
  int Buffer; // [rsp+30h] [rbp-58h] BYREF
  int v4; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-48h] BYREF
  int *v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+68h] [rbp-20h]
  int v8; // [rsp+6Ch] [rbp-1Ch]

  Buffer = a1;
  if ( RtlPublishWnfStateData(WNF_RM_GAME_MODE_ACTIVE, 0LL, &Buffer, 4u, 0LL) < 0
    && (unsigned int)dword_1800DB1E0 > 4
    && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    v8 = 0;
    v6 = &v4;
    v4 = v2;
    v7 = 4;
    tlgWriteTransfer_EventWriteTransfer(v1, (unsigned __int8 *)dword_1800C6CAF, 0LL, 0LL, 3u, &v5);
  }
}

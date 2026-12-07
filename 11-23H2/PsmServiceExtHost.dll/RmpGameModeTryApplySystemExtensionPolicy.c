/*
 * XREFs of ?RmpGameModeTryApplySystemExtensionPolicy@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpSystemNotifyGameModeExtensionStateChange@@YAXPEAXE@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmpGameModeTryApplySystemExtensionPolicy(
        struct _RM_GAME_MODE_CONTEXT *a1,
        struct _RM_GAME_MODE_RECIPIENT_PROCESS *a2,
        __int64 a3,
        __int64 a4)
{
  struct _RM_GAME_MODE_RECIPIENT_PROCESS *v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+38h] [rbp-40h] BYREF
  int *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  v4 = a2;
  if ( *((_DWORD *)a2 + 26) )
  {
    return 255LL;
  }
  v6 = *((_QWORD *)a2 + 5);
  LOBYTE(a2) = 1;
  RmpSystemNotifyGameModeExtensionStateChange(v6, (__int64)a2, a3, a4);
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    v8 = *((_DWORD *)v4 + 27);
    v13 = 0;
    v9 = v8;
    v12 = 4;
    v11 = &v9;
    tlgWriteTransfer_EventWriteTransfer(v7, (unsigned __int8 *)dword_1800C5038, 0LL, 0LL, 3u, &v10);
  }
  return 0LL;
}

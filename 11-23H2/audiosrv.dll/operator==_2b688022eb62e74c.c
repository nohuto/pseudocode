/*
 * XREFs of ??8@YA_NAEAVCAudioSessionNotificationProcess@@0@Z
 * Callers:
 *     ??R_lambda_528344502efd793a61e0fa482b585e6c_@@QEBA@AEAULockedListEntry@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@@Z
 *     ?AddInterface@?$CLockedList@VCAudioSessionNotificationProcess@@$00$0A@@@QEAAJVCAudioSessionNotificationProcess@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall operator==(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  int v3; // ebx

  v2 = *a1;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 40LL))(*a2);
  return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2) == v3;
}

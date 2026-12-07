/*
 * XREFs of ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 * Callers:
 *     ?OnEvent@AccountsCommandsLink@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall operator==(__int64 (__fastcall **a1)(char *), _QWORD *a2)
{
  char v3; // [rsp+30h] [rbp+8h] BYREF

  return *(_QWORD *)(*a1)(&v3) == *a2;
}

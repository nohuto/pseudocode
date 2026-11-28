/*
 * XREFs of HIDSM_SettingIoStateToPassOnD0CompletedAfterS0Idle @ 0x1C00218C0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToPass @ 0x1C00073B0 (HidpFdoSetIoStateToPass.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToPassOnD0CompletedAfterS0Idle(__int64 a1)
{
  HidpFdoSetIoStateToPass(*(_QWORD *)(a1 + 960));
  return 2013LL;
}

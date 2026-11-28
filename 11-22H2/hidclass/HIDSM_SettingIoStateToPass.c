/*
 * XREFs of HIDSM_SettingIoStateToPass @ 0x1C0007380
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToPass @ 0x1C00073B0 (HidpFdoSetIoStateToPass.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToPass(__int64 a1)
{
  HidpFdoSetIoStateToPass(*(_QWORD *)(a1 + 960));
  return 2013LL;
}

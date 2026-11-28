/*
 * XREFs of HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove @ 0x1C00210D0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C001F594 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToFailAndFlushSentIoOnRemove(__int64 a1)
{
  return HidpFdoSetIoStateToFailAndFlushSentIo(*(_QWORD *)(a1 + 960));
}

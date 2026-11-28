/*
 * XREFs of HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop @ 0x1C00218F0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSetIoStateToQueueAndFlushSentIo @ 0x1C001FDC4 (HidpFdoSetIoStateToQueueAndFlushSentIo.c)
 */

__int64 __fastcall HIDSM_SettingIoStateToQueueAndFlushSentIoOnStop(__int64 a1)
{
  return HidpFdoSetIoStateToQueueAndFlushSentIo(*(_QWORD *)(a1 + 960));
}

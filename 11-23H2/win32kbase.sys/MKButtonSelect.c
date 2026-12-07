/*
 * XREFs of ?MKButtonSelect@@YAHG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 */

__int64 __fastcall MKButtonSelect(__int16 a1)
{
  gwMKCurrentButton = a1;
  ApiSetEditionPostAccessibilitySettingChangedEvent(3u);
  return 0LL;
}

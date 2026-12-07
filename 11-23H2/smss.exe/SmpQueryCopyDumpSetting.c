/*
 * XREFs of SmpQueryCopyDumpSetting
 * Callers:
 *     SmpPagefileInitialize
 * Callees:
 *     <none>
 */

bool SmpQueryCopyDumpSetting()
{
  return (SmpSystemWriteConstraintInfo & 4) != 0;
}

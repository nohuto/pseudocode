/*
 * XREFs of ExIsSoftBoot
 * Callers:
 *     BapdRecordFirmwareBootStats
 *     CmpLoadHiveThread
 *     CmpReorganizeHive
 *     EtwpSavePersistedLoggers
 *     IoAcquireKsrPersistentMemoryEx
 *     IoQueryKsrPersistentMemorySizeEx
 *     PoClearTransitionMarker
 *     PoInitHiberServices
 * Callees:
 *     <none>
 */

BOOLEAN ExIsSoftBoot(void)
{
  return (qword_140C31B78 & 4) != 0;
}

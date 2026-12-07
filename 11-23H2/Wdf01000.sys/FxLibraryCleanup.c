/*
 * XREFs of ?FxLibraryCleanup@@YAXXZ
 * Callers:
 *     DriverEntry
 *     DriverUnload
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void FxLibraryCleanup(void)
{
  if ( qword_1C009FD48 )
  {
    IoDeleteDevice(qword_1C009FD48);
    qword_1C009FD48 = 0LL;
  }
  if ( qword_1C009FF58 )
  {
    FxPoolFree((FX_POOL_TRACKER *)qword_1C009FF58);
    qword_1C009FF58 = 0LL;
  }
}

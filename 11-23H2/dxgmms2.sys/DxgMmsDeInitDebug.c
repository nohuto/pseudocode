/*
 * XREFs of ?DxgMmsDeInitDebug@@YAXXZ
 * Callers:
 *     DriverUnload
 * Callees:
 *     <none>
 */

void DxgMmsDeInitDebug(void)
{
  if ( P )
  {
    KeDeregisterBugCheckReasonCallback(P);
    ExFreePoolWithTag(P, 'KgxD');
    P = 0LL;
    qword_1C0076238 = 0LL;
  }
}

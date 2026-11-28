/*
 * XREFs of PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C006B32C
 * Callers:
 *     PciDriverUnload @ 0x1C0074F60 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PciCfgDestroyDeviceConfigSpaceCaptureOverride()
{
  _QWORD *v0; // rcx
  _QWORD *v1; // rbx

  v0 = P;
  if ( P )
  {
    do
    {
      v1 = (_QWORD *)*v0;
      ExFreePoolWithTag(v0, 0x42696350u);
      v0 = v1;
    }
    while ( v1 );
  }
}

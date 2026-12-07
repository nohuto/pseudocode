/*
 * XREFs of ?FreeDeviceInfoIfSupported@@YAXPEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall FreeDeviceInfoIfSupported(struct DEVICEINFO *a1)
{
  if ( qword_1C028D070 && (int)qword_1C028D070() >= 0 )
  {
    if ( qword_1C028D078 )
    {
      qword_1C028D078(a1);
    }
  }
}

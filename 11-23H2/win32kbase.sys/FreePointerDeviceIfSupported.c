/*
 * XREFs of ?FreePointerDeviceIfSupported@@YAXPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall FreePointerDeviceIfSupported(struct tagHID_POINTER_DEVICE_INFO *a1)
{
  if ( qword_1C028DBF8 && (int)qword_1C028DBF8() >= 0 )
  {
    if ( qword_1C028DC00 )
    {
      qword_1C028DC00(a1);
    }
  }
}

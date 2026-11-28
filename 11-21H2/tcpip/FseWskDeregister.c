/*
 * XREFs of FseWskDeregister @ 0x1C01C6ED0
 * Callers:
 *     PtClientUninitialize @ 0x1C01C3EA0 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01C3F40 (PtSocketClientInitialize.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 */

PDEVICE_OBJECT *FseWskDeregister()
{
  PDEVICE_OBJECT *result; // rax

  WskDeregister((PWSK_REGISTRATION)gPtClientGlobals);
  g_WskRegistered = 0;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    return (PDEVICE_OBJECT *)WPP_SF_(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xCu,
                               (__int64)&WPP_4f4d017f67dc3c7df9c7b9e8deae7c2b_Traceguids);
  return result;
}

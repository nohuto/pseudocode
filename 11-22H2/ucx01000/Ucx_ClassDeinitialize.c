/*
 * XREFs of Ucx_ClassDeinitialize @ 0x1C0013E40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 */

_UNKNOWN **Ucx_ClassDeinitialize()
{
  _UNKNOWN **result; // rax

  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (_UNKNOWN **)WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->DeviceExtension,
                            5,
                            8,
                            23,
                            (__int64)&WPP_a9ed0d947cd334d93e57640e32c4540e_Traceguids);
  }
  return result;
}

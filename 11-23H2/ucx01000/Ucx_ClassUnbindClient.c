/*
 * XREFs of Ucx_ClassUnbindClient @ 0x1C0013EF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 */

_UNKNOWN **__fastcall Ucx_ClassUnbindClient(__int64 a1)
{
  void **v2; // rcx
  void *v3; // rcx
  _UNKNOWN **result; // rax

  v2 = *(void ***)(a1 + 48);
  if ( v2 )
  {
    v3 = *v2;
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0x44434855u);
      **(_QWORD **)(a1 + 48) = 0LL;
    }
  }
  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (_UNKNOWN **)WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->DeviceExtension,
                            5,
                            8,
                            30,
                            (__int64)&WPP_a9ed0d947cd334d93e57640e32c4540e_Traceguids);
  }
  return result;
}

/*
 * XREFs of HidpIrpMajorPnp @ 0x1C0034360
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     HidpPdoPnp @ 0x1C0034430 (HidpPdoPnp.c)
 *     HidpFdoPnp @ 0x1C0035EC0 (HidpFdoPnp.c)
 */

__int64 __fastcall HidpIrpMajorPnp(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      73,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 24) )
    v4 = HidpPdoPnp(a1, v2);
  else
    v4 = HidpFdoPnp(a1, v2);
  v6 = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      4,
      74,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  return v6;
}

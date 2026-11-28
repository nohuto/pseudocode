/*
 * XREFs of ?StartEnumeration@AvailableMiracastDeviceEnumerator@@UEAAJXZ @ 0x1803871D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::StartEnumeration(AvailableMiracastDeviceEnumerator *this)
{
  int v1; // ebx

  v1 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 56LL))(*((_QWORD *)this + 14));
  if ( v1 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, v1);
  }
  return (unsigned int)v1;
}

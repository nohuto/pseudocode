/*
 * XREFs of ?MmeOnDeviceAdded@@YAJPEBG@Z
 * Callers:
 *     s_mmeNotifyDeviceAdded
 * Callees:
 *     WPP_SF_S
 */

__int64 __fastcall MmeOnDeviceAdded(const unsigned __int16 *a1)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_62e65b1aa5e43d79debbf88575ed7e0c_Traceguids, a1);
  }
  return 0LL;
}

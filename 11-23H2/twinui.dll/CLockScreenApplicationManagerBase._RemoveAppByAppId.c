/*
 * XREFs of ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 * Callees:
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     CoTaskMemFree_0
 *     WPP_SF_Sd
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByAppId(
        struct IWpnSettingsEndpoint *a1,
        HKEY a2,
        int a3,
        const unsigned __int16 *a4,
        void **a5)
{
  int v8; // ebx
  int updated; // eax
  int v10; // r15d
  LSTATUS v11; // eax
  struct IWpnSettingsEndpoint *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h]

  if ( a5 )
  {
    v8 = SHRegAllocData(a2, a4, L"PackageFullName", 2u, a5);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        LODWORD(v14) = v8;
        WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x26u, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a4, v14);
      }
      goto LABEL_23;
    }
  }
  updated = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(a1, a3, (__int64)a4, 0);
  v8 = updated;
  v10 = updated;
  if ( updated >= 0 || updated == -2147024894 || updated == -2147023728 )
  {
    v11 = SHDeleteKeyW(a2, a4);
    v8 = v11;
    if ( v11 > 0 )
    {
      v8 = (unsigned __int16)v11 | 0x80070000;
    }
    if ( v8 >= 0 )
    {
      return (unsigned int)v8;
    }
    if ( v8 != -2147024894 && v8 != -2147023728 && v10 >= 0 )
    {
      v12 = (struct IWpnSettingsEndpoint *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        LODWORD(v14) = v8;
        WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x24u, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a4, v14);
      }
      CLockScreenApplicationManagerBase::_UpdateWPNPlatform(v12, a3, (__int64)a4, 1u);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
  {
    LODWORD(v14) = updated;
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x25u, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a4, v14);
  }
  if ( a5 )
  {
LABEL_23:
    CoTaskMemFree_0(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v8;
}

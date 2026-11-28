/*
 * XREFs of ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804330A8
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x180431D98 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x180037DF0 (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801729F8 (WPP_SF_S.c)
 *     ??0?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180430318 (--0-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ @ 0x1804306B0 (--1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ @ 0x18043136C (-StartActivity@TopologyChangeActivity@DisplayTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180431478 (-Stop@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1804317AC (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z @ 0x1804318F8 (-_BeginProjectDeviceRePair@DevicesUI@@AEAAXPEBG@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180431F10 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z @ 0x1804336E8 (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AEAA_NPEBG@Z.c)
 */

void __fastcall DevicesUI::_ProjectHandleDeviceTileClickEvent(
        const unsigned __int16 **this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3,
        __int64 a4,
        const wchar_t *a5)
{
  const unsigned __int16 *v6; // rax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  int v12; // esi
  int v13; // r9d
  int v14; // [rsp+20h] [rbp-178h]
  _QWORD v15[40]; // [rsp+30h] [rbp-168h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x18u,
      (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids,
      a5 + 8);
  }
  if ( DevicesUI::_ShouldInitiateRePairForTappedProjectDevice((DevicesUI *)this, a5 + 8) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x19u, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
    }
    DevicesUI::_BeginProjectDeviceRePair(this, (wchar_t *)a5 + 8);
  }
  else
  {
    v6 = this[95];
    if ( v6 && *v6 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Au, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids);
      }
      v7 = 0;
      v8 = CcdGetDisplayProjectionMode() - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 2;
          if ( v10 )
          {
            if ( v10 == 4 )
              v7 = 4;
          }
          else
          {
            v7 = 3;
          }
        }
        else
        {
          v7 = 2;
        }
      }
      else
      {
        v7 = 1;
      }
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v15);
      v15[0] = &DisplayTelemetry::TopologyChangeActivity::`vftable';
      DisplayTelemetry::TopologyChangeActivity::StartActivity((DisplayTelemetry::TopologyChangeActivity *)v15);
      v12 = (*(__int64 (__fastcall **)(const unsigned __int16 *, char *))(*(_QWORD *)this[93] + 112LL))(
              this[93],
              (char *)a5 + 16);
      if ( v12 >= 0 )
        DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)this);
      DisplayTelemetry::TopologyChangeActivity::TopologyChange(v11, v12, v7, v13, v14);
      wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v15,
        v12);
      DisplayTelemetry::TopologyChangeActivity::~TopologyChangeActivity((DisplayTelemetry::TopologyChangeActivity *)v15);
    }
  }
}

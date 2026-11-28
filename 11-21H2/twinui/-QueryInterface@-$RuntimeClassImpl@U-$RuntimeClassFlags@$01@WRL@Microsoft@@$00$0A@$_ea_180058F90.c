/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180058F90
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5710 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D5710.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5730 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D5730.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5750 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D5750.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5770 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D5770.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5790 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800D5790.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IImmersiveMonitorNotification>>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  CSourceViewSizePreference *v4; // r8
  __int64 v5; // r9
  int IsEqualGUID; // eax
  const GUID *v7; // rcx
  __int64 v8; // r8
  _DWORD *v9; // r9
  __int64 v10; // r10
  int v11; // r11d
  int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // r8
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v4);
    *a3 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
    return 0;
  }
  if ( *(_DWORD *)v5 == -62389853
    && *(_DWORD *)(v5 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && *(_DWORD *)(v5 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && *(_DWORD *)(v5 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = v4;
    v12 = 0;
LABEL_19:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v12;
  }
  IsEqualGUID = InlineIsEqualGUID((const GUID *)v5, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4);
  v11 = -2147467262;
  if ( IsEqualGUID || InlineIsEqualGUID(v7, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    *a3 = v10;
    v12 = 0;
  }
  else
  {
    v12 = v11;
  }
  if ( v12 == v11 )
  {
    v13 = v8 + 88;
    if ( *v9 == -607098971
      && v9[1] == *(_DWORD *)&GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6.Data2
      && v9[2] == *(_DWORD *)GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6.Data4
      && v9[3] == *(_DWORD *)&GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6.Data4[4]
      || (v13 += 8LL, *v9 == 127375515)
      && v9[1] == *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data2
      && v9[2] == *(_DWORD *)GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4
      && v9[3] == *(_DWORD *)&GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f.Data4[4] )
    {
      *a3 = v13;
      v12 = 0;
    }
    else
    {
      v14 = v13 + 8;
      if ( *v9 == -1811144131
        && v9[1] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data2
        && v9[2] == *(_DWORD *)GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4
        && v9[3] == *(_DWORD *)&GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270.Data4[4] )
      {
        *a3 = v14;
        v12 = 0;
      }
      else
      {
        v12 = v11;
      }
      if ( v12 == v11 )
        v12 = v11;
    }
  }
  if ( v12 >= 0 )
    goto LABEL_19;
  return (unsigned int)v12;
}

/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028C80
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF1F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800DF1F0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF210 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800DF210.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF230 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800DF230.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF250 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800DF250.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF270 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800DF270.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF290 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800DF290.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCB4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveBackstackManager,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        struct IUnknown **a3)
{
  const GUID *v4; // rcx
  CSourceViewSizePreference **v5; // r8
  _DWORD *v6; // r9
  CSourceViewSizePreference *v7; // r10
  int IsEqualGUID; // eax
  const GUID *v9; // rcx
  struct IUnknown *v10; // r8
  const GUID *v11; // r9
  int v12; // r11d
  struct IUnknown *v13; // r8
  int v14; // ebx
  int *v15; // r9
  struct IUnknown *v16; // r10
  int v17; // r11d
  int v18; // ecx
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( *v6 == -62389853
      && v6[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && v6[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && v6[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *v5 = v7;
      v14 = 0;
      goto LABEL_17;
    }
    IsEqualGUID = InlineIsEqualGUID(v4, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4);
    v12 = -2147467262;
    if ( IsEqualGUID )
    {
      *a3 = v10;
      v14 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        v14 = 0;
        *a3 = v13 + 1;
      }
      else
      {
        v14 = v12;
      }
      if ( v14 == v12 )
        v14 = v12;
    }
    if ( v14 == v12 )
    {
      if ( InlineIsEqualGUID(v11, &GUID_8205a61b_1ec1_4886_b3ea_23a5d8413d9b) )
      {
        *a3 = v16;
        v14 = 0;
        goto LABEL_17;
      }
      v18 = *v15;
      if ( *v15 == 1302727788
        && v15[1] == *(_DWORD *)&GUID_4da60c6c_717d_4a09_922c_8e6b7336f079.Data2
        && v15[2] == *(_DWORD *)GUID_4da60c6c_717d_4a09_922c_8e6b7336f079.Data4
        && v15[3] == *(_DWORD *)&GUID_4da60c6c_717d_4a09_922c_8e6b7336f079.Data4[4] )
      {
        *a3 = v16 + 1;
        v14 = 0;
      }
      else if ( v18 == 751684338
             && v15[1] == *(_DWORD *)&GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060.Data2
             && v15[2] == *(_DWORD *)GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060.Data4
             && v15[3] == *(_DWORD *)&GUID_2ccdcaf2_ca4f_45b0_940b_d5b78a628060.Data4[4] )
      {
        *a3 = v16 + 2;
        v14 = 0;
      }
      else if ( v18 == 1639578286
             && v15[1] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data2
             && v15[2] == *(_DWORD *)GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4
             && v15[3] == *(_DWORD *)&GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6.Data4[4] )
      {
        *a3 = v16 + 3;
        v14 = 0;
      }
      else
      {
        v14 = v17;
      }
    }
    if ( v14 < 0 )
      return (unsigned int)v14;
LABEL_17:
    ((void (__fastcall *)(struct IUnknown *))(*a3)->AddRef)(*a3);
    return (unsigned int)v14;
  }
  AsSite = CSourceViewSizePreference::GetAsSite(v7);
  *a3 = AsSite;
  ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
  return 0LL;
}

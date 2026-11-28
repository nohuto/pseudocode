/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002A200
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5940 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800F5940.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5960 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800F5960.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F5980 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800F5980.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F59A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800F59A0.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCB4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        struct IUnknown **a3)
{
  CSourceViewSizePreference **v4; // r8
  __int64 v5; // r9
  CSourceViewSizePreference *v6; // r10
  int IsEqualGUID; // eax
  const GUID *v8; // rcx
  struct IUnknown *v9; // r8
  const GUID *v10; // r9
  int v11; // r11d
  struct IUnknown *v12; // r8
  int v13; // ebx
  struct IUnknown *v14; // r8
  _DWORD *v15; // r9
  int v16; // r11d
  struct IUnknown *v17; // r8
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( *(_DWORD *)v5 == -62389853
      && *(_DWORD *)(v5 + 4) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)(v5 + 8) == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)(v5 + 12) == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *v4 = v6;
      v13 = 0;
      goto LABEL_13;
    }
    IsEqualGUID = InlineIsEqualGUID((const GUID *)v5, &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4);
    v11 = -2147467262;
    if ( IsEqualGUID )
    {
      *a3 = v9;
      v13 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
      {
        *a3 = v12;
        v13 = 0;
      }
      else
      {
        v13 = v11;
      }
      if ( v13 == v11 )
        v13 = v11;
    }
    if ( v13 == v11 )
    {
      if ( InlineIsEqualGUID(v10, &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29) )
      {
        *a3 = v14;
        v13 = 0;
        goto LABEL_13;
      }
      v17 = v14 + 1;
      if ( *v15 == -189734543
        && v15[1] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2
        && v15[2] == *(_DWORD *)GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4
        && v15[3] == *(_DWORD *)&GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4] )
      {
        *a3 = v17;
        v13 = 0;
      }
      else
      {
        v13 = v16;
      }
    }
    if ( v13 < 0 )
      return (unsigned int)v13;
LABEL_13:
    ((void (__fastcall *)(struct IUnknown *))(*a3)->AddRef)(*a3);
    return (unsigned int)v13;
  }
  AsSite = CSourceViewSizePreference::GetAsSite(v6);
  *a3 = AsSite;
  ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
  return 0LL;
}

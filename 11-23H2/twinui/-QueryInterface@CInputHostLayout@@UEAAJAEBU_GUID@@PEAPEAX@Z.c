/*
 * XREFs of ?QueryInterface@CInputHostLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027DA0
 * Callers:
 *     ?QueryInterface@CInputHostLayout@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E88A0 (-QueryInterface@CInputHostLayout@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E88C0 (-QueryInterface@CInputHostLayout@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E88E0 (-QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8900 (-QueryInterface@CInputHostLayout@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInputHostLayout@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8920 (-QueryInterface@CInputHostLayout@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCA4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180050F00 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputHostLayout::QueryInterface(
        CInputHostLayout *this,
        const struct _GUID *a2,
        struct IUnknown **a3)
{
  const GUID *v4; // rcx
  CSourceViewSizePreference *v5; // r8
  const GUID *v6; // rcx
  struct IUnknown *v7; // r8
  __int64 v8; // r11
  int CanCastTo; // ebx
  const GUID *v10; // r11
  const GUID *v12; // rcx
  struct IUnknown *v13; // r8
  struct IUnknown *v14; // r8
  int v15; // r9d
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v5);
    *a3 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->AddRef)(AsSite);
    return 0;
  }
  if ( InlineIsEqualGUID(v4, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
    || InlineIsEqualGUID(v6, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *a3 = v7;
    CanCastTo = 0;
    goto LABEL_6;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                &v7[4],
                v8,
                a3);
  if ( CanCastTo == -2147467262 )
  {
    if ( InlineIsEqualGUID(v10, &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25) )
    {
      *a3 = v13;
    }
    else
    {
      if ( !InlineIsEqualGUID(v12, &GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a) )
      {
        CanCastTo = v15;
        goto LABEL_5;
      }
      *a3 = v14 + 1;
    }
    CanCastTo = 0;
  }
LABEL_5:
  if ( CanCastTo >= 0 )
LABEL_6:
    ((void (__fastcall *)(struct IUnknown *))(*a3)->AddRef)(*a3);
  return (unsigned int)CanCastTo;
}

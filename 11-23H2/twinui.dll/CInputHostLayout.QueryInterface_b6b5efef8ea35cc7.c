/*
 * XREFs of ?QueryInterface@CInputHostLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CInputHostLayout@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInputHostLayout@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInputHostLayout@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInputHostLayout@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CInputHostLayout@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall CInputHostLayout::QueryInterface(CInputHostLayout *this, struct _GUID *a2, struct IUnknown **a3)
{
  _DWORD *v4; // rcx
  __int64 v5; // r8
  _DWORD *v6; // rcx
  char *v7; // r8
  _DWORD *v8; // r11
  char *v9; // rsi
  int CanCastTo; // ebx
  _DWORD *v11; // r11
  _DWORD *v13; // rcx
  struct IUnknown *v14; // r8
  struct IUnknown *v15; // r8
  int v16; // r9d
  struct IUnknown *AsSite; // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046, this) )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(v5);
    *a3 = AsSite;
    ((void (__fastcall *)(struct IUnknown *))AsSite->lpVtbl->AddRef)(AsSite);
    return 0;
  }
  if ( InlineIsEqualGUID(v4, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
    || InlineIsEqualGUID(v6, &GUID_00000003_0000_0000_c000_000000000046) )
  {
    *a3 = (struct IUnknown *)v7;
    CanCastTo = 0;
    goto LABEL_6;
  }
  v9 = v7 + 32;
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                (__int64)(v7 + 32),
                v8,
                a3);
  if ( CanCastTo == -2147467262 )
  {
    if ( InlineIsEqualGUID(v11, &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25, v9 + 104) )
    {
      *a3 = v14;
    }
    else
    {
      if ( !InlineIsEqualGUID(v13, &GUID_260b6f30_f9bc_452d_be7e_d8bdc0ea3a0a) )
      {
        CanCastTo = v16;
        goto LABEL_5;
      }
      *a3 = v15 + 1;
    }
    CanCastTo = 0;
  }
LABEL_5:
  if ( CanCastTo >= 0 )
  {
LABEL_6:
    ((void (__fastcall *)(struct IUnknown *))(*a3)->lpVtbl->AddRef)(*a3);
  }
  return (unsigned int)CanCastTo;
}

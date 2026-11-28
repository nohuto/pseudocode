/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004F250
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CE470 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800CE470.c)
 * Callees:
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
        CSourceViewSizePreference *a1,
        __int64 a2,
        struct IUnknown **a3)
{
  unsigned int v3; // ebx
  struct IUnknown *AsSite; // rcx
  IUnknown_vtbl *v6; // rax
  const GUID *v8; // rcx
  struct IUnknown **v9; // r8
  _DWORD *v10; // r9
  struct IUnknown *v11; // r10
  struct IUnknown *v12; // r10

  v3 = 0;
  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    AsSite = CSourceViewSizePreference::GetAsSite(a1);
    *a3 = AsSite;
    v6 = AsSite->__vftable;
  }
  else
  {
    if ( InlineIsEqualGUID((const GUID *)a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
      || *v10 == 3
      && v10[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
      && v10[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
      && v10[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
    {
      AsSite = v11;
    }
    else
    {
      if ( !InlineIsEqualGUID(v8, &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92) )
        return (unsigned int)-2147467262;
      AsSite = v12 + 4;
      v11 = v12 + 4;
    }
    *v9 = v11;
    v6 = AsSite->__vftable;
  }
  ((void (__fastcall *)(struct IUnknown *))v6->AddRef)(AsSite);
  return v3;
}

/*
 * XREFs of ?CreateInstance@CAppListExtensionItem@@SAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180404524
 * Callers:
 *     ?_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z @ 0x180408030 (-_MapExtensionToAppItem@@YAJPEAUIExtensionListItem@@PEAUIShellItem@@PEAPEAUIAppListItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180103900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAppListItem@@@D.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionListItem@@@Z @ 0x18010FBEC (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIExtensionListItem@@@Z.c)
 *     ??0CAppListExtensionItem@@QEAA@XZ @ 0x180403580 (--0CAppListExtensionItem@@QEAA@XZ.c)
 */

__int64 __fastcall CAppListExtensionItem::CreateInstance(
        struct IExtensionListItem *a1,
        struct IShellItem *a2,
        struct IAppListItem **a3)
{
  CAppListExtensionItem *v6; // rax
  CAppListExtensionItem *v7; // rsi
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rdi
  volatile int *v9; // rdx
  int v10; // ebx
  const GUID *v11; // rcx

  *a3 = 0LL;
  v6 = (CAppListExtensionItem *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (v7 = CAppListExtensionItem::CAppListExtensionItem(v6)) != 0LL )
  {
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v7 + 3);
    v10 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, char *))QueryInterface)(
            a2,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (char *)v7 + 24);
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((__int64 *)v7 + 2, (__int64)a1);
      *a3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_b705ff87_550f_46e9_9b40_df628c8fb926, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a3 = v7;
        (*(void (__fastcall **)(CAppListExtensionItem *))(*(_QWORD *)v7 + 8LL))(v7);
        v10 = 0;
      }
      else if ( InlineIsEqualGUID(v11, v11) )
      {
        *a3 = v7;
        v10 = 0;
        (*(void (__fastcall **)(CAppListExtensionItem *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v10 = -2147467262;
      }
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppListItem>::Release(
      (__int64)v7,
      v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}

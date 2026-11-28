/*
 * XREFs of ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18035954C
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x18035A314 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 * Callees:
 *     SHGetTemporaryPropertyForItem @ 0x1800055C0 (SHGetTemporaryPropertyForItem.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x180359D60 (-QueryInterfacePropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetCachedItemFromShellItem(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  HRESULT v4; // ebx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    psi = 0LL;
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IShellItem **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &psi);
    if ( v4 >= 0 )
    {
      memset(&ppropvar, 0, sizeof(ppropvar));
      v4 = SHGetTemporaryPropertyForItem(psi, &PKEY_ItemContext, &ppropvar);
      if ( v4 >= 0 )
        v4 = QueryInterfacePropVariant(&ppropvar, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, a3);
      PropVariantClear(&ppropvar);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&psi);
  }
  return (unsigned int)v4;
}

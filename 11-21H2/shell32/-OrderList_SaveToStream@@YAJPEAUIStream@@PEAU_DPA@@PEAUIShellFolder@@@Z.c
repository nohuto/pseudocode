/*
 * XREFs of ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805B83DC
 * Callers:
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z @ 0x1805B85C0 (-Save@CISFBand@@UEAAJPEAUIStream@@H@Z.c)
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x1805B9504 (-_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x1805BEF40 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1805D5E60 (-_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     DPA_Sort @ 0x180071800 (DPA_Sort.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z @ 0x1800ED1D0 (--$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_Clone @ 0x1805DDE74 (DPA_Clone.c)
 *     DPA_SaveStream @ 0x1805DE3AC (DPA_SaveStream.c)
 */

__int64 __fastcall OrderList_SaveToStream(struct IStream *pstream, HDPA hdpa, struct IShellFolder *a3)
{
  HRESULT v5; // edi
  struct _DPA *v6; // rsi
  HRESULT (__stdcall *v7)(DPASTREAMINFO *, struct IStream *, void *); // rdx
  LPARAM lParam[2]; // [rsp+20h] [rbp-50h] BYREF
  void *pvInstData[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  _DWORD pv[2]; // [rsp+58h] [rbp-18h] BYREF

  v5 = -2147024882;
  v6 = DPA_Clone(hdpa, hdpa);
  if ( v6 )
  {
    v12 = 0LL;
    lParam[0] = 0LL;
    lParam[1] = (LPARAM)a3;
    *(_OWORD *)pvInstData = 0LL;
    v11 = 0LL;
    if ( a3 )
      ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
    LODWORD(lParam[0]) = 0;
    DPA_Sort(v6, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)lParam);
    pv[1] = 2;
    pv[0] = 8;
    v5 = IStream_Write(pstream, pv, 8u);
    if ( v5 >= 0 )
    {
      if ( a3 )
        (**(void (__fastcall ***)(LPARAM, GUID *, void **))lParam[1])(
          lParam[1],
          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
          pvInstData);
      v5 = DPA_SaveStream(v6, v7, pstream, pvInstData[0]);
      SafeRelease<IShellFolder2>((__int64 *)pvInstData);
    }
    SafeRelease<IShellFolder>(&lParam[1]);
    DPA_Destroy(v6);
  }
  return (unsigned int)v5;
}

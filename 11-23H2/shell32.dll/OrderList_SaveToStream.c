/*
 * XREFs of ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 * Callers:
 *     ?_IStreamFromOrderList@CISFBand@@IEAAJPEAUtagVARIANT@@@Z
 *     ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ
 *     ?Save@CISFBand@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Clone
 *     DPA_Destroy
 *     DPA_SaveStream
 *     DPA_Sort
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
    {
      ((void (__fastcall *)(struct IShellFolder *))a3->lpVtbl->AddRef)(a3);
    }
    LODWORD(lParam[0]) = 0;
    DPA_Sort(v6, OrderItem_Compare, (LPARAM)lParam);
    pv[1] = 2;
    pv[0] = 8;
    v5 = IStream_Write(pstream, pv, 8u);
    if ( v5 >= 0 )
    {
      if ( a3 )
      {
        (**(void (__fastcall ***)(LPARAM, GUID *, void **))lParam[1])(
          lParam[1],
          &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
          pvInstData);
      }
      v5 = DPA_SaveStream(v6, v7, pstream, pvInstData[0]);
      SafeRelease<IShellFolder2>((__int64 *)pvInstData);
    }
    SafeRelease<IShellFolder>(&lParam[1]);
    DPA_Destroy(v6);
  }
  return (unsigned int)v5;
}

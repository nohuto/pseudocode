/*
 * XREFs of ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805B8344
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x1805B7620 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x1805B9AB0 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x1805BEEA0 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x1805D4720 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805B8310 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     DPA_LoadStream @ 0x1805DDFBC (DPA_LoadStream.c)
 */

__int64 __fastcall OrderList_LoadFromStream(struct IStream *pstream, struct _DPA **a2, struct IShellFolder *a3)
{
  struct _DPA *v5; // rbx
  HRESULT (__stdcall *v7)(DPASTREAMINFO *, struct IStream *, void *); // rdx
  __int64 result; // rax
  HDPA phdpa; // [rsp+20h] [rbp-48h] BYREF
  _BYTE pv[4]; // [rsp+28h] [rbp-40h] BYREF
  int v11; // [rsp+2Ch] [rbp-3Ch]

  v5 = 0LL;
  phdpa = 0LL;
  if ( IStream_Read(pstream, pv, 8u) >= 0 )
  {
    DPA_LoadStream(&phdpa, v7, pstream, a3);
    if ( v11 != 2 )
      OrderList_Destroy(&phdpa);
    v5 = phdpa;
  }
  *a2 = v5;
  result = 2147500037LL;
  if ( v5 )
    return 0LL;
  return result;
}

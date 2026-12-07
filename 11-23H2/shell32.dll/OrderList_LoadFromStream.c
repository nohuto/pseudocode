/*
 * XREFs of ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z
 * Callers:
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     __security_check_cookie
 *     DPA_LoadStream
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
    {
      OrderList_Destroy(&phdpa);
    }
    v5 = phdpa;
  }
  *a2 = v5;
  result = 2147500037LL;
  if ( v5 )
  {
    return 0LL;
  }
  return result;
}

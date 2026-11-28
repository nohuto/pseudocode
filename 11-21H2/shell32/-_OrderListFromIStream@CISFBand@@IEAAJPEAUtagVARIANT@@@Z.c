/*
 * XREFs of ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x1805B9AB0
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1805B6ED0 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805B8310 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805B8344 (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 */

__int64 __fastcall CISFBand::_OrderListFromIStream(CISFBand *this, struct tagVARIANT *a2)
{
  int v3; // ebx
  struct IStream *pstream; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( a2->vt == 13
    && (**(int (__fastcall ***)(LONGLONG, GUID *, struct IStream **))a2->llVal)(
         a2->llVal,
         &GUID_0000000c_0000_0000_c000_000000000046,
         &pstream) >= 0 )
  {
    OrderList_Destroy((struct _DPA **)this + 47);
    v3 = OrderList_LoadFromStream(pstream, (struct _DPA **)this + 47, *((struct IShellFolder **)this + 40));
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 13) + 320LL))((char *)this + 104, 1LL);
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 13) + 48LL))((char *)this + 104);
      if ( (*((_BYTE *)this + 472) & 2) != 0 )
        (*(void (__fastcall **)(char *))(*((_QWORD *)this + 13) + 72LL))((char *)this + 104);
    }
    ((void (__fastcall *)(struct IStream *))pstream->lpVtbl->Release)(pstream);
  }
  return (unsigned int)v3;
}

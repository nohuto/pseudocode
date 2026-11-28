/*
 * XREFs of ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x1805BEF40
 * Callers:
 *     ?Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1805BE2D0 (-Exec@CQuickLinks@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x1805BE5B0 (-Load@CQuickLinks@@UEAAJPEAUIStream@@@Z.c)
 *     ?Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z @ 0x1805BEA30 (-Save@CQuickLinks@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805B83DC (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x1805BE740 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x1805C7860 (-_SaveOrderStream@CSFToolbar@@MEAAJXZ.c)
 */

__int64 __fastcall CQuickLinks::_SaveOrderStream(CQuickLinks *this, __int64 a2, const char *a3)
{
  const ITEMIDLIST *v3; // rdx
  int v5; // edi
  struct IStream *v6; // rax
  struct IStream *v7; // rsi
  struct _DPA *v8; // rdx

  v3 = (const ITEMIDLIST *)*((_QWORD *)this + 26);
  v5 = -2147467259;
  if ( v3 && (*((_QWORD *)this + 35) || *((_QWORD *)this + 34)) )
  {
    v6 = OpenPidlOrderStream(this, v3, a3, 0x1001u);
    v7 = v6;
    if ( v6 )
    {
      v8 = (struct _DPA *)*((_QWORD *)this + 35);
      if ( !v8 )
        v8 = (struct _DPA *)*((_QWORD *)this + 34);
      v5 = OrderList_SaveToStream(v6, v8, *((struct IShellFolder **)this + 27));
      ((void (__fastcall *)(struct IStream *))v7->lpVtbl->Release)(v7);
      if ( v5 >= 0 )
        return (unsigned int)CSFToolbar::_SaveOrderStream(this);
    }
  }
  return (unsigned int)v5;
}

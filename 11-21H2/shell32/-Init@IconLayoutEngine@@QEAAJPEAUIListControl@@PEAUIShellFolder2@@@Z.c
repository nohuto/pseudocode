/*
 * XREFs of ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x1800B0128
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AFFCC (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::Init(IconLayoutEngine *this, struct IListControl *a2, struct IShellFolder2 *a3)
{
  struct IListControl *v6; // rcx
  struct IShellFolder2 *v7; // rax
  struct IShellFolder2 *v9; // [rsp+30h] [rbp+8h] BYREF

  v6 = (struct IListControl *)*((_QWORD *)this + 22);
  if ( v6 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IListControl *))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = (struct IListControl *)*((_QWORD *)this + 22);
    }
    *((_QWORD *)this + 22) = a2;
    if ( v6 )
      (*(void (__fastcall **)(struct IListControl *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (struct IShellFolder2 *)*((_QWORD *)this + 23);
  if ( v7 != a3 )
  {
    if ( a3 )
    {
      ((void (__fastcall *)(struct IShellFolder2 *))a3->lpVtbl->AddRef)(a3);
      v7 = (struct IShellFolder2 *)*((_QWORD *)this + 23);
    }
    v9 = v7;
    *((_QWORD *)this + 23) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}

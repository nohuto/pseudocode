/*
 * XREFs of ?Init@IconLayoutEngine@@QEAAJPEAUIListControl@@PEAUIShellFolder2@@@Z @ 0x1800CAAA8
 * Callers:
 *     ?Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CA80C (-Init@CListViewHost@@QEAAJPEAUIShellFolder2@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::Init(IconLayoutEngine *this, struct IListControl *a2, struct IShellFolder2 *a3)
{
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IListControl **)this + 22) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IListControl *))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( *((struct IShellFolder2 **)this + 23) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IShellFolder2 *))a3->lpVtbl->AddRef)(a3);
    v8 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = a3;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v8);
  }
  return 0LL;
}

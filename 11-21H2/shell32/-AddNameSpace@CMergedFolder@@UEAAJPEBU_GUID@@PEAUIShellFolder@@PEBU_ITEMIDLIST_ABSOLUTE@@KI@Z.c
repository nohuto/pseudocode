/*
 * XREFs of ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1803D3B90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18016F016 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1803D3B18 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1803D95D8 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::AddNameSpace(
        struct IShellFolder2 *this,
        const struct _GUID *a2,
        IUnknown *a3,
        const ITEMIDLIST *a4,
        unsigned int a5,
        unsigned int a6)
{
  int i; // ebx
  struct _DPA *lpVtbl; // rcx
  PVOID Ptr; // rax
  IUnknown **v13; // rbp
  _DWORD *v15; // rbx
  BOOL v16; // eax
  CMergedFolder *v17; // rbp
  int v18; // edi

  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      lpVtbl = (struct _DPA *)this[10].lpVtbl;
      if ( !lpVtbl )
        break;
      Ptr = DPA_GetPtr(lpVtbl, i);
      v13 = (IUnknown **)Ptr;
      if ( !Ptr )
        break;
      if ( ILIsEqual(*((LPCITEMIDLIST *)Ptr + 3), a4) )
        return CMergedFldrNamespace::SetNamespace(v13, this - 2, a2, a3, a4, a5, a6);
    }
  }
  v15 = operator new(0x450uLL);
  if ( v15 )
  {
    v16 = LODWORD(this[18].lpVtbl) == 0;
    v15[272] = -1;
    *(_QWORD *)v15 = 0LL;
    *((_QWORD *)v15 + 3) = 0LL;
    v15[10] = v16;
    v17 = (CMergedFolder *)&this[-2];
    v18 = CMergedFldrNamespace::SetNamespace((IUnknown **)v15, this - 2, a2, a3, a4, a5, a6);
    if ( v18 < 0 || (v18 = CMergedFolder::_SimpleAddNamespace(v17, (struct CMergedFldrNamespace *)v15), v18 < 0) )
      CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v18;
}

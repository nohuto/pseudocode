/*
 * XREFs of ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1804542D0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1801C33B4 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x1801C42C6 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1801C51A6 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::AddNameSpace(
        CMergedFolder *this,
        const struct _GUID *a2,
        IUnknown *a3,
        const ITEMIDLIST *a4,
        unsigned int a5,
        unsigned int a6)
{
  struct IShellFolder2 *v6; // rdi
  int i; // ebx
  struct _DPA *v12; // rcx
  PVOID Ptr; // rax
  IUnknown **v14; // r14
  _DWORD *v16; // rbx
  BOOL v17; // eax
  int v18; // esi

  v6 = (struct IShellFolder2 *)((char *)this - 16);
  if ( a4 )
  {
    for ( i = 0; ; ++i )
    {
      v12 = (struct _DPA *)*((_QWORD *)this + 10);
      if ( !v12 )
        break;
      Ptr = DPA_GetPtr(v12, i);
      v14 = (IUnknown **)Ptr;
      if ( !Ptr )
        break;
      if ( ILIsEqual(*((LPCITEMIDLIST *)Ptr + 3), a4) )
        return CMergedFldrNamespace::SetNamespace(v14, v6, a2, a3, a4, a5, a6);
    }
  }
  v16 = operator new(0x450uLL);
  if ( v16 )
  {
    v17 = *((_DWORD *)this + 36) == 0;
    v16[272] = -1;
    *(_QWORD *)v16 = 0LL;
    *((_QWORD *)v16 + 3) = 0LL;
    v16[10] = v17;
    v18 = CMergedFldrNamespace::SetNamespace((IUnknown **)v16, v6, a2, a3, a4, a5, a6);
    if ( v18 < 0
      || (v18 = CMergedFolder::_SimpleAddNamespace((CMergedFolder *)v6, (struct CMergedFldrNamespace *)v16), v18 < 0) )
    {
      CMergedFldrNamespace::`scalar deleting destructor'((CMergedFldrNamespace *)v16);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v18;
}

/*
 * XREFs of Create_ContextMenuRenameVerbWithInvokeMask @ 0x180646764
 * Callers:
 *     ?OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EA220 (-OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z @ 0x180644A34 (--0CContextMenuRenameVerb@@QEAA@PEAUIUnknown@@K@Z.c)
 *     ?Initialize@CContextMenuRenameVerb@@QEAAJPEBG00@Z @ 0x1806456DC (-Initialize@CContextMenuRenameVerb@@QEAAJPEBG00@Z.c)
 */

__int64 __fastcall Create_ContextMenuRenameVerbWithInvokeMask(
        struct IUnknown *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  CContextMenuRenameVerb *v10; // rax
  char **v11; // rax
  const unsigned __int16 *v12; // rdx
  char **v13; // rdi
  int v14; // ebx

  *a7 = 0LL;
  v10 = (CContextMenuRenameVerb *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 && (v11 = (char **)CContextMenuRenameVerb::CContextMenuRenameVerb(v10, a1), (v13 = v11) != 0LL) )
  {
    v14 = CContextMenuRenameVerb::Initialize(v11, v12, a3, a4);
    if ( v14 >= 0 )
      v14 = (*(__int64 (__fastcall **)(char **, __int64, _QWORD *))*v13)(v13, a6, a7);
    (*((void (__fastcall **)(char **))*v13 + 2))(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}

/*
 * XREFs of ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x180629F98
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18062AFCC (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x18062C9F8 (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x180628A74 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_AddItemToView(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  unsigned int v2; // ebx
  struct CSaveLocationPropertyBag *v3; // r14
  int ItemInView; // eax
  int v7; // edi
  struct IShellItem *v9; // [rsp+40h] [rbp-38h] BYREF
  struct IShellItem *v10; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0;
  v3 = (CManageLibraryLocationBase *)((char *)this + 24);
  ItemInView = FindItemInView(
                 *((struct IResultsFolderEx **)this + 43),
                 *((struct IFolderView2 **)this + 44),
                 (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL)),
                 a2,
                 &v10,
                 0LL,
                 0LL);
  v7 = ItemInView;
  if ( ItemInView )
  {
    if ( ItemInView == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 43) + 24LL))(
             *((_QWORD *)this + 43),
             a2);
      if ( v7 < 0 )
        return (unsigned int)v7;
      if ( (unsigned int)FindItemInView(
                           *((struct IResultsFolderEx **)this + 43),
                           *((struct IFolderView2 **)this + 44),
                           v3,
                           a2,
                           &v9,
                           0LL,
                           0LL) )
        return (unsigned int)-2147467259;
      v7 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *, struct IShellItem *))(*(_QWORD *)this + 104LL))(
             this,
             v9);
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
    if ( v7 >= 0 )
      return v2;
    return (unsigned int)v7;
  }
  v2 = 1;
  ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  return v2;
}

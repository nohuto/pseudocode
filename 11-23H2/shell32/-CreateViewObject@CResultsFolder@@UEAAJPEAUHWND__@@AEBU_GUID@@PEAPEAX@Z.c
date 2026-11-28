/*
 * XREFs of ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BD4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHCreateShellFolderView @ 0x1800ABE10 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CDefFolderMenu_CreateEx @ 0x1802BFD34 (CDefFolderMenu_CreateEx.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804BC6B8 (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CResultsFolder::CreateViewObject(unsigned __int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  HRESULT v8; // ebx
  CResultsFolderViewCB *v9; // rax
  IShellFolderViewCB *v10; // rdi
  CResultsFolderViewCB *v11; // rcx
  IShellFolderViewCB *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+30h] [rbp-39h]
  int v17; // [rsp+38h] [rbp-31h]
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-19h] BYREF
  IShellView *ppsv; // [rsp+70h] [rbp+7h] BYREF
  CResultsFolderViewCB *v20; // [rsp+78h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v8 = -2147467262;
  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    v8 = -2147467259;
    if ( !*(_QWORD *)(this + 136) )
    {
      *(&pcsfv.cbSize + 1) = 0;
      pcsfv.psvOuter = 0LL;
      pcsfv.cbSize = 32;
      v9 = (CResultsFolderViewCB *)operator new(0x60uLL);
      v20 = v9;
      if ( v9 )
        v10 = (IShellFolderViewCB *)CResultsFolderViewCB::CResultsFolderViewCB(
                                      v9,
                                      (struct CResultsFolder *)(this - 32),
                                      *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 72));
      else
        v10 = 0LL;
      pcsfv.psfvcb = v10;
      if ( v10 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(this != 32));
        v8 = SHCreateShellFolderView(&pcsfv, &ppsv);
        if ( v8 >= 0 )
        {
          v8 = ((__int64 (__fastcall *)(IShellView *, GUID *, CResultsFolderViewCB **))ppsv->lpVtbl->QueryInterface)(
                 ppsv,
                 &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                 &v20);
          if ( v8 >= 0 )
          {
            v8 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
                   ppsv,
                   a3,
                   a4);
            v11 = v20;
            if ( v8 >= 0 )
              *(_QWORD *)(this + 136) = v20;
            (*(void (__fastcall **)(CResultsFolderViewCB *))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ((void (__fastcall *)(IShellView *))ppsv->lpVtbl->Release)(ppsv);
        }
        goto LABEL_13;
      }
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    if ( IsEqualGUID(a3, &IID_IContextMenu) )
    {
      v12 = (IShellFolderViewCB *)operator new(0x20uLL);
      v10 = v12;
      v20 = (CResultsFolderViewCB *)v12;
      if ( v12 )
      {
        v12[2].lpVtbl = 0LL;
        v12->lpVtbl = (struct IShellFolderViewCBVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
        v12[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
        LODWORD(v12[3].lpVtbl) = 1;
        v8 = CDefFolderMenu_CreateEx(
               this & -(__int64)(this != 32),
               a2,
               v13,
               v14,
               (IShellFolder *)(this & -(__int64)(this != 32)),
               (IContextMenuCB *)v12,
               v16,
               v17,
               a4);
LABEL_13:
        ((void (__fastcall *)(IShellFolderViewCB *))v10->lpVtbl[2].MessageSFVCB)(v10);
        return (unsigned int)v8;
      }
      return (unsigned int)-2147024882;
    }
    if ( IsEqualGUID(a3, &IID_INewItemAdvisor) )
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(this - 8))(
                             *(_QWORD *)(this - 8),
                             a3,
                             a4);
  }
  return (unsigned int)v8;
}

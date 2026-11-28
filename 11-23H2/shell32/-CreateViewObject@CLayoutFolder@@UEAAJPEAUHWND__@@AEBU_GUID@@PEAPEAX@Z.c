/*
 * XREFs of ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803ECC50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHCreateShellFolderView @ 0x1800ABE10 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x1803EC1F0 (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x1803EC94C (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x1803EE500 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x1803EF468 (-_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1803EF5D8 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  HRESULT Instance; // ebx
  CLayoutDefinition *v8; // rax
  CLayoutDefinition *v9; // rdi
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-50h] BYREF

  *a4 = 0LL;
  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    Instance = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)(this - 40));
    if ( Instance >= 0 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      Instance = CLayoutFolderCB_CreateInstance(
                   (struct CLayoutFolder *)(this - 40),
                   *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 64),
                   (const struct _GUID *)(this + 656),
                   (const unsigned __int16 *)(this + 1730),
                   &pcsfv.psfvcb);
      if ( Instance >= 0 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(this != 40));
        Instance = SHCreateShellFolderView(&pcsfv, a4);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
    }
  }
  else if ( IsEqualGUID(a3, &IID_IFrameLayoutDefinition) )
  {
    Instance = CLayoutFolder::_EnsureLayoutStream((CLayoutFolder *)(this - 40));
    if ( Instance >= 0 )
    {
      v8 = (CLayoutDefinition *)operator new(0x30uLL);
      if ( v8 )
        v9 = CLayoutDefinition::CLayoutDefinition(
               v8,
               *(struct IStream **)(this + 680),
               (struct CLayoutFolder *)(this - 40));
      else
        v9 = 0LL;
      if ( v9 )
      {
        Instance = QISearch(v9, &stru_1806E0B20, a3, (void **)a4);
        CLayoutDefinition::Release(v9);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)Instance;
}

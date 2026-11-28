/*
 * XREFs of ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180366030
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x180365598 (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x180365D2C (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x180367970 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x180368918 (-_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x180368A88 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLayoutFolder::CreateViewObject(unsigned __int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  struct CLayoutFolder *v8; // rsi
  HRESULT Instance; // ebx
  __int64 v10; // rax
  CLayoutDefinition *v11; // rax
  CLayoutDefinition *v12; // rdi
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-50h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v7 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
    if ( v10 )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      Instance = CLayoutFolder::_EnsureLayoutStream((CLayoutFolder *)(this - 40));
      if ( Instance >= 0 )
      {
        v11 = (CLayoutDefinition *)operator new(0x30uLL);
        if ( v11 )
          v12 = CLayoutDefinition::CLayoutDefinition(
                  v11,
                  *(struct IStream **)(this + 680),
                  (struct CLayoutFolder *)(this - 40));
        else
          v12 = 0LL;
        if ( v12 )
        {
          Instance = QISearch(v12, &stru_18062E880, a3, a4);
          CLayoutDefinition::Release(v12);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  else
  {
    v8 = (struct CLayoutFolder *)(this - 40);
    Instance = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)(this - 40));
    if ( Instance >= 0 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      Instance = CLayoutFolderCB_CreateInstance(
                   v8,
                   *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 64),
                   (const struct _GUID *)(this + 656),
                   (const unsigned __int16 *)(this + 1730),
                   &pcsfv.psfvcb);
      if ( Instance >= 0 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(v8 != 0LL));
        Instance = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
    }
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 *     ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??0CAutoDestItemsList@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCAutoDestItemsList@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     SHCreateItemFromIDList
 *     SHCreateItemFromParsingName
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::EnsureNeededFolders(CProperTreeHost *this)
{
  void **v2; // rdi
  HRESULT v3; // eax
  unsigned int v4; // edi
  CAutoDestItemsList *v6; // rax
  CAutoDestItemsList *v7; // rdi
  CAutoDestItemsList *v8; // rcx
  HRESULT v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void **)((char *)this + 520);
  if ( !*((_QWORD *)this + 65) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 65);
    v3 = SHCreateItemFromParsingName(
           L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}",
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           v2);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        689LL,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
  }
  if ( !*((_QWORD *)this + 67) )
  {
    v6 = (CAutoDestItemsList *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6 ? CAutoDestItemsList::CAutoDestItemsList(v6) : 0LL;
    v8 = (CAutoDestItemsList *)*((_QWORD *)this + 67);
    *((_QWORD *)this + 67) = 0LL;
    if ( v8 )
    {
      CAutoDestItemsList::`scalar deleting destructor'(v8);
    }
    *((_QWORD *)this + 67) = v7;
    if ( !v7 )
    {
      v9 = -2147024882;
      v10 = 696LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  if ( !*((_QWORD *)this + 66) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 66);
    v9 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 66);
    if ( v9 < 0 )
    {
      v10 = 701LL;
      goto LABEL_12;
    }
  }
  return 0LL;
}

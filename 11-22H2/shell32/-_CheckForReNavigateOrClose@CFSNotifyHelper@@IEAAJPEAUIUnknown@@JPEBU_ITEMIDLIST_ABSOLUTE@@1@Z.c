/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18064D058
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x180334154 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FD53C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     IsFolderTreeVisible @ 0x1806479F0 (IsFolderTreeVisible.c)
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z @ 0x18064CB28 (--_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z.c)
 *     ?Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18064CB50 (-Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18064D720 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHILTranslateGlobalEvent @ 0x1806543BC (SHILTranslateGlobalEvent.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSNotifyHelper::_CheckForReNavigateOrClose(
        CFSNotifyHelper *this,
        struct IUnknown *a2,
        unsigned int a3,
        const ITEMIDLIST *a4,
        const ITEMIDLIST *pidl1)
{
  int Error; // edi
  const ITEMIDLIST *v9; // rbx
  CheckAndReNavigateToParentTask *v10; // rax
  CheckAndReNavigateToParentTask *v11; // rbx
  __int64 *v12; // rbx
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  const ITEMIDLIST *v15; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v16[7]; // [rsp+50h] [rbp-38h] BYREF

  Error = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = 0LL;
    v15 = 0LL;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      SHILTranslateGlobalEvent(a3, pidl1, &v15);
      v9 = v15;
    }
    if ( !ILIsEqual(pidl1, a4)
      && !(unsigned int)_IsParentOf(pidl1, (const struct _ITEMIDLIST_ABSOLUTE *)a4)
      && (!v9 || !ILIsEqual(v9, a4) && !(unsigned int)_IsParentOf(v9, (const struct _ITEMIDLIST_ABSOLUTE *)a4)) )
    {
      goto LABEL_23;
    }
    if ( (a3 & 0xC0) != 0 || !(unsigned int)IsFolderTreeVisible(a2) && (a3 & 0x4014) != 0 )
    {
      v14 = 0LL;
      v12 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v14,
                          v16);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(a2, &GUID_0002df05_0000_0000_c000_000000000046, v12) >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 256LL))(v14);
        goto LABEL_22;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v10 = (CheckAndReNavigateToParentTask *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( !v10 )
    {
      Error = -2147024882;
      goto LABEL_22;
    }
    *(_OWORD *)v10 = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    Error = CheckAndReNavigateToParentTask::Initialize(
              (struct _ITEMIDLIST_RELATIVE **)v10,
              a2,
              a3,
              (const struct _ITEMIDLIST_ABSOLUTE *)a4,
              (const struct _ITEMIDLIST_ABSOLUTE *)pidl1);
    if ( Error >= 0 )
    {
      if ( (unsigned int)SHQueueUserWorkItem(
                           CheckAndReNavigateToParentTask::s_RenavigateToParent,
                           v11,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
      {
        Error = 0;
LABEL_22:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
LABEL_23:
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v15);
        return (unsigned int)Error;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_22;
    }
    CheckAndReNavigateToParentTask::`scalar deleting destructor'(v11);
    goto LABEL_22;
  }
  return (unsigned int)Error;
}

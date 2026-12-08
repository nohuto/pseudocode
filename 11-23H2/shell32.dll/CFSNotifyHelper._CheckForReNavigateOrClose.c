/*
 * XREFs of ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 * Callers:
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z
 * Callees:
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCheckAndReNavigateToParentTask@@QEAAPEAXI@Z
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?Initialize@CheckAndReNavigateToParentTask@@QEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     ILIsEqual
 *     IsFolderTreeVisible
 *     ResultFromKnownLastError
 *     SHILTranslateGlobalEvent
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSNotifyHelper::_CheckForReNavigateOrClose(
        CFSNotifyHelper *this,
        struct IUnknown *a2,
        int a3,
        const ITEMIDLIST *a4,
        const struct _ITEMIDLIST_ABSOLUTE *pidl1)
{
  int Error; // edi
  const ITEMIDLIST *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  const struct _GUID *v12; // r9
  CheckAndReNavigateToParentTask *v13; // rax
  CheckAndReNavigateToParentTask *v14; // rbx
  __int64 *v15; // rbx
  __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  const ITEMIDLIST *v19; // [rsp+48h] [rbp-40h] BYREF
  _QWORD v20[7]; // [rsp+50h] [rbp-38h] BYREF

  Error = -2147467259;
  if ( (a3 & 0x50D4) != 0 )
  {
    v9 = 0LL;
    v19 = 0LL;
    if ( (a3 & 0xC0581E0) != 0 )
    {
      SHILTranslateGlobalEvent(a3, pidl1, (LPITEMIDLIST *)&v19);
      v9 = v19;
    }
    if ( !ILIsEqual((LPCITEMIDLIST)pidl1, a4)
      && !(unsigned int)_IsParentOf((LPCITEMIDLIST)pidl1, (const struct _ITEMIDLIST_ABSOLUTE *)a4)
      && (!v9 || !ILIsEqual(v9, a4) && !(unsigned int)_IsParentOf(v9, (const struct _ITEMIDLIST_ABSOLUTE *)a4)) )
    {
      goto LABEL_23;
    }
    if ( (a3 & 0xC0) != 0 || !IsFolderTreeVisible(a2, v10, v11, v12) && (a3 & 0x4014) != 0 )
    {
      v18 = 0LL;
      v15 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                          (__int64)&v18,
                          (struct _GUID *)v20);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(
                  (__int64)a2,
                  (__int64)&GUID_0002df05_0000_0000_c000_000000000046,
                  (__int64)v15) >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 256LL))(v18);
        goto LABEL_22;
      }
    }
    else
    {
      v18 = 0LL;
    }
    v13 = (CheckAndReNavigateToParentTask *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( !v13 )
    {
      Error = -2147024882;
      goto LABEL_22;
    }
    *(_OWORD *)v13 = 0LL;
    *((_OWORD *)v13 + 1) = 0LL;
    *((_QWORD *)v13 + 3) = 0LL;
    Error = CheckAndReNavigateToParentTask::Initialize(
              (struct _ITEMIDLIST_RELATIVE **)v13,
              a2,
              a3,
              (const struct _ITEMIDLIST_ABSOLUTE *)a4,
              pidl1);
    if ( Error >= 0 )
    {
      LODWORD(v17) = 16;
      if ( (unsigned int)SHQueueUserWorkItem(
                           (__int64)CheckAndReNavigateToParentTask::s_RenavigateToParent,
                           (__int64)v14,
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           v17) )
      {
        Error = 0;
LABEL_22:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
LABEL_23:
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v19);
        return (unsigned int)Error;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
        goto LABEL_22;
      }
    }
    CheckAndReNavigateToParentTask::`scalar deleting destructor'(v14);
    goto LABEL_22;
  }
  return (unsigned int)Error;
}

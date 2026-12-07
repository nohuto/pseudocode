/*
 * XREFs of ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 * Callers:
 *     ?Next@COpenWithExplorerCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?AppendPtr@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAJPEAUIExplorerCommand@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 *     ?Create_SingleItemSplitDefaultCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateInstance_COpenWithGalleryButton_
 */

// Hidden C++ exception states: #wind=4
void __fastcall COpenWithExplorerCommandEnumerator::_EnsureInitialized(
        COpenWithExplorerCommandEnumerator *this,
        struct IUnknown *a2)
{
  int SimpleTaskItem; // eax
  CSimpleTaskItem *v4; // rbx
  __int64 v5; // rcx
  int appended; // eax
  struct IEnumUICommand *v7; // rcx
  struct CSimpleTaskItem *v8; // [rsp+30h] [rbp-20h] BYREF
  struct IEnumUICommand *v9; // [rsp+38h] [rbp-18h] BYREF
  void *v10; // [rsp+40h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 28) )
  {
    if ( !*((_BYTE *)this + 29) )
    {
      v8 = 0LL;
      SimpleTaskItem = Create_SimpleTaskItem(&pszStart, &pszStart, &pszStart, (char ***)&v8);
      v4 = v8;
      if ( SimpleTaskItem >= 0 )
      {
        v10 = 0LL;
        if ( (int)Create_SingleItemSplitDefaultCommand(
                    *((struct IUnknown **)this + 1),
                    v8,
                    *((struct IShellItem **)this + 5),
                    &GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
                    &v10) >= 0 )
        {
          v9 = 0LL;
          if ( (*(int (__fastcall **)(void *, struct IEnumUICommand **))(*(_QWORD *)v10 + 80LL))(v10, &v9) >= 0
            && (int)CEnumExplorerCommandOnEnumUICommand::CreateInstance(v9, (struct IEnumExplorerCommand **)this + 6) >= 0
            && !(*(unsigned int (__fastcall **)(_QWORD, __int64, char *, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
                  *((_QWORD *)this + 6),
                  1LL,
                  (char *)this + 56,
                  0LL) )
          {
            *((_BYTE *)this + 30) = 1;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
      }
      if ( v4 )
      {
        CSimpleTaskItem::Release(v4);
      }
    }
    if ( !*((_BYTE *)this + 30)
      && !FileExplorerContextMenu::IsContextMenuPresenterAvailable(*((IUnknown **)this + 1), a2)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 8, 1) )
    {
      v9 = 0LL;
      if ( (int)CreateInstance_COpenWithGalleryButton_(v5, &v9) >= 0 )
      {
        appended = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::AppendPtr(
                     (HDPA *)this + 8,
                     v9);
        v7 = v9;
        if ( appended >= 0 )
        {
          v7 = 0LL;
        }
        v9 = v7;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
    }
    *((_BYTE *)this + 28) = 1;
  }
}

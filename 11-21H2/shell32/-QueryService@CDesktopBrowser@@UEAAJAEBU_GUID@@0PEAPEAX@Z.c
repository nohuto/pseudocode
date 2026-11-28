/*
 * XREFs of ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180086770
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A63D8 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800E8490 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x180531CA8 (-EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::QueryService(
        CDesktopBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  HRESULT v21; // edi
  unsigned __int64 v22; // r9
  _QWORD *v23; // r8
  _QWORD *i; // rcx
  __int64 v25; // rax
  void **v27; // r14
  _DWORD *v28; // rsi
  __int64 (__fastcall ***v29)(void *, const struct _GUID *, void **); // rcx

  v7 = 0LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ShellDesktop.Data4;
  if ( !v8 )
    return (unsigned int)QISearch((char *)this - 16, &stru_180623530, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v9 )
    return (unsigned int)QISearch((char *)this - 16, &stru_180623530, a3, a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v10 )
    return (unsigned int)QISearch((char *)this - 16, &stru_180623530, a3, a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopFrameBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopFrameBrowser.SubAuthority;
  if ( !v11 )
    return (unsigned int)QISearch((char *)this - 16, &stru_180623530, a3, a4);
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopWindow.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopWindow.Revision )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopWindow.SubAuthority;
  if ( !v12 )
    return (unsigned int)QISearch((char *)this - 16, &stru_180623530, a3, a4);
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILayoutModifier.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILayoutModifier.Data4;
  if ( !v13 )
    return (unsigned int)QISearch((char *)this - 16, &stru_180623530, a3, a4);
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWebBrowserApp.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWebBrowserApp.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWebBrowserApp.Data4;
  if ( !v14 )
    goto LABEL_57;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SContainerDispatch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SContainerDispatch.Revision )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SContainerDispatch.SubAuthority;
  if ( !v15 )
    goto LABEL_57;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExpDispSupport.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExpDispSupport.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExpDispSupport.Data4;
  if ( !v16 )
    goto LABEL_57;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IHTMLOMWindowServices.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IHTMLOMWindowServices.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IHTMLOMWindowServices.Data4;
  if ( !v17 )
  {
LABEL_57:
    v29 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*((_QWORD *)this + 19);
    return (unsigned int)(**v29)(v29, a3, a4);
  }
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
  if ( v18 )
  {
    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
    if ( v19 )
    {
      v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2.Data1 )
        v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2.Data4;
      if ( v20 )
      {
        v21 = -2147467263;
        v22 = *((_QWORD *)this + 11);
        if ( v22 )
        {
          v23 = (_QWORD *)*((_QWORD *)this + 10);
          for ( i = v23 + 1; ; i += 4 )
          {
            v25 = *i - *(_QWORD *)&a2->Data1;
            if ( *i == *(_QWORD *)&a2->Data1 )
              v25 = i[1] - *(_QWORD *)a2->Data4;
            if ( !v25 )
              break;
            ++v7;
            v23 += 4;
            if ( v7 >= v22 )
              return (unsigned int)v21;
          }
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v23 + 24LL))(
                                 *v23,
                                 a2,
                                 a3,
                                 a4);
        }
      }
      else
      {
        v21 = CDesktopBrowser::EnsureContextMenuPresenter((CDesktopBrowser *)((char *)this - 16));
        if ( v21 >= 0 )
          return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 87))(
                                 *((_QWORD *)this + 87),
                                 a3,
                                 a4);
      }
      return (unsigned int)v21;
    }
    return (unsigned int)QISearch((char *)this - 16, &stru_180623530, a3, a4);
  }
  v27 = (void **)((char *)this + 160);
  if ( *((_QWORD *)this + 20) )
    goto LABEL_51;
  *v27 = 0LL;
  v28 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v28 )
    return (unsigned int)-2147024882;
  *(_QWORD *)v28 = &CWaitCursorManager::`vftable';
  v28[2] = 1;
  *((_QWORD *)v28 + 2) = 0LL;
  *((_QWORD *)v28 + 3) = 0LL;
  v21 = QISearch(v28, &`CWaitCursorManager::QueryInterface'::`2'::qit, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, v27);
  CWaitCursorManager::Release((CWaitCursorManager *)v28);
  if ( v21 >= 0 )
  {
LABEL_51:
    v29 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v27;
    return (unsigned int)(**v29)(v29, a3, a4);
  }
  return (unsigned int)v21;
}

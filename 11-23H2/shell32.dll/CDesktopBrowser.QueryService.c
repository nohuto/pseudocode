/*
 * XREFs of ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ
 *     ?Release@CWaitCursorManager@@UEAAKXZ
 *     __
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::QueryService(
        CDesktopBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v7; // rbx
  char *v8; // rcx
  _QWORD *v10; // r11
  _QWORD *v11; // r11
  _QWORD *v12; // r11
  _QWORD *v13; // r11
  _QWORD *v14; // r11
  _DWORD *v15; // r14
  HRESULT v16; // edi
  _QWORD *v17; // r11
  _QWORD *v18; // r9
  _QWORD *v19; // r11
  unsigned __int64 v20; // r8
  _QWORD *v21; // rdx
  _QWORD *i; // rcx

  v7 = 0LL;
  *a4 = 0LL;
  if ( *(_OWORD *)a2 == *(_OWORD *)&CLSID_ShellDesktop
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IShellBrowser.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_STopLevelBrowser.SubAuthority
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_STopFrameBrowser.SubAuthority
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopWindow.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_STopWindow.SubAuthority
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_ILayoutModifier.Data4 )
  {
    v8 = (char *)this - 16;
    return (unsigned int)QISearch(v8, &stru_1806D1350, a3, a4);
  }
  if ( _(a2, &IID_IWebBrowserApp)
    || _(v10, &SID_SContainerDispatch)
    || _(v11, &IID_IExpDispSupport)
    || _(v12, &IID_IHTMLOMWindowServices) )
  {
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 19))(
                           *((_QWORD *)this + 19),
                           a3,
                           a4);
  }
  if ( _(v13, &IID_IWaitCursorManager) )
  {
    if ( *((_QWORD *)this + 20) )
    {
      return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 20))(
                             *((_QWORD *)this + 20),
                             a3,
                             a4);
    }
    *((_QWORD *)this + 20) = 0LL;
    v15 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v15 )
    {
      *(_QWORD *)v15 = &CWaitCursorManager::`vftable';
      v15[2] = 1;
      *((_QWORD *)v15 + 2) = 0LL;
      *((_QWORD *)v15 + 3) = 0LL;
      v16 = QISearch(
              v15,
              &`CWaitCursorManager::QueryInterface'::`2'::qit,
              &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
              (void **)this + 20);
      CWaitCursorManager::Release((CWaitCursorManager *)v15);
      if ( v16 >= 0 )
      {
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 20))(
                               *((_QWORD *)this + 20),
                               a3,
                               a4);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    if ( _(v14, &IID_IProfferService) )
    {
      v8 = (char *)this - 16;
      return (unsigned int)QISearch(v8, &stru_1806D1350, a3, a4);
    }
    if ( _(v17, &GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2) )
    {
      v16 = CDesktopBrowser::EnsureContextMenuPresenter((CDesktopBrowser *)((char *)this - 16));
      if ( v16 >= 0 )
      {
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 97))(
                               *((_QWORD *)this + 97),
                               a3,
                               a4);
      }
    }
    else
    {
      v16 = -2147467263;
      *v18 = 0LL;
      v20 = *((_QWORD *)this + 11);
      if ( v20 )
      {
        v21 = (_QWORD *)*((_QWORD *)this + 10);
        for ( i = v21 + 1; *i != *v19 || i[1] != v19[1]; i += 4 )
        {
          ++v7;
          v21 += 4;
          if ( v7 >= v20 )
          {
            return (unsigned int)v16;
          }
        }
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD *, const struct _GUID *))(*(_QWORD *)*v21 + 24LL))(
                               *v21,
                               v19,
                               a3);
      }
    }
  }
  return (unsigned int)v16;
}

/*
 * XREFs of ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007CCD0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ___0 @ 0x18007CFE0 (___0.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800D55C0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x1805CBC24 (-EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ.c)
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
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r11
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r11
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r11
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r11
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r11
  _DWORD *v25; // r14
  HRESULT v26; // edi
  __int64 v27; // r11
  _QWORD *v28; // r9
  _QWORD *v29; // r11
  unsigned __int64 v30; // r8
  _QWORD *v31; // rdx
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
    return (unsigned int)QISearch(v8, &stru_1806D3BD0, a3, a4);
  }
  if ( (unsigned __int8)__0(a2, &IID_IWebBrowserApp, a3, a4)
    || (unsigned __int8)__0(v12, &SID_SContainerDispatch, v10, v11)
    || (unsigned __int8)__0(v15, &IID_IExpDispSupport, v13, v14)
    || (unsigned __int8)__0(v18, &IID_IHTMLOMWindowServices, v16, v17) )
  {
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 19))(
                           *((_QWORD *)this + 19),
                           a3,
                           a4);
  }
  if ( (unsigned __int8)__0(v21, &IID_IWaitCursorManager, v19, v20) )
  {
    if ( *((_QWORD *)this + 20) )
      return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 20))(
                             *((_QWORD *)this + 20),
                             a3,
                             a4);
    *((_QWORD *)this + 20) = 0LL;
    v25 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v25 )
    {
      *(_QWORD *)v25 = &CWaitCursorManager::`vftable';
      v25[2] = 1;
      *((_QWORD *)v25 + 2) = 0LL;
      *((_QWORD *)v25 + 3) = 0LL;
      v26 = QISearch(
              v25,
              &`CWaitCursorManager::QueryInterface'::`2'::qit,
              &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
              (void **)this + 20);
      CWaitCursorManager::Release((CWaitCursorManager *)v25);
      if ( v26 >= 0 )
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 20))(
                               *((_QWORD *)this + 20),
                               a3,
                               a4);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    if ( (unsigned __int8)__0(v24, &IID_IProfferService, v22, v23) )
    {
      v8 = (char *)this - 16;
      return (unsigned int)QISearch(v8, &stru_1806D3BD0, a3, a4);
    }
    if ( (unsigned __int8)__0(v27, &GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2, a3, a4) )
    {
      v26 = CDesktopBrowser::EnsureContextMenuPresenter((CDesktopBrowser *)((char *)this - 16));
      if ( v26 >= 0 )
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 97))(
                               *((_QWORD *)this + 97),
                               a3,
                               a4);
    }
    else
    {
      v26 = -2147467263;
      *v28 = 0LL;
      v30 = *((_QWORD *)this + 11);
      if ( v30 )
      {
        v31 = (_QWORD *)*((_QWORD *)this + 10);
        for ( i = v31 + 1; *i != *v29 || i[1] != v29[1]; i += 4 )
        {
          ++v7;
          v31 += 4;
          if ( v7 >= v30 )
            return (unsigned int)v26;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD *, const struct _GUID *))(*(_QWORD *)*v31 + 24LL))(
                               *v31,
                               v29,
                               a3);
      }
    }
  }
  return (unsigned int)v26;
}

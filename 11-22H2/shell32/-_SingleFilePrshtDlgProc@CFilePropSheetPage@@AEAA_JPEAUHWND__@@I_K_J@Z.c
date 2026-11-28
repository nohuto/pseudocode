/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047A770
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801C5580 (-s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SetWindowSubclass @ 0x1800D5F18 (SetWindowSubclass.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801136AC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180113854 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18025B800 (-SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180469C0C (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18046A260 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1804794F4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z @ 0x18047A160 (-_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z.c)
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x18047AC5C (-_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ.c)
 *     ShowMountedVolumeProperties @ 0x18047C400 (ShowMountedVolumeProperties.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1805A0958 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        CFilePropSheetPage *this,
        unsigned __int16 *hDlg,
        int a3,
        int a4,
        __int64 a5)
{
  __int16 v5; // r14d^2
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  const struct _GUID *v11; // r8
  unsigned __int16 *v12; // rcx
  WPARAM v13; // r8
  UINT v14; // edx
  const WCHAR *v15; // rbp
  const WCHAR **v16; // r15
  const WCHAR *v17; // rax
  HWND v18; // rax
  int v19; // ecx
  HWND v21; // rcx
  int v22; // ebp
  UINT v23; // eax
  UINT v24; // eax
  HWND v25; // rcx
  HWND v26; // rax
  HWND DlgItem; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp-38h] BYREF

  v5 = HIWORD(a4);
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem((HWND)hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo(this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((CFilePropSheetPage *)((char *)this + 1456));
    return 1LL;
  }
  v9 = v8 - 76;
  if ( v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      *((_QWORD *)this + 2) = hDlg;
      **((_QWORD **)this + 161) = hDlg;
      *((_QWORD *)this + 171) = GetParent(*((HWND *)this + 2));
      CFilePropSheetPage::_InitSingleFilePrsht(this);
      v18 = GetDlgItem((HWND)hDlg, 13156);
      SetWindowSubclass(v18, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
      *((_DWORD *)this + 352) = 1;
      PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(
        (CFilePropSheetPage *)((char *)this + 1456),
        *((HWND *)this + 2));
      return 1LL;
    }
    v11 = (const struct _GUID *)(unsigned int)(v10 - 1);
    if ( (_DWORD)v11 )
    {
      if ( (_DWORD)v11 == 2 )
      {
        if ( !*((_DWORD *)this + 2) )
          CFilePropSheetPage::_UpdateSizeCount(this);
        return 1LL;
      }
      return 0LL;
    }
    if ( (unsigned __int16)a4 != 13075 && (unsigned __int16)a4 != 13076 && (unsigned __int16)a4 != 13077 )
    {
      switch ( (unsigned __int16)a4 )
      {
        case 0x3362u:
          if ( !SHFusionDialogBoxParam(
                  g_hinst,
                  (LPCWSTR)((*((_DWORD *)this + 325) != 0) + 1054LL),
                  *((HWND *)this + 2),
                  (DLGPROC)CFilePropSheetPage::s_AdvancedFileAttribsDlgProc,
                  (LPARAM)this) )
            return 1LL;
          break;
        case 0x3363u:
          v15 = &pszStart;
          v16 = (const WCHAR **)((char *)this + 1400);
          if ( !*((_DWORD *)this + 3) )
            goto LABEL_75;
          v17 = &pszStart;
          if ( *v16 )
            v17 = *v16;
          if ( *v17 )
          {
            if ( *v16 )
              v15 = *v16;
          }
          else
          {
LABEL_75:
            if ( *((_QWORD *)this + 3) )
              v15 = (const WCHAR *)*((_QWORD *)this + 3);
          }
          pUnk = 0LL;
          if ( (int)SHExtCoCreateLocalServerFromRegKey(
                      (const unsigned __int16 *)((unsigned int)(unsigned __int16)a4 - 13155),
                      hDlg,
                      v11,
                      (void **)&pUnk) >= 0 )
          {
            CoAllowSetForegroundWindow(pUnk, 0LL);
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, const WCHAR *, __int64))pUnk->lpVtbl[1].QueryInterface)(
                   pUnk,
                   *((_QWORD *)this + 171),
                   v15,
                   16388LL) >= 0 )
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                (void **)this + 175,
                0LL);
              CFilePropSheetPage::_UpdateOpensWithInfo(this);
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pUnk);
          break;
        case 0x3364u:
          if ( HIWORD(a4) == 768 )
          {
            if ( *((_DWORD *)this + 321) || !*((_DWORD *)this + 352) )
              return 1LL;
            *((_DWORD *)this + 321) = 1;
            v13 = 0LL;
            v14 = 1146;
            goto LABEL_39;
          }
          break;
        default:
          if ( (unsigned __int16)a4 != 13171 )
          {
            if ( (unsigned __int16)a4 != 14425 )
              return 1LL;
            v12 = (unsigned __int16 *)&pszStart;
            if ( *((_QWORD *)this + 3) )
              v12 = (unsigned __int16 *)*((_QWORD *)this + 3);
            ShowMountedVolumeProperties(v12, *((HWND *)this + 2));
          }
          break;
      }
    }
    if ( !v5 )
    {
      v13 = *((_QWORD *)this + 2);
      v14 = 1128;
LABEL_39:
      SendMessageW(*((HWND *)this + 171), v14, v13, 0LL);
    }
    return 1LL;
  }
  v19 = *(_DWORD *)(a5 + 16);
  if ( v19 == -213 )
  {
    v26 = GetDlgItem(*((HWND *)this + 2), 13075);
    SetWindowLongPtrW(*((HWND *)this + 2), 0, (LONG_PTR)v26);
    return 1LL;
  }
  if ( v19 == -211 )
  {
    if ( *((_DWORD *)this + 321) && *((_DWORD *)this + 354) )
      CFilePropSheetPage::_ApplyRename(this, 1);
    return 1LL;
  }
  if ( v19 != -202 )
  {
    if ( v19 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
        CFilePropSheetPage::_UpdateOpensWithInfo(this);
      return 1LL;
    }
    return 0LL;
  }
  v21 = (HWND)*((_QWORD *)this + 171);
  if ( v21 )
    EnableWindow(v21, 0);
  *((_DWORD *)this + 354) = 1;
  if ( !*((_DWORD *)this + 321) || (unsigned int)CFilePropSheetPage::_ApplyRename(this, 0) )
  {
    if ( !*((_DWORD *)this + 296) )
    {
      v23 = IsDlgButtonChecked(*((HWND *)this + 2), 13075);
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 == 1 )
            *((_DWORD *)this + 333) = 2;
        }
        else
        {
          *((_DWORD *)this + 333) = 1;
        }
      }
      else
      {
        *((_DWORD *)this + 333) = 0;
      }
      *((_DWORD *)this + 334) = IsDlgButtonChecked(*((HWND *)this + 2), 13076) == 1;
      if ( !*((_BYTE *)this + 42) )
        *((_DWORD *)this + 335) = IsDlgButtonChecked(*((HWND *)this + 2), 13077) == 1;
      *((_BYTE *)this + 1356) = IsDlgButtonChecked(*((HWND *)this + 2), 13171) != 1;
    }
    v22 = CFilePropSheetPage::_RunWorker(this, (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    *((_DWORD *)this + 354) = 0;
    SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
    v22 = 1;
  }
  v25 = (HWND)*((_QWORD *)this + 171);
  if ( v25 )
    EnableWindow(v25, 1);
  return v22;
}

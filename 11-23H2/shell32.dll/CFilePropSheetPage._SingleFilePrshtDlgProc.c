/*
 * XREFs of ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_SingleFilePrshtDlgProc@CFilePropSheetPage@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_RunWorker@CFilePropSheetPage@@AEAAHP6AKPEAX@Z@Z
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 *     ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?SHExtCoCreateLocalServerFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     RemoveWindowSubclass
 *     SetWindowSubclass
 *     SHFusionDialogBoxParam
 *     ShowMountedVolumeProperties
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePropSheetPage::_SingleFilePrshtDlgProc(
        CFilePropSheetPage *this,
        unsigned __int16 *hDlg,
        int a3,
        const struct _GUID *a4,
        __int64 a5)
{
  __int16 v5; // r14d^2
  int v8; // r8d
  __int64 v9; // r8
  int v10; // r8d
  const struct _GUID *v11; // r8
  char *v12; // rcx
  WPARAM v13; // r8
  UINT v14; // edx
  const WCHAR *v15; // rbp
  const WCHAR **v16; // r15
  const WCHAR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const struct _GUID *v20; // r9
  HWND v21; // rax
  int v22; // ecx
  HWND v24; // rcx
  int v25; // ebp
  UINT v26; // eax
  UINT v27; // eax
  HWND v28; // rcx
  HWND v29; // rax
  HWND DlgItem; // rax
  IUnknown *pUnk; // [rsp+30h] [rbp-38h] BYREF

  v5 = WORD1(a4);
  v8 = a3 - 2;
  if ( !v8 )
  {
    DlgItem = GetDlgItem((HWND)hDlg, 13156);
    RemoveWindowSubclass(DlgItem, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL);
    CFilePropSheetPage::_FreeDlgDependentInfo(this);
    PropSheetAccAnnotation::ClearAllHwndAccProperties((CFilePropSheetPage *)((char *)this + 1456));
    return 1LL;
  }
  v9 = (unsigned int)(v8 - 76);
  if ( (_DWORD)v9 )
  {
    v10 = v9 - 194;
    if ( !v10 )
    {
      *((_QWORD *)this + 2) = hDlg;
      **((_QWORD **)this + 161) = hDlg;
      *((_QWORD *)this + 171) = GetParent(*((HWND *)this + 2));
      CFilePropSheetPage::_InitSingleFilePrsht(this);
      v21 = GetDlgItem((HWND)hDlg, 13156);
      SetWindowSubclass(v21, CFilePropSheetPage::s_SingleFilePrshtDlgCopySubclassProc, 0LL, (DWORD_PTR)this);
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
        {
          CFilePropSheetPage::_UpdateSizeCount(this);
        }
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
          {
            return 1LL;
          }
          break;
        case 0x3363u:
          v15 = &pszStart;
          v16 = (const WCHAR **)((char *)this + 1400);
          if ( !*((_DWORD *)this + 3) )
          {
            goto LABEL_75;
          }
          v17 = &pszStart;
          if ( *v16 )
          {
            v17 = *v16;
          }
          if ( *v17 )
          {
            if ( *v16 )
            {
              v15 = *v16;
            }
          }
          else
          {
LABEL_75:
            if ( *((_QWORD *)this + 3) )
            {
              v15 = (const WCHAR *)*((_QWORD *)this + 3);
            }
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
              CFilePropSheetPage::_UpdateOpensWithInfo(this, v18, v19, v20);
            }
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pUnk);
          break;
        case 0x3364u:
          if ( WORD1(a4) == 768 )
          {
            if ( *((_DWORD *)this + 321) || !*((_DWORD *)this + 352) )
            {
              return 1LL;
            }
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
            {
              return 1LL;
            }
            v12 = (char *)&pszStart;
            if ( *((_QWORD *)this + 3) )
            {
              v12 = (char *)*((_QWORD *)this + 3);
            }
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
  v22 = *(_DWORD *)(a5 + 16);
  if ( v22 == -213 )
  {
    v29 = GetDlgItem(*((HWND *)this + 2), 13075);
    SetWindowLongPtrW(*((HWND *)this + 2), 0, (LONG_PTR)v29);
    return 1LL;
  }
  if ( v22 == -211 )
  {
    if ( *((_DWORD *)this + 321) && *((_DWORD *)this + 354) )
    {
      CFilePropSheetPage::_ApplyRename(this, 1);
    }
    return 1LL;
  }
  if ( v22 != -202 )
  {
    if ( v22 == -200 )
    {
      if ( *((_DWORD *)this + 3) )
      {
        CFilePropSheetPage::_UpdateOpensWithInfo(this, (__int64)hDlg, v9, a4);
      }
      return 1LL;
    }
    return 0LL;
  }
  v24 = (HWND)*((_QWORD *)this + 171);
  if ( v24 )
  {
    EnableWindow(v24, 0);
  }
  *((_DWORD *)this + 354) = 1;
  if ( !*((_DWORD *)this + 321) || (unsigned int)CFilePropSheetPage::_ApplyRename(this, 0) )
  {
    if ( !*((_DWORD *)this + 296) )
    {
      v26 = IsDlgButtonChecked(*((HWND *)this + 2), 13075);
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          if ( v27 == 1 )
          {
            *((_DWORD *)this + 333) = 2;
          }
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
      {
        *((_DWORD *)this + 335) = IsDlgButtonChecked(*((HWND *)this + 2), 13077) == 1;
      }
      *((_BYTE *)this + 1356) = IsDlgButtonChecked(*((HWND *)this + 2), 13171) != 1;
    }
    v25 = CFilePropSheetPage::_RunWorker(this, (LPTHREAD_START_ROUTINE)CFilePropSheetPage::s_ApplySingleThreadProc);
  }
  else
  {
    *((_DWORD *)this + 354) = 0;
    SetWindowLongPtrW(*((HWND *)this + 2), 0, 2LL);
    v25 = 1;
  }
  v28 = (HWND)*((_QWORD *)this + 171);
  if ( v28 )
  {
    EnableWindow(v28, 1);
  }
  return v25;
}

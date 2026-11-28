/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802D6800
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802D5698 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x180008C84 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180222E90 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802CB1EC (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1802CFD00 (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1802D664C (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a2,
        const struct ViewInfo *a3,
        char a4,
        struct tagRECT *a5)
{
  int v8; // r8d
  ModalWindowExperienceManager *v9; // rcx
  int DefaultWindowRelativeSize; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  int v13; // eax
  int v14; // ecx
  LONG cx; // r12d
  LONG cy; // r13d
  const char *v17; // r9
  int v18; // ebx
  LONG v19; // esi
  LONG left; // ecx
  LONG top; // r8d
  char v23; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v24[7]; // [rsp+29h] [rbp-50h] BYREF
  struct tagSIZE v25; // [rsp+30h] [rbp-49h] BYREF
  struct tagSIZE v26; // [rsp+38h] [rbp-41h] BYREF
  int v27; // [rsp+40h] [rbp-39h]
  float v28[2]; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-29h] BYREF
  tagRECT *v30; // [rsp+58h] [rbp-21h]
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  struct tagSIZE v32; // [rsp+70h] [rbp-9h] BYREF
  int v33; // [rsp+78h] [rbp-1h]
  int v34; // [rsp+7Ch] [rbp+3h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v36; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v30 = a5;
  v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 8LL))(a2);
  v8 = *((_DWORD *)a3 + 26);
  v25.cx = 752 * v8 / 100;
  v25.cy = 768 * v8 / 100;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v28) >= 0 )
  {
    v26.cx = *((_DWORD *)a3 + 26) * (int)v28[0] / 100;
    v26.cy = *((_DWORD *)a3 + 26) * (int)v28[1] / 100;
LABEL_8:
    v25 = v26;
    goto LABEL_11;
  }
  if ( !a4
    && (*(int (__fastcall **)(_QWORD, struct tagSIZE *))(**((_QWORD **)a3 + 1) + 56LL))(*((_QWORD *)a3 + 1), &v32) >= 0 )
  {
    v26.cx = v33 - v32.cx;
    v26.cy = v34 - v32.cy;
    goto LABEL_8;
  }
  DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(v9, a3, &v25);
  v11 = DefaultWindowRelativeSize;
  if ( DefaultWindowRelativeSize >= 0 )
  {
LABEL_11:
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
      &v29,
      (__int64 *)&v26);
    v32 = v26;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v32);
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ModalExperienceOption.ObscureCallerApp",
      0x27u,
      0x26u);
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
            v36,
            v12,
            v24);
    v14 = v24[0];
    if ( v13 < 0 )
      v14 = 0;
    v27 = v14;
    *(_QWORD *)&Rect.left = 0LL;
    cx = v25.cx;
    *(struct tagSIZE *)&Rect.right = v25;
    cy = v25.cy;
    if ( !GetWindowRect(*((HWND *)a3 + 5), &Rect) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x8A6,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v17);
    v18 = 16 * *((_DWORD *)a3 + 26) / 100;
    v19 = v18;
    v23 = 0;
    if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, char *))(*(_QWORD *)a2 + 88LL))(
           a2,
           &v23) >= 0
      && v23 )
    {
      left = Rect.left;
      v18 = (Rect.right - Rect.left - cx) / 2;
      top = Rect.top;
      v19 = (Rect.bottom - Rect.top - cy) / 2;
    }
    else if ( (_BYTE)v27 )
    {
      v18 = 0;
      v19 = 0;
      left = Rect.left;
      v25.cx = (unsigned int)(100 * (Rect.right - Rect.left)) / *((_DWORD *)a3 + 26);
      top = Rect.top;
      v25.cy = (unsigned int)(100 * (Rect.bottom - Rect.top)) / *((_DWORD *)a3 + 26);
      cy = v25.cy;
      cx = v25.cx;
    }
    else
    {
      if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, struct tagSIZE *))(*(_QWORD *)a2 + 72LL))(
             a2,
             &v25) < 0 )
      {
        if ( !a4 && (int)ViewInfo::GetFrameRect(a3, (struct tagRECT *)&hstringHeader) >= 0 )
        {
          left = Rect.left;
          v18 = LODWORD(hstringHeader.Reserved.Reserved1) - Rect.left;
          top = Rect.top;
          v19 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[4] - Rect.top;
          goto LABEL_23;
        }
      }
      else
      {
        v18 = (int)*(float *)&v25.cx;
        v19 = (int)*(float *)&v25.cy;
      }
      left = Rect.left;
      top = Rect.top;
    }
LABEL_23:
    Rect.top = v19 + top;
    Rect.left = v18 + left;
    Rect.right = v18 + left + cx;
    Rect.bottom = v19 + top + cy;
    *v30 = Rect;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v32);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v26);
    v11 = 0;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89A,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)DefaultWindowRelativeSize);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return v11;
}

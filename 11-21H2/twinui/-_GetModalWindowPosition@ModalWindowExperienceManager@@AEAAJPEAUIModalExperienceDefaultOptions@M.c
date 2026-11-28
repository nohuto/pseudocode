/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1802BE768
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x1802BD784 (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@PEAUIModalE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1800441D4 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B1780 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z @ 0x1802B72BC (-GetFrameRect@ViewInfo@@QEBAJPEAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z @ 0x1802BE5B4 (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@PEAUtagSIZE@@@Z.c)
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
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // r8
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
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-41h] BYREF
  int v27; // [rsp+40h] [rbp-39h]
  float v28[2]; // [rsp+48h] [rbp-31h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-29h] BYREF
  tagRECT *v30; // [rsp+58h] [rbp-21h]
  tagRECT Rect; // [rsp+60h] [rbp-19h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-9h] BYREF
  int v33; // [rsp+78h] [rbp-1h]
  int v34; // [rsp+7Ch] [rbp+3h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  __int64 v36; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v30 = a5;
  v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  if ( a2 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_QWORD *)a2 + 8LL))(a2);
  v8 = *((_DWORD *)a3 + 24);
  v25.cx = 752 * v8 / 100;
  v25.cy = 768 * v8 / 100;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_QWORD *)a2 + 56LL))(
         a2,
         v28) >= 0 )
  {
    LODWORD(v26) = *((_DWORD *)a3 + 24) * (int)v28[0] / 100;
    HIDWORD(v26) = *((_DWORD *)a3 + 24) * (int)v28[1] / 100;
LABEL_8:
    v25 = (struct tagSIZE)v26;
    goto LABEL_11;
  }
  if ( !a4
    && (*(int (__fastcall **)(_QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**((_QWORD **)a3 + 1) + 56LL))(
         *((_QWORD *)a3 + 1),
         &v32) >= 0 )
  {
    LODWORD(v26) = v33 - (_DWORD)v32;
    HIDWORD(v26) = v34 - HIDWORD(v32);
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
    v13 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(&v32, v36, v12, v24);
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
        (void *)0x85E,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v17);
    v18 = 16 * *((_DWORD *)a3 + 24) / 100;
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
      v25.cx = (unsigned int)(100 * (Rect.right - Rect.left)) / *((_DWORD *)a3 + 24);
      top = Rect.top;
      v25.cy = (unsigned int)(100 * (Rect.bottom - Rect.top)) / *((_DWORD *)a3 + 24);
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
    v11 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x852,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)DefaultWindowRelativeSize);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  return v11;
}

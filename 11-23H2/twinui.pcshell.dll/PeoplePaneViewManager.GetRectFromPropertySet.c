/*
 * XREFs of ?GetRectFromPropertySet@PeoplePaneViewManager@@AEAAJPEBGPEAUtagRECT@@@Z
 * Callers:
 *     ?GetRectForFlyoutButton@PeoplePaneViewManager@@UEAAJPEAUtagRECT@@@Z
 *     ?GetRectFromContactId@PeoplePaneViewManager@@UEAAJPEBGPEAUtagRECT@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PeoplePaneViewManager::GetRectFromPropertySet(
        PeoplePaneViewManager *this,
        const unsigned __int16 *a2,
        struct tagRECT *a3)
{
  int WindowService; // edi
  int v7; // eax
  int PropertySetSerializer; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v13; // rax
  const WCHAR **Reserved1; // rbx
  const WCHAR *v15; // rcx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, char *); // rdi
  HSTRING_HEADER *v18; // rax
  const WCHAR **v19; // rbx
  const WCHAR *v20; // rcx
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  BOOL WindowRect; // eax
  float v25; // xmm2_4
  float v26; // xmm0_4
  const WCHAR *v27; // [rsp+20h] [rbp-79h] BYREF
  int v28; // [rsp+28h] [rbp-71h]
  __int64 v29; // [rsp+30h] [rbp-69h] BYREF
  __int64 v30; // [rsp+38h] [rbp-61h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-59h] BYREF
  __int64 v32; // [rsp+48h] [rbp-51h] BYREF
  void *v33; // [rsp+50h] [rbp-49h] BYREF
  int v34; // [rsp+58h] [rbp-41h]
  float v35; // [rsp+60h] [rbp-39h] BYREF
  float v36; // [rsp+64h] [rbp-35h]
  float v37; // [rsp+68h] [rbp-31h]
  float v38; // [rsp+6Ch] [rbp-2Dh]
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-29h] BYREF
  __int64 v40; // [rsp+88h] [rbp-11h]
  tagRECT Rect; // [rsp+90h] [rbp-9h] BYREF
  HSTRING_HEADER v42; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v43; // [rsp+B8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v27 = a2;
  SetRectEmpty(a3);
  if ( !*((_QWORD *)this + 73) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      348LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
  WindowService = CoreQueryWindowService(
                    *((_QWORD *)this + 73),
                    (__int64)&GUID_c56c5799_4bb3_7fae_7fad_4db2f6a53eff,
                    (__int64)&GUID_905a0fe0_bc53_11df_8c49_001e4fc686da,
                    (__int64)&v32);
  if ( WindowService >= 0 )
  {
    v31 = 0LL;
    v40 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v40,
           (__int64 *)&v31);
    WindowService = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        357LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_26:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v31);
      goto LABEL_27;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
    PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v30);
    WindowService = PropertySetSerializer;
    if ( PropertySetSerializer < 0 )
    {
      v9 = 361LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)PropertySetSerializer);
LABEL_25:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
      goto LABEL_26;
    }
    PropertySetSerializer = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v30 + 56LL))(v30, v31, v32);
    WindowService = PropertySetSerializer;
    if ( PropertySetSerializer < 0 )
    {
      v9 = 362LL;
      goto LABEL_10;
    }
    v29 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
            &v31,
            &v29);
    WindowService = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        365LL,
        (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v29);
      goto LABEL_25;
    }
    v33 = 0LL;
    v34 = 0;
    v11 = v29;
    v12 = *(int (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v29 + 48LL);
    hstringHeader.Reserved.Reserved1 = &v33;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, &v27);
    LOBYTE(v12) = v12(v11, v13[1].Reserved.Reserved1, &hstringHeader.Reserved.Reserved2[8]) < 0;
    v43 = 0LL;
    Reserved1 = (const WCHAR **)hstringHeader.Reserved.Reserved1;
    RoVariant::RoVariant((RoVariant *)&v27, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
    v15 = *Reserved1;
    *Reserved1 = v27;
    v27 = v15;
    LODWORD(v15) = *((_DWORD *)Reserved1 + 2);
    *((_DWORD *)Reserved1 + 2) = v28;
    v28 = (int)v15;
    RoVariant::~RoVariant((RoVariant *)&v27);
    if ( !(_BYTE)v12 )
    {
      goto LABEL_16;
    }
    v16 = v29;
    v17 = *(__int64 (__fastcall **)(__int64, PVOID, char *))(*(_QWORD *)v29 + 48LL);
    hstringHeader.Reserved.Reserved1 = &v33;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = 0LL;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, (const WCHAR **)off_1807F46C8);
    WindowService = v17(v16, v18[1].Reserved.Reserved1, &hstringHeader.Reserved.Reserved2[8]);
    v43 = 0LL;
    v19 = (const WCHAR **)hstringHeader.Reserved.Reserved1;
    RoVariant::RoVariant((RoVariant *)&v27, *(struct IInspectable **)&hstringHeader.Reserved.Reserved2[8]);
    v20 = *v19;
    *v19 = v27;
    v27 = v20;
    LODWORD(v20) = *((_DWORD *)v19 + 2);
    *((_DWORD *)v19 + 2) = v28;
    v28 = (int)v20;
    RoVariant::~RoVariant((RoVariant *)&v27);
    if ( WindowService < 0 )
    {
      v21 = (unsigned int)WindowService;
      v22 = 374LL;
    }
    else
    {
LABEL_16:
      hstringHeader.Reserved.Reserved1 = v33;
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = v34;
      v23 = RoVariant::Accessor::GetRect(
              (RoVariant::Accessor *)&hstringHeader,
              (struct Windows::Foundation::Rect *)&v35);
      WindowService = v23;
      if ( v23 >= 0 )
      {
        WindowRect = GetWindowRect(*((HWND *)this + 73), &Rect);
        v25 = v35;
        if ( WindowRect )
        {
          v25 = v35 + (float)Rect.left;
          v35 = v25;
          v26 = v36 + (float)Rect.top;
          v36 = v26;
        }
        else
        {
          v26 = v36;
        }
        a3->left = (int)v25;
        a3->top = (int)v26;
        a3->right = (int)v25 + (int)v37;
        a3->bottom = (int)v26 + (int)v38;
        WindowService = 0;
        goto LABEL_23;
      }
      v21 = (unsigned int)v23;
      v22 = 376LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)v21);
LABEL_23:
    RoVariant::~RoVariant((RoVariant *)&v33);
    goto LABEL_24;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
  return (unsigned int)WindowService;
}

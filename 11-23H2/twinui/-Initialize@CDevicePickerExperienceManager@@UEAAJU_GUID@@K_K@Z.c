/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x18022DBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800340E8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E020 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180041EB8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180052C4C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18019BD90 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801A4058 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     WPP_SF_dS @ 0x18022EBD8 (WPP_SF_dS_ea_18022EBD8.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1802532D0 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x180253318 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDevicePickerExperienceManager::Initialize(
        CDevicePickerExperienceManager *this,
        struct _GUID *a2,
        ULONG a3,
        __int64 a4)
{
  _DWORD *v8; // rcx
  HSTRING v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  char v12; // al
  int v13; // eax
  unsigned int v14; // r8d
  CSingleViewShellExperience *v15; // r14
  const wchar_t *Reserved1; // rsi
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  _QWORD *v19; // rcx
  int v20; // edx
  ULONG v22[2]; // [rsp+20h] [rbp-89h]
  const WCHAR *v23; // [rsp+30h] [rbp-79h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-71h] BYREF
  HSTRING v25; // [rsp+50h] [rbp-59h]
  HSTRING_HEADER v26; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v27; // [rsp+70h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v8 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v8 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v8,
      (unsigned __int8 *)dword_1804AF7BA,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&v26);
  *((_QWORD *)this + 14) = a4;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 7, (__int64)this);
  if ( *((_BYTE *)this + 156) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
    }
LABEL_17:
    if ( !StringFromGUID2(a2, sz, 39) )
    {
      v11 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81,
        (int)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
        (const char *)0x80004005LL);
      return v11;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v22[0] = a3;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&hstringHeader,
            L"%s %s %d",
            L"Windows.Internal.ShellExperience.DevicePicker",
            sz,
            *(_QWORD *)v22);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x86,
        (int)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_36;
    }
    v15 = (CDevicePickerExperienceManager *)((char *)this + 160);
    Reserved1 = (const wchar_t *)hstringHeader.Reserved.Reserved1;
    v23 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v23, v14);
    v18 = CSingleViewShellExperience::SetArgs(v15, (HSTRING)v17[1].Reserved.Reserved1);
    v11 = v18;
    if ( v18 < 0 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_36;
      }
      v20 = 14;
    }
    else
    {
      v18 = CSingleViewShellExperience::Show(v15, 0LL);
      v11 = v18;
      if ( v18 >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCu,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            Reserved1);
        }
        goto LABEL_36;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_36:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        return v11;
      }
      v20 = 13;
    }
    WPP_SF_dS(v19[2], v20, (unsigned int)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v18, (__int64)Reserved1);
    goto LABEL_36;
  }
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.DevicePicker",
    0x2Eu,
    0x2Du);
  v9 = v25;
  v27 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v26,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v10 = CSingleViewShellExperience::RuntimeClassInitialize(
          (CDevicePickerExperienceManager *)((char *)this + 160),
          (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
          *((struct IServiceProvider **)this + 8),
          v27,
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
        v10);
    }
    v12 = 0;
  }
  *((_BYTE *)this + 156) = v12;
  if ( (v11 & 0x80000000) == 0 )
    goto LABEL_17;
  return v11;
}

/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dS
 *     WPP_SF_S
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
  HSTRING *v14; // r14
  const wchar_t *Reserved1; // rsi
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  USHORT v19; // dx
  ULONG v21[2]; // [rsp+20h] [rbp-89h]
  const WCHAR *v22; // [rsp+30h] [rbp-79h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-71h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-59h]
  HSTRING_HEADER v25; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v26; // [rsp+70h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v8 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v8 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v8,
      (unsigned __int8 *)dword_1804AF7BA,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)&v25);
  }
  *((_QWORD *)this + 14) = a4;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 7, (__int64)this);
  if ( *((_BYTE *)this + 156) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
    }
LABEL_17:
    if ( !StringFromGUID2(a2, sz, 39) )
    {
      v11 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        129LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
        (const char *)0x80004005LL);
      return v11;
    }
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v21[0] = a3;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&hstringHeader,
            L"%s %s %d",
            L"Windows.Internal.ShellExperience.DevicePicker",
            sz,
            *(_QWORD *)v21);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        134LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_36;
    }
    v14 = (HSTRING *)((char *)this + 160);
    Reserved1 = (const wchar_t *)hstringHeader.Reserved.Reserved1;
    v22 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v22);
    v17 = CSingleViewShellExperience::SetArgs(v14, (HSTRING)v16[1].Reserved.Reserved1);
    v11 = v17;
    if ( v17 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        goto LABEL_36;
      }
      v19 = 14;
    }
    else
    {
      v17 = CSingleViewShellExperience::Show((__int64)v14, 0LL);
      v11 = v17;
      if ( v17 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
            Reserved1);
        }
        goto LABEL_36;
      }
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
LABEL_36:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        return v11;
      }
      v19 = 13;
    }
    WPP_SF_dS(v18->Logger, v19, &WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v17, Reserved1);
    goto LABEL_36;
  }
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.DevicePicker",
    0x2Eu,
    0x2Du);
  v9 = v24;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v25,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v10 = CSingleViewShellExperience::RuntimeClassInitialize(
          (CDevicePickerExperienceManager *)((char *)this + 160),
          (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
          *((struct IServiceProvider **)this + 8),
          v26,
          v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = 1;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v10);
    }
    v12 = 0;
  }
  *((_BYTE *)this + 156) = v12;
  if ( (v11 & 0x80000000) == 0 )
  {
    goto LABEL_17;
  }
  return v11;
}

/*
 * XREFs of ?ConfigureCrashText@AppCrashUI@@AEAAJXZ
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$As@UIApplicationHost@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationHost@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIPickerInternal@@@?$ComPtr@UIFilePickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1AutoDefer@DirectUI@@QEAA@XZ
 *     ?GetClassNameForPickerType@AppCrashUI@@AEAAJW4PICKER_TYPE@@PEAPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetClassAndForegroundColor@AppCrashUI@@AEAAJPEAVElement@DirectUI@@PEBGK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCrashUI::ConfigureCrashText(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  int ClassNameForPickerType; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rsi
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  AppCrashUI *v13; // rcx
  struct DirectUI::Element *v14; // rbx
  __int64 v15; // r9
  unsigned int v16; // edi
  int v17; // eax
  AppCrashUI *v18; // rcx
  unsigned int v19; // esi
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int16 *v23; // [rsp+30h] [rbp-28h] BYREF
  AppCrashUI *v24; // [rsp+38h] [rbp-20h] BYREF
  _DWORD v25[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  int v27; // [rsp+80h] [rbp+28h] BYREF
  unsigned int v28; // [rsp+88h] [rbp+30h] BYREF
  unsigned int v29; // [rsp+90h] [rbp+38h] BYREF
  __int64 v30; // [rsp+98h] [rbp+40h] BYREF

  v24 = (AppCrashUI *)this;
  v25[0] = 0;
  DirectUI::Element::StartDefer((__int64)this, (__int64)v25);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(this[32], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      84LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v2);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    DirectUI::AutoDefer::~AutoDefer((DirectUI::AutoDefer *)&v24);
    return v3;
  }
  v30 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IApplicationHost>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppvOut,
         &v30);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = 88LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v4);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    goto LABEL_29;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 24LL))(v30, &v29);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = 90LL;
    goto LABEL_5;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v30 + 32LL))(v30, &v28);
  v3 = v4;
  if ( v4 < 0 )
  {
    v5 = 92LL;
    goto LABEL_5;
  }
  v21 = 0LL;
  ClassNameForPickerType = Microsoft::WRL::ComPtr<IFilePickerInternal>::As<IPickerInternal>(
                             (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppvOut,
                             &v21);
  v3 = ClassNameForPickerType;
  if ( ClassNameForPickerType < 0 )
  {
    v7 = 96LL;
LABEL_26:
    v15 = (unsigned int)ClassNameForPickerType;
    goto LABEL_27;
  }
  ClassNameForPickerType = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 32LL))(v21, &v27);
  v3 = ClassNameForPickerType;
  if ( ClassNameForPickerType < 0 )
  {
    v7 = 98LL;
    goto LABEL_26;
  }
  ClassNameForPickerType = AppCrashUI::GetClassNameForPickerType(v8, v27, (const wchar_t **)&v23);
  v3 = ClassNameForPickerType;
  if ( ClassNameForPickerType < 0 )
  {
    v7 = 100LL;
    goto LABEL_26;
  }
  ClassNameForPickerType = DirectUI::Element::SetBackgroundColor((__int64)this, v28);
  v3 = ClassNameForPickerType;
  if ( ClassNameForPickerType < 0 )
  {
    v7 = 103LL;
    goto LABEL_26;
  }
  v9 = StrToID((__int64)L"CrashTextPrimary");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v9);
  v11 = StrToID((__int64)L"CrashTextSecondary");
  v12 = DirectUI::Element::FindDescendent((__int64)this, v11);
  v14 = (struct DirectUI::Element *)v12;
  if ( !Descendent )
  {
    v3 = -2147418113;
    v15 = 2147549183LL;
    v7 = 108LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    goto LABEL_28;
  }
  if ( !v12 )
  {
    v3 = -2147418113;
    v15 = 2147549183LL;
    v7 = 109LL;
    goto LABEL_27;
  }
  v16 = ((int)((double)HIBYTE(v29) * 0.6) << 24) | v29 & 0xFFFFFF;
  v17 = AppCrashUI::SetClassAndForegroundColor(v13, Descendent, v23, v29);
  v19 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v3 = v19;
    goto LABEL_29;
  }
  ClassNameForPickerType = AppCrashUI::SetClassAndForegroundColor(v18, v14, v23, v16);
  v3 = ClassNameForPickerType;
  if ( ClassNameForPickerType < 0 )
  {
    v7 = 117LL;
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( v25[0] )
  {
    DirectUI::Element::EndDefer((__int64)v24);
  }
  return 0LL;
}

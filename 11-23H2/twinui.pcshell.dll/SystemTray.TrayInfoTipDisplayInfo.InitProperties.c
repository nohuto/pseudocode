/*
 * XREFs of ?InitProperties@TrayInfoTipDisplayInfo@SystemTray@@AEAAXPEAUHSTRING__@@_N@Z
 * Callers:
 *     ?RuntimeClassInitialize@TrayInfoTipDisplayInfo@SystemTray@@QEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@_W@Z
 *     ??$GetAs@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@PropertySetAssembler@@AEAA?AV?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@XZ
 *     ??$InsertHString@PEB_W@PropertySetAssembler@@QEAA_NPEB_WPEAUHSTRING__@@1@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemTray::TrayInfoTipDisplayInfo::InitProperties(
        SystemTray::TrayInfoTipDisplayInfo *this,
        HSTRING a2,
        unsigned __int8 a3)
{
  unsigned int v3; // r15d
  HRESULT v6; // eax
  LPVOID v7; // rbx
  int (__fastcall *v8)(LPVOID, PCWSTR, _QWORD, WCHAR *); // rdi
  PCWSTR StringRawBuffer; // rax
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, char *); // rsi
  __int64 v15; // rcx
  int v16; // eax
  int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR sourceString[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v3 = a3;
  v18 = 0LL;
  v6 = CoCreateInstance(
         &GUID_561df0d0_72eb_46f1_8d0a_5597dbbe6578,
         0LL,
         4u,
         &GUID_63672622_6d18_42ce_9cef_7a0118cd4dfe,
         &v18);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      179LL,
      (__int64)"pcshell\\twinui\\systemtraywpnextension\\lib\\trayinfotipdisplayinfo.cpp",
      (const char *)(unsigned int)v6,
      ppv);
  }
  v20 = 0LL;
  v7 = v18;
  v8 = *(int (__fastcall **)(LPVOID, PCWSTR, _QWORD, WCHAR *))(*(_QWORD *)v18 + 24LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( v8(v7, StringRawBuffer, v3, sourceString) >= 0 )
  {
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, sourceString);
    PropertySetAssembler::InsertHString<wchar_t const *>(
      (PropertySetAssembler *)&v20,
      v11,
      (HSTRING)v10[1].Reserved.Reserved1,
      v12);
  }
  PropertySetAssembler::GetAs<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v20,
    &v19);
  v13 = v19;
  if ( v19 )
  {
    v14 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v19 + 72LL);
    v15 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = 0LL;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = v14(v13, (char *)this + 88);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        193LL,
        (__int64)"pcshell\\twinui\\systemtraywpnextension\\lib\\trayinfotipdisplayinfo.cpp",
        (const char *)(unsigned int)v16,
        260);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20 + 1);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
}

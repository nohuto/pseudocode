/*
 * XREFs of ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x18024DDB0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x180251490 (std--_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_--_Do_call.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180188608 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1-CloseServiceHandle@@YAH.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper(
        __int64 a1,
        __m128i *a2,
        char a3,
        char a4)
{
  SC_HANDLE v9; // rbx
  signed int LastError; // eax
  const WCHAR *v11; // rax
  SC_HANDLE v12; // rbx
  DWORD v13; // eax
  const char *v14; // r9
  char v15; // al
  unsigned int v16[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v17[2]; // [rsp+28h] [rbp-70h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+38h] [rbp-60h] BYREF
  _QWORD v19[4]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v17[1] = a1;
  if ( !a3 && a4 )
  {
    *(_DWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_BYTE *)(a1 + 40) = 2;
    return a1;
  }
  v9 = OpenSCManagerW(0LL, 0LL, 4u);
  v17[0] = (__int64)v9;
  LastError = GetLastError();
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  if ( !v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x52D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)LastError,
      v16[0]);
  v11 = (const WCHAR *)std::wstring::wstring(v19, a2);
  if ( *((_QWORD *)v11 + 3) >= 8uLL )
    v11 = *(const WCHAR **)v11;
  v12 = OpenServiceW(v9, v11, 4u);
  *(_QWORD *)v16 = v12;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  if ( !v12 )
  {
    v13 = GetLastError();
    if ( v13 != 1060 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x543,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        (const char *)v13,
        v16[0]);
    *(_DWORD *)a1 = 0;
    if ( a3 )
      *(_QWORD *)(a1 + 8) = 0LL;
    else
      *(_QWORD *)(a1 + 8) = 1LL;
LABEL_14:
    *(_BYTE *)(a1 + 40) = 2;
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((__int64 *)v16);
    wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(v17);
    return a1;
  }
  if ( a3 )
  {
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( !QueryServiceStatus(v12, &ServiceStatus) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x550,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
        v14);
    v15 = ServiceStatus.dwCurrentState == 4;
    *(_DWORD *)a1 = 0;
    *(_QWORD *)(a1 + 8) = a4 == v15;
    goto LABEL_14;
  }
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(a1 + 40) = 2;
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((__int64 *)v16);
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>(v17);
  return a1;
}

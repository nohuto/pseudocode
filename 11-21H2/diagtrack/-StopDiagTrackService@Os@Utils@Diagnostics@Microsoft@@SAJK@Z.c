/*
 * XREFs of ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x18018A2A8
 * Callers:
 *     UtcSysprepGeneralize @ 0x18018ACD0 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1?CloseServiceHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180188608 (--1-$unique_storage@U-$resource_policy@PEAUSC_HANDLE__@@$$A6AHPEAU1@@Z$1-CloseServiceHandle@@YAH.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::StopDiagTrackService()
{
  SC_HANDLE v0; // rax
  const char *v1; // r9
  unsigned int v2; // edi
  const char *v3; // r9
  __int64 v4; // rdx
  unsigned int v5; // eax
  signed int v6; // eax
  bool v7; // zf
  unsigned int i; // esi
  unsigned int LastError; // ebx
  SC_HANDLE v11; // [rsp+20h] [rbp-40h] BYREF
  SC_HANDLE v12; // [rsp+28h] [rbp-38h] BYREF
  _SERVICE_STATUS ServiceStatus; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  v2 = 0;
  v11 = v0;
  if ( !v0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x673,
                  (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
                  v1);
    goto LABEL_25;
  }
  v12 = OpenServiceW(v0, L"diagtrack", 0x24u);
  if ( !v12 )
  {
    v6 = GetLastError();
    v7 = v6 == 1060;
    goto LABEL_19;
  }
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  if ( QueryServiceStatus(v12, &ServiceStatus) )
  {
    if ( ServiceStatus.dwCurrentState == 1 )
    {
LABEL_23:
      LastError = v2;
      goto LABEL_17;
    }
    if ( ControlService(v12, 1u, &ServiceStatus) )
    {
      for ( i = 0; i < 5; ++i )
      {
        Sleep(0x3E8u);
        if ( !QueryServiceStatus(v12, &ServiceStatus) )
        {
          v4 = 1683LL;
          goto LABEL_5;
        }
        if ( ServiceStatus.dwCurrentState == 1 )
          goto LABEL_23;
      }
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x69C,
             (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
             (const char *)0x5B4);
      goto LABEL_16;
    }
    v6 = GetLastError();
    v7 = v6 == 1062;
LABEL_19:
    if ( !v7 )
    {
      if ( v6 > 0 )
        v2 = (unsigned __int16)v6 | 0x80070000;
      else
        v2 = v6;
    }
    goto LABEL_23;
  }
  v4 = 1664LL;
LABEL_5:
  v5 = wil::details::in1diag3::Return_GetLastError(
         retaddr,
         (void *)v4,
         (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
         v3);
LABEL_16:
  LastError = v5;
LABEL_17:
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((__int64 *)&v12);
LABEL_25:
  wil::details::unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<SC_HANDLE__ *,int (SC_HANDLE__ *),&int CloseServiceHandle(SC_HANDLE__ *),wistd::integral_constant<unsigned __int64,0>,SC_HANDLE__ *,SC_HANDLE__ *,0,std::nullptr_t>>((__int64 *)&v11);
  return LastError;
}

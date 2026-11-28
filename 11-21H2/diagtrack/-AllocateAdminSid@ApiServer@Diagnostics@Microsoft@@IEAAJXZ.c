/*
 * XREFs of ?AllocateAdminSid@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18029F844
 * Callers:
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E0818 (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18029F940 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18006EDE4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x1800F43C4 (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180166BB0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::AllocateAdminSid(Microsoft::Diagnostics::ApiServer *this)
{
  PSID *Sid; // rbx
  NTSTATUS v2; // eax
  _BYTE v4[4]; // [rsp+60h] [rbp+27h] BYREF
  DWORD LastError; // [rsp+64h] [rbp+2Bh]
  __int64 v6; // [rsp+68h] [rbp+2Fh] BYREF
  HLOCAL (__stdcall *v7)(HLOCAL); // [rsp+70h] [rbp+37h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+78h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = (PSID *)((char *)this + 8);
  *(_DWORD *)IdentifierAuthority.Value = 0;
  if ( *((_QWORD *)this + 1) )
  {
    v6 = *((_QWORD *)this + 1);
    v4[0] = 0;
    LastError = GetLastError();
    v7 = LocalFree;
    wistd::invoke<void * (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v7, &v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v4);
  }
  *Sid = 0LL;
  v2 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, Sid);
  if ( v2 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x98,
             (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
             (const char *)(unsigned int)v2);
}

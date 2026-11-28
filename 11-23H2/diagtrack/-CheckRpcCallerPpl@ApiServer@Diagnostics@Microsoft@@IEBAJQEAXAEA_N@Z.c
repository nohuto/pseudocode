/*
 * XREFs of ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x1802DB52C
 * Callers:
 *     _lambda_869a20142edc1937db65fca444106717_::operator() @ 0x1801F6000 (_lambda_869a20142edc1937db65fca444106717_--operator().c)
 *     _lambda_8b59b571ccb40c14f7ea598091bd2303_::operator() @ 0x1801F6304 (_lambda_8b59b571ccb40c14f7ea598091bd2303_--operator().c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800D646C (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::CheckRpcCallerPpl(
        Microsoft::Diagnostics::ApiServer *this,
        void *const a2,
        bool *a3)
{
  RPC_STATUS v5; // eax
  int LastError; // ebx
  HANDLE v7; // rax
  const char *v8; // r9
  void *v10; // [rsp+20h] [rbp-98h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[56]; // [rsp+38h] [rbp-80h] BYREF
  DWORD dwProcessId; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  *a3 = 0;
  memset_0(v12, 0, 0x68uLL);
  RpcCallAttributes[0] = 2;
  RpcCallAttributes[1] = 16;
  v5 = RpcServerInqCallAttributesW(a2, RpcCallAttributes);
  LastError = v5;
  if ( v5 > 0 )
    LastError = (unsigned __int16)v5 | 0x80010000;
  if ( LastError >= 0 )
  {
    v7 = OpenProcess(0x1000u, 0, dwProcessId);
    v10 = v7;
    if ( (((unsigned __int64)v7 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      *a3 = Microsoft::Diagnostics::Utils::Os::IsProcessPpl(v7);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x14B,
                    (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
                    v8);
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x144,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      (const char *)(unsigned int)LastError);
  }
  return (unsigned int)LastError;
}

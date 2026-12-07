/*
 * XREFs of ?GetLastErrorFailHr@details@wil@@YAJXZ
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEB_W$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed __int32 LastError; // ecx
  __int64 result; // rax
  wil::details *v3; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LastError = GetLastError();
  if ( !LastError )
  {
    LODWORD(v3) = -2147024228;
    wil::details::ReportFailure_Hr<2>(0LL, 0LL, 0LL, 0LL, 0LL, retaddr, v3);
    LastError = 668;
  }
  result = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
  {
    return (unsigned int)LastError;
  }
  return result;
}

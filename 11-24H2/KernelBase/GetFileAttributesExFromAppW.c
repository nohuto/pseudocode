/*
 * XREFs of GetFileAttributesExFromAppW @ 0x180105510
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___ @ 0x1801055C4 (_anonymous_namespace_--CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012DC84 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetFileAttributesExFromAppW(
        LPCWSTR lpFileName,
        GET_FILEEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFileInformation)
{
  BOOL v3; // edi
  ULONG LastErrorValue; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-40h] BYREF
  LPVOID v7; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR v8; // [rsp+40h] [rbp-20h] BYREF
  GET_FILEEX_INFO_LEVELS v9; // [rsp+48h] [rbp-18h] BYREF

  v8 = lpFileName;
  v6[0] = &v8;
  v9 = fInfoLevelId;
  v6[1] = &v9;
  v3 = 0;
  v7 = lpFileInformation;
  v6[2] = &v7;
  LastErrorValue = 0;
  if ( !(unsigned int)anonymous_namespace_::CallUnbrokered__lambda_e9a94c9576924eee4859b4e3461a257c___(v6) )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( (unsigned __int8)anonymous_namespace_::ShouldBrokerFromAppApi(LastErrorValue) )
      LastErrorValue = BrokeredGetFileAttributesExW(1LL, v8, (unsigned int)v9, v7);
  }
  RtlSetLastWin32Error(LastErrorValue);
  LOBYTE(v3) = LastErrorValue == 0;
  return v3;
}

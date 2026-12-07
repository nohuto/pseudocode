/*
 * XREFs of VslDebugProtectSecureProcessMemory
 * Callers:
 *     MiProtectEnclavePages
 *     NtProtectVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslDebugProtectSecureProcessMemory(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 v10; // rcx
  __int64 result; // rax
  _QWORD v12[14]; // [rsp+20h] [rbp-98h] BYREF

  memset(v12, 0, 0x68uLL);
  v12[1] = *(_QWORD *)(a1 + 992);
  v12[3] = *a3;
  LOBYTE(v10) = 2;
  v12[4] = *a4;
  v12[5] = a5;
  v12[2] = a2;
  result = VslpEnterIumSecureMode(v10, 39LL, 0LL, v12);
  if ( (int)result >= 0 )
  {
    *a3 = v12[3];
    *a4 = v12[4];
    *a6 = v12[5];
  }
  return result;
}

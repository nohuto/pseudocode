/*
 * XREFs of _GetOverlayPackageTypeFromKey
 * Callers:
 *     GetOverlayFilePathUsingChecksum
 * Callees:
 *     QueryRegistryValue
 *     RtlInitUnicodeString
 */

__int64 __fastcall GetOverlayPackageTypeFromKey(HANDLE KeyHandle, _DWORD *a2)
{
  __int64 result; // rax
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0;
  LODWORD(v7) = 4;
  RtlInitUnicodeString(&ValueName, L"Type");
  result = QueryRegistryValue(KeyHandle, &ValueName, &v6, a2, &v7);
  if ( (_DWORD)result == -1073741772 )
  {
    *a2 = 0;
    return 0LL;
  }
  else if ( (int)result >= 0 && v6 != 4 )
  {
    return 3221225508LL;
  }
  return result;
}

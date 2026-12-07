/*
 * XREFs of _CmIsDevicePresent
 * Callers:
 *     _CmEnumSubkeyCallback
 *     PiPnpRtlEnumeratorFilterCallback
 *     PiPnpRtlServiceFilterCallback
 * Callees:
 *     _NtPlugPlayGetDeviceStatus
 *     RtlInitUnicodeStringEx
 */

int __fastcall CmIsDevicePresent(__int64 a1, const WCHAR *a2, _BYTE *a3)
{
  int result; // eax
  int v6; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING v7[2]; // [rsp+38h] [rbp-20h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0;
  v6 = 0;
  v9 = 0;
  v7[0] = 0LL;
  if ( !a3 )
  {
    return -1073741811;
  }
  result = RtlInitUnicodeStringEx(v7, a2);
  if ( result < 0
    || (result = NtPlugPlayGetDeviceStatus(a1, (__int64)v7, (__int64)&v6, (__int64)&v9, (__int64)&v8), result < 0) )
  {
    if ( result == -1073741810 )
    {
      result = 0;
      *a3 = 0;
    }
  }
  else
  {
    *a3 = 1;
  }
  return result;
}

/*
 * XREFs of ExpSecurePoolDestroy
 * Callers:
 *     ExDestroyPool
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall ExpSecurePoolDestroy(ULONG_PTR BugCheckParameter2)
{
  __int64 result; // rax
  _QWORD v3[14]; // [rsp+30h] [rbp-88h] BYREF

  memset(v3, 0, 0x68uLL);
  v3[1] = BugCheckParameter2;
  result = VslpEnterIumSecureMode(2u, 80, 0, (ULONGLONG)v3);
  if ( (int)result < 0 )
  {
    KeBugCheckEx(0xC2u, 0x10uLL, BugCheckParameter2, (int)result, 0LL);
  }
  return result;
}

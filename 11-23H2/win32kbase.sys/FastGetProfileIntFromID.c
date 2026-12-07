/*
 * XREFs of FastGetProfileIntFromID
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     __security_check_cookie
 *     FastGetProfileIntW
 *     RtlLoadStringOrError
 */

__int64 __fastcall FastGetProfileIntFromID(
        const UNICODE_STRING *a1,
        unsigned int a2,
        ULONG MessageId,
        ULONG a4,
        PULONG Value,
        int a6)
{
  WCHAR v10[80]; // [rsp+30h] [rbp-C8h] BYREF

  RtlLoadStringOrError(MessageId, v10, 80, 0);
  return FastGetProfileIntW(a1, a2, v10, a4, Value, a6);
}

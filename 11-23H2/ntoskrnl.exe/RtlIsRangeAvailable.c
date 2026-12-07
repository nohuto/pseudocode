/*
 * XREFs of RtlIsRangeAvailable
 * Callers:
 *     <none>
 * Callees:
 *     RtlGetFirstRange
 *     RtlpIsRangeAvailable
 */

__int64 __fastcall RtlIsRangeAvailable(
        __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        unsigned __int8 a5,
        __int64 a6,
        unsigned __int8 (__fastcall *a7)(__int64),
        char *a8)
{
  __int64 result; // rax
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13[5]; // [rsp+58h] [rbp-30h] BYREF

  memset(v13, 0, 32);
  result = RtlGetFirstRange(a1, (__int64)v13, &v12);
  if ( (_DWORD)result == -2147483622 )
  {
    *a8 = 1;
  }
  else
  {
    if ( (int)result < 0 )
    {
      return result;
    }
    *a8 = RtlpIsRangeAvailable(v13, a2, a3, a5, a4 & 1, a4 & 2, 1, a6, a7);
  }
  return 0LL;
}

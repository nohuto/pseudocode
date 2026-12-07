/*
 * XREFs of RtlUnicodeStringCbCatStringN
 * Callers:
 *     AslpPathWildcardAllocMatchNode
 * Callees:
 *     RtlUnicodeStringValidateDestWorker
 *     RtlWideCharArrayCopyStringWorker
 */

__int64 __fastcall RtlUnicodeStringCbCatStringN(_WORD *a1, _WORD *a2, unsigned __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v7; // rdi
  __int16 v8; // bx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v12; // [rsp+88h] [rbp+38h] BYREF

  v10 = 0LL;
  v12 = 0LL;
  v9 = 0LL;
  result = RtlUnicodeStringValidateDestWorker((__int64)a1, &v10, &v12, &v9);
  if ( (int)result >= 0 )
  {
    v7 = a3 >> 1;
    if ( v7 <= 0x7FFF )
    {
      v11 = 0LL;
      v8 = v9;
      result = RtlWideCharArrayCopyStringWorker(v10 + 2 * v9, v12 - v9, &v11, a2, v7);
      *a1 = 2 * (v11 + v8);
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}

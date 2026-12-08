/*
 * XREFs of RtlUnicodeStringCopy
 * Callers:
 *     RtlGetFullPathName_Ustr
 *     RtlpEnsureTailingSlashAndAddToList
 * Callees:
 *     RtlUnicodeStringValidateDestWorker
 *     RtlUnicodeStringValidateSrcWorker
 *     RtlWideCharArrayCopyWorker
 */

__int64 __fastcall RtlUnicodeStringCopy(_UNICODE_STRING *a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v5; // r11
  _WORD *v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  result = RtlUnicodeStringValidateDestWorker((__int64)a1, v8, (unsigned __int64 *)&v7, 0LL);
  if ( (int)result >= 0 )
  {
    v9 = 0LL;
    result = RtlUnicodeStringValidateSrcWorker(a2, &v6, &v10);
    if ( (int)result >= 0 )
    {
      result = RtlWideCharArrayCopyWorker(v8[0], v7, &v9, v6, v10);
      v5 = v9;
    }
    a1->Length = 2 * v5;
  }
  return result;
}

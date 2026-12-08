/*
 * XREFs of RtlUnicodeStringCopyString
 * Callers:
 *     RtlGetFullPathName_Ustr
 * Callees:
 *     RtlUnicodeStringValidateDestWorker
 *     RtlWideCharArrayCopyStringWorker
 */

__int64 __fastcall RtlUnicodeStringCopyString(_UNICODE_STRING *a1, _WORD *a2)
{
  int v4; // r9d
  __int64 v6[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v4 = RtlUnicodeStringValidateDestWorker((__int64)a1, v6, (unsigned __int64 *)&v8, 0LL);
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    v4 = RtlWideCharArrayCopyStringWorker(v6[0], v8, &v7, a2, 0x7FFFLL);
    a1->Length = 2 * v7;
  }
  return (unsigned int)v4;
}

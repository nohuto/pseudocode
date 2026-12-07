/*
 * XREFs of SdbpExpandSummaryMsg
 * Callers:
 *     SdbpConvertResourcesToStrings
 * Callees:
 *     __security_check_cookie
 *     AslStringDuplicate
 *     AslStringReplaceArray
 */

unsigned __int16 *__fastcall SdbpExpandSummaryMsg(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 *v6; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v7; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v8[3]; // [rsp+40h] [rbp-40h] BYREF
  wchar_t *v9[3]; // [rsp+58h] [rbp-28h] BYREF

  v6 = a1;
  v9[0] = L"<APP>";
  v9[1] = L"<VENDOR>";
  v9[2] = L"<PARAMETER1>";
  if ( a1 )
  {
    v8[0] = a2;
    v8[1] = a3;
    v8[2] = a4;
    if ( (int)AslStringReplaceArray(&v7, a1, v9, (__int64)v8) >= 0 )
    {
      return v7;
    }
  }
  AslStringDuplicate(&v6, a1);
  return v6;
}

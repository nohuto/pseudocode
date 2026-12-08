/*
 * XREFs of AslGuidToString_UStr
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     AslAlloc
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfW
 */

__int64 __fastcall AslGuidToString_UStr(UNICODE_STRING *a1, unsigned int *a2)
{
  wchar_t *v4; // r14
  unsigned int v5; // ebx
  NTSTATUS v6; // eax

  *(_DWORD *)&a1->Length = 5111884;
  v4 = (wchar_t *)AslAlloc((__int64)a1, 0x4EuLL);
  if ( v4 )
  {
    v6 = RtlStringCchPrintfW(
           v4,
           (unsigned __int64)a1->MaximumLength >> 1,
           L"{%08lx-%04hx-%04hx-%02hx%02hx-%02hx%02hx%02hx%02hx%02hx%02hx}",
           *a2,
           *((unsigned __int16 *)a2 + 2),
           *((unsigned __int16 *)a2 + 3),
           *((unsigned __int8 *)a2 + 8),
           *((unsigned __int8 *)a2 + 9),
           *((unsigned __int8 *)a2 + 10),
           *((unsigned __int8 *)a2 + 11),
           *((unsigned __int8 *)a2 + 12),
           *((unsigned __int8 *)a2 + 13),
           *((unsigned __int8 *)a2 + 14),
           *((unsigned __int8 *)a2 + 15));
    v5 = v6;
    if ( v6 >= 0 )
    {
      a1->Buffer = v4;
      return 0;
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslGuidToString_UStr", 266LL, (__int64)"RtlStringCchPrintfW failed [%x]", v6);
      ExFreePoolWithTag(v4, 'tpPA');
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"AslGuidToString_UStr", 246LL, (__int64)"Out of memory");
    return (unsigned int)-1073741801;
  }
  return v5;
}

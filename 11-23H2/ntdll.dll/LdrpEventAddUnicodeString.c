/*
 * XREFs of LdrpEventAddUnicodeString
 * Callers:
 *     LdrpLogDelayLoadTrigger
 *     LdrpLogEtwDllSearchResults
 *     LdrpLogEtwEvent
 * Callees:
 *     RtlStringCchCopyExW
 */

unsigned __int64 __fastcall LdrpEventAddUnicodeString(_UNICODE_STRING *a1, _WORD *a2, unsigned int a3, int *a4)
{
  unsigned __int64 result; // rax
  int v7; // ecx
  __int64 v8[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  result = (unsigned __int64)a2;
  if ( a1 && a1->Length )
  {
    RtlStringCchCopyExW(a2, (unsigned __int64)a3 >> 1, (__int64)a1->Buffer, v8, &v9);
    result = (unsigned int)(1 - v9);
    v7 = a3 + 2 * result;
  }
  else
  {
    v7 = 2;
    if ( a3 < 2 )
    {
      v7 = 0;
    }
    else
    {
      *a2 = 0;
    }
  }
  *a4 = v7;
  return result;
}

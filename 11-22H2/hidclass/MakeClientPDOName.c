/*
 * XREFs of MakeClientPDOName @ 0x1C0035760
 * Callers:
 *     CreateOneCollectionPdo @ 0x1C0010B7C (CreateOneCollectionPdo.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00038D0 (RtlStringCbPrintfW.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C001CB88 (TraceLoggingStrSafeOverflow.c)
 */

_UNICODE_STRING *__fastcall MakeClientPDOName(unsigned __int16 *a1, int a2)
{
  _UNICODE_STRING *Pool2; // rbx
  __int64 v5; // rsi
  wchar_t *v6; // rax
  WCHAR *v7; // rdi

  Pool2 = (_UNICODE_STRING *)ExAllocatePool2(64LL, 16LL, 1130654024LL);
  if ( Pool2 )
  {
    v5 = *a1;
    v6 = (wchar_t *)ExAllocatePool2(256LL, v5 + 42, 1130654024LL);
    v7 = (WCHAR *)v6;
    if ( v6 )
    {
      if ( RtlStringCbPrintfW(v6, v5 + 42, L"%s#COLLECTION%08x", *((_QWORD *)a1 + 1), a2) >= 0 )
      {
        RtlInitUnicodeString(Pool2, v7);
      }
      else
      {
        TraceLoggingStrSafeOverflow();
        ExFreePoolWithTag(Pool2, 0);
        Pool2 = 0LL;
        ExFreePoolWithTag(v7, 0);
      }
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
      return 0LL;
    }
  }
  return Pool2;
}

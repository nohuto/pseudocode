/*
 * XREFs of ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140023418
 * Callers:
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x140022ED0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 * Callees:
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x140023490 (-NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z.c)
 */

ULONG __fastcall NotifySetEnvironmentVariable(unsigned __int16 **a1, const unsigned __int16 *a2, PCWSTR SourceString)
{
  int inited; // eax
  struct _UNICODE_STRING *v6; // r8
  _UNICODE_STRING v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  if ( SourceString )
  {
    if ( *SourceString )
    {
      inited = RtlInitUnicodeStringEx(&v8, SourceString);
      if ( inited < 0 )
        return RtlNtStatusToDosError(inited);
    }
  }
  v6 = &v8;
  if ( !v8.Buffer )
    v6 = 0LL;
  return NotifySetEnvironmentVariableUnicode(a1, a2, v6);
}

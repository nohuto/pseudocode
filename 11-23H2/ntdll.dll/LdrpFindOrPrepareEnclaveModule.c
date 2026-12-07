/*
 * XREFs of LdrpFindOrPrepareEnclaveModule
 * Callers:
 *     LdrpEnclaveAddDependentModule
 *     LdrpLoadDependentModuleInternal
 * Callees:
 *     LdrpCreatePendingEnclaveModule
 *     RtlEqualUnicodeString
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall LdrpFindOrPrepareEnclaveModule(
        _QWORD *a1,
        const UNICODE_STRING *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 ***a6,
        __int64 a7)
{
  unsigned int v7; // edi
  UNICODE_STRING *v9; // rsi
  BOOLEAN v11; // al
  UNICODE_STRING *v12; // rcx
  __int64 **i; // rbx

  v7 = 0;
  v9 = (UNICODE_STRING *)a2;
  *a6 = 0LL;
  if ( (a4 & 0x20) != 0 )
  {
    if ( RtlEqualUnicodeString(&stru_1801345E0, a2, 1u) )
    {
      if ( a5 == a1[15] || a5 == a1[16] )
      {
        v9 = (UNICODE_STRING *)&unk_180134620;
      }
    }
    else
    {
      v11 = RtlPrefixUnicodeString(&stru_1801345F0, v9, 1u);
      v12 = (UNICODE_STRING *)&unk_180134620;
      if ( !v11 )
      {
        v12 = v9;
      }
      v9 = v12;
    }
  }
  for ( i = (__int64 **)a1[12]; ; i = (__int64 **)*i )
  {
    if ( i == a1 + 12 )
    {
      return (unsigned int)LdrpCreatePendingEnclaveModule(a1, (const void **)v9, a4, 8, a3, a5, a6, a7);
    }
    if ( RtlEqualUnicodeString(v9, (PCUNICODE_STRING)i[22], 1u) )
    {
      break;
    }
  }
  *a6 = i;
  return v7;
}

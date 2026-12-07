/*
 * XREFs of SeGetCachedSigningLevel
 * Callers:
 *     NtGetCachedSigningLevel
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SeGetCachedSigningLevel(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !qword_140C37A10 )
  {
    return 3221225473LL;
  }
  if ( a1 && a2 && a3 )
  {
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))qword_140C37A10)(a1, a3, a2);
  }
  return 3221225485LL;
}

/*
 * XREFs of WPP_SF_S @ 0x180267EA8
 * Callers:
 *     ??0_Trace@@QEAA@PEBGPEAJ@Z @ 0x180278CD0 (--0_Trace@@QEAA@PEBGPEAJ@Z.c)
 *     ??1_Trace@@QEAA@XZ @ 0x180278D6C (--1_Trace@@QEAA@XZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18027D5B8 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18027E230 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_S(TRACEHANDLE a1, USHORT a2, const GUID *a3, const HSTRING__ *a4)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)a4 + v4) );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
    a4 = &stru_18036ECB0;
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v5, 0LL);
}

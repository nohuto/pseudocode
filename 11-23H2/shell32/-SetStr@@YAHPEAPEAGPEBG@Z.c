/*
 * XREFs of ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1801C816E
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18049F68C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1804A2028 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1804A3114 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A3A50 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1804A4074 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180270FB8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall SetStr(unsigned __int16 **a1, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
    _AllocStringWorker<CTLocalAllocPolicy>(&v6, a2, a2);
    v3 = v6;
  }
  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)a1, v3));
  return 1LL;
}

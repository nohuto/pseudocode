/*
 * XREFs of ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x180170610
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18041A55C (--1CAutoComplete@@MEAA@XZ.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x18041D174 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x18041EA78 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18041F378 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18041F960 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall SetStr(unsigned __int16 **a1, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
    _AllocStringWorker<CTLocalAllocPolicy>((__int64)&v6, (__int64)a2, a2, v4, 1LL, &v6);
    v3 = v6;
  }
  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)a1, v3));
  return 1LL;
}

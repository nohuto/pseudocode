/*
 * XREFs of ?SetStr@@YAHPEAPEAGPEBG@Z
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall SetStr(unsigned __int16 **a1, char *a2)
{
  STRSAFE_LPWSTR v3; // rcx
  unsigned __int64 v4; // r9
  STRSAFE_LPWSTR v6; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  v6 = 0LL;
  if ( a2 )
  {
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *(_WORD *)&a2[2 * v4] );
    _AllocStringWorker<CTLocalAllocPolicy>((__int64)&v6, (__int64)a2, a2, v4, 1LL, &v6);
    v3 = v6;
  }
  LocalFree((HLOCAL)_InterlockedExchange64((volatile __int64 *)a1, (__int64)v3));
  return 1LL;
}

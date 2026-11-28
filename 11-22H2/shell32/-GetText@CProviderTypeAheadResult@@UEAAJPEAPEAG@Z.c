/*
 * XREFs of ?GetText@CProviderTypeAheadResult@@UEAAJPEAPEAG@Z @ 0x18063D030
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CProviderTypeAheadResult::GetText(CProviderTypeAheadResult *this, char **a2)
{
  const WCHAR *v2; // r8
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = (const WCHAR *)*((_QWORD *)this + 1);
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, v3, v5, a2);
}

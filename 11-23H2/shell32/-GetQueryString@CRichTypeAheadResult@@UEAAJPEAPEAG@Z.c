/*
 * XREFs of ?GetQueryString@CRichTypeAheadResult@@UEAAJPEAPEAG@Z @ 0x18063B190
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CRichTypeAheadResult::GetQueryString(CRichTypeAheadResult *this, char **a2)
{
  const WCHAR *v2; // r8
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = (const WCHAR *)*((_QWORD *)this + 17);
  if ( !v2 )
    return 2147500037LL;
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, v3, v5, a2);
}

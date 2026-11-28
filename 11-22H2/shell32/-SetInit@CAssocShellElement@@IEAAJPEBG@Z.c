/*
 * XREFs of ?SetInit@CAssocShellElement@@IEAAJPEBG@Z @ 0x1802B2EDC
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x18002D0D8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellElement::SetInit(CAssocShellElement **this, WCHAR *a2)
{
  char *v2; // rbx
  LPVOID *v4; // rdi
  __int64 v5; // rdx
  bool v6; // cf
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  v2 = (char *)(this + 8);
  v4 = (LPVOID *)(this + 6);
  if ( this[6] != (CAssocShellElement *)(this + 8) )
    CoTaskMemFree(*v4);
  if ( (int)StringCchCopyW(v2, 64LL, (char *)a2) < 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a2[v8] );
    return _AllocStringWorker<CTCoAllocPolicy>(0LL, v5, a2, v8, v9, (char **)v4);
  }
  else
  {
    v6 = *(_WORD *)v2 != 0;
    *v4 = v2;
    return v6 ? 0 : 0x80070057;
  }
}

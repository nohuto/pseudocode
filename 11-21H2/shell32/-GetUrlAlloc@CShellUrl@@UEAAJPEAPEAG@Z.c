/*
 * XREFs of ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1803AB0B0
 * Callers:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1803AB000 (-GetUrl@CShellUrl@@UEAAJPEAGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AC738 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __fastcall CShellUrl::GetUrlAlloc(CShellUrl *this, char **a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rdx
  int result; // eax
  const WCHAR *v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-18h]

  if ( *((_QWORD *)this + 2) )
    goto LABEL_4;
  v4 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 6);
  if ( !v4 )
    return -2147467259;
  result = CShellUrl::_GenerateUrl(this, v4);
  if ( result >= 0 )
  {
LABEL_4:
    v6 = (const WCHAR *)*((_QWORD *)this + 2);
    v7 = -1LL;
    do
      ++v7;
    while ( v6[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v6, v7, v8, a2);
  }
  return result;
}

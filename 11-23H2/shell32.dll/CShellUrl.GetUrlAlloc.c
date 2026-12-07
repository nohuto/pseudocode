/*
 * XREFs of ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?GetUrl@CShellUrl@@UEAAJPEAGK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

__int64 __fastcall CShellUrl::GetUrlAlloc(CShellUrl *this, char **a2)
{
  const ITEMIDLIST *v4; // rdx
  __int64 result; // rax
  const WCHAR *v6; // r8
  unsigned __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-18h]

  if ( *((_QWORD *)this + 2) )
  {
    goto LABEL_4;
  }
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
  if ( !v4 )
  {
    return 2147500037LL;
  }
  result = CShellUrl::_GenerateUrl((LPWSTR *)this, v4);
  if ( (int)result >= 0 )
  {
LABEL_4:
    v6 = (const WCHAR *)*((_QWORD *)this + 2);
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v6[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v6, v7, v8, a2);
  }
  return result;
}

/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 */

__int64 __fastcall CAssocApplicationElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // r9
  int v14; // [rsp+20h] [rbp-18h]

  result = CAssocShellElement::QueryString(a1, a2, a3, a4);
  if ( (int)result < 0 )
  {
    v9 = a2 - 35061768;
    if ( !v9 )
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8), v8);
      v12 = *(const WCHAR **)(a1 + 200);
      if ( v12 )
      {
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( v12[v13] );
        return _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13, v14, (char **)a4);
      }
      return 2147943568LL;
    }
    if ( v9 == 17 )
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8), v8);
      v12 = *(const WCHAR **)(a1 + 208);
      if ( v12 )
      {
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( v12[v13] );
        return _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13, v14, (char **)a4);
      }
      return 2147943568LL;
    }
  }
  return result;
}

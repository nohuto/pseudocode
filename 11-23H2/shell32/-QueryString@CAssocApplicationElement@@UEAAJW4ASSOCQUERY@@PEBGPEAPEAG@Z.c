/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007A50
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180007C28 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 * Callees:
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007AE0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180007C28 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryString(__int64 a1, int a2)
{
  __int64 result; // rax
  int v5; // ebx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // r9

  result = CAssocShellElement::QueryString();
  if ( (int)result < 0 )
  {
    v5 = a2 - 35061768;
    if ( !v5 )
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v8 = *(_QWORD *)(a1 + 200);
      if ( v8 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( *(_WORD *)(v8 + 2 * v9) );
        return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v8, v9);
      }
      return 2147943568LL;
    }
    if ( v5 == 17 )
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v8 = *(_QWORD *)(a1 + 208);
      if ( v8 )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( *(_WORD *)(v8 + 2 * v9) );
        return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v8, v9);
      }
      return 2147943568LL;
    }
  }
  return result;
}

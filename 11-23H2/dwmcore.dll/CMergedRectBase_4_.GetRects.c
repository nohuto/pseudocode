/*
 * XREFs of ?GetRects@?$CMergedRectBase@$03@@UEAA_NPEAIPEAPEBUMilRectF@@@Z
 * Callers:
 *     ?GetRects@CMergedDirtyRect@@UEAA_NPEAIPEAPEBUMilRectF@@@Z
 * Callees:
 *     ?Optimize@?$CMergedRectBase@$03@@IEAAX_N@Z
 *     ?SwapExisting@?$CMergedRectBase@$03@@IEAAXII@Z
 */

bool __fastcall CMergedRectBase<4>::GetRects(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v7; // esi
  _BYTE *v8; // rbp
  unsigned int i; // edi

  CMergedRectBase<4>::Optimize(a1, 1);
  if ( (unsigned int)(*(_DWORD *)(a1 + 80) - 2) <= 1 )
  {
    v7 = 0;
    v8 = (_BYTE *)(a1 + 72);
    for ( i = 0; i < 4; ++i )
    {
      if ( *v8 )
      {
        if ( i != v7 )
        {
          CMergedRectBase<4>::SwapExisting(a1, v7, i);
        }
        ++v7;
      }
      ++v8;
    }
  }
  *a2 = *(_DWORD *)(a1 + 80);
  *a3 = a1 + 8;
  return *(_DWORD *)(a1 + 80) != 0;
}

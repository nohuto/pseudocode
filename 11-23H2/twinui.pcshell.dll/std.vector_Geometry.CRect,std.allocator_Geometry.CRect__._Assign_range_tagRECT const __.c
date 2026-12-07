/*
 * XREFs of ??$_Assign_range@PEBUtagRECT@@@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXPEBUtagRECT@@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?TriggerSnapAssistWithRegions@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@W4SNAP_ASSIST_VIEW_FLAGS@@PEBUtagRECT@@I@Z
 * Callees:
 *     ??$_Copy_unchecked@PEBUtagRECT@@PEAUCRect@Geometry@@@std@@YAPEAUCRect@Geometry@@PEBUtagRECT@@0PEAU12@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAX_K@Z
 */

int *__fastcall std::vector<Geometry::CRect>::_Assign_range<tagRECT const *>(void **a1, int *a2, int *a3)
{
  char *v3; // rsi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  int *result; // rax
  int *v10; // rdx
  char *v11; // rbx
  int *v12; // rdx
  int v13; // eax

  v3 = (char *)*a1;
  v7 = ((char *)a3 - (char *)a2) >> 4;
  v8 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v7 <= v8 )
  {
    result = std::_Copy_unchecked<tagRECT const *,Geometry::CRect *>(a2, a3, *a1);
    v11 = &v3[16 * v7];
  }
  else
  {
    if ( v7 > ((_BYTE *)a1[2] - v3) >> 4 )
    {
      std::vector<Geometry::CRect>::_Clear_and_reserve_geometric(a1, v7);
      v8 = 0LL;
    }
    result = std::_Copy_unchecked<tagRECT const *,Geometry::CRect *>(a2, &a2[4 * v8], *a1);
    v11 = (char *)a1[1];
    if ( v10 != a3 )
    {
      v12 = v10 + 2;
      do
      {
        *(_DWORD *)v11 = *(v12 - 2);
        *((_DWORD *)v11 + 1) = *(v12 - 1);
        v13 = *v12;
        v12 += 4;
        *((_DWORD *)v11 + 2) = v13;
        *((_DWORD *)v11 + 3) = *(v12 - 3);
        result = v12 - 2;
        v11 += 16;
      }
      while ( v12 - 2 != a3 );
    }
  }
  a1[1] = v11;
  return result;
}

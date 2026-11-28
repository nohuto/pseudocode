/*
 * XREFs of ?_GetViewIndexFromSectionAndItemIndex@AppCustomizedMenuMap@@AEAAIAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@II@Z @ 0x18029D198
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x18029AABC (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z @ 0x18029D1E0 (-_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV-$vector@V-$shared_ptr@VMen.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AppCustomizedMenuMap::_GetViewIndexFromSectionAndItemIndex(
        __int64 a1,
        __int64 **a2,
        unsigned int a3,
        int a4)
{
  int v4; // r10d
  __int64 *v5; // rdx
  __int64 v6; // r11
  __int64 v7; // rax

  v4 = 0;
  if ( a3 )
  {
    v5 = *a2;
    v6 = a3;
    do
    {
      v7 = *v5;
      v5 += 2;
      v4 += 1022611261 * ((__int64)(*(_QWORD *)(v7 + 16) - *(_QWORD *)(v7 + 8)) >> 3);
      --v6;
    }
    while ( v6 );
  }
  return (unsigned int)(v4 + a4);
}

/*
 * XREFs of ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 * Callers:
 *     ?_GetSectionAndItemIdFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z
 *     ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callees:
 *     <none>
 */

char __fastcall AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  __int64 v5; // rax
  char v6; // r11
  unsigned int v7; // r10d
  int v8; // ebx

  v5 = *a2;
  v6 = 0;
  v7 = 0;
  v8 = 1;
  while ( v5 != a2[1] )
  {
    if ( a3 < v7
            + 1022611261
            * (unsigned int)((__int64)(*(_QWORD *)(*(_QWORD *)v5 + 16LL) - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) >> 3)
      && a3 >= v7 )
    {
      *a4 = v8 - 1;
      v6 = 1;
      *a5 = a3 - v7;
      return v6;
    }
    ++v8;
    v7 += 1022611261 * ((__int64)(*(_QWORD *)(*(_QWORD *)v5 + 16LL) - *(_QWORD *)(*(_QWORD *)v5 + 8LL)) >> 3);
    v5 += 16LL;
  }
  return v6;
}

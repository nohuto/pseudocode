/*
 * XREFs of ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18007ED94
 * Callers:
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18007E978 (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18007E910 (--$_Destroy_range@V-$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEA.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<SystemSettings::DataModel::CInBoxATRegListItem *>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  _OWORD *v3; // rbx
  char *v4; // r8
  __int64 v5; // rax

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = (char *)a3 - a1;
    v5 = a1 + 24;
    do
    {
      *(_QWORD *)&v4[v5 - 8] = 0LL;
      *(_QWORD *)&v4[v5] = 0LL;
      *v3 = *(_OWORD *)(v5 - 24);
      v3[1] = *(_OWORD *)(v5 - 8);
      *(_QWORD *)(v5 - 8) = 0LL;
      v3 = (_OWORD *)((char *)v3 + 40);
      *(_QWORD *)v5 = 7LL;
      *(_WORD *)(v5 - 24) = 0;
      *(_DWORD *)&v4[v5 + 8] = *(_DWORD *)(v5 + 8);
      v4[v5 + 12] = *(_BYTE *)(v5 + 12);
      v5 += 40LL;
    }
    while ( v5 - 24 != a2 );
  }
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>((__int64)v3, (__int64)v3);
  return v3;
}

/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18007E910
 * Callers:
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18007E978 (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 *     ??$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU123@0PEAU123@AEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@0@@Z @ 0x18007ED94 (--$_Uninitialized_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATR.c)
 *     ??1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007F148 (--1CInBoxATRegListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x180080560 (-MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBox.c)
 *     ?_Destroy@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@0@Z @ 0x180080D88 (-_Destroy@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListI.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 24);
      if ( v4 >= 8 )
        std::_Deallocate<16,0>(*(char **)v3, 2 * v4 + 2);
      *(_QWORD *)(v3 + 16) = 0LL;
      *(_QWORD *)(v3 + 24) = 7LL;
      *(_WORD *)v3 = 0;
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}

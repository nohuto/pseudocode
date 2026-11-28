/*
 * XREFs of ??0?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x1800B06B4
 * Callers:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ @ 0x1800AEF48 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@t.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800B086C (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x1800BA11C (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>(
        __int64 a1,
        __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-60h]
  __int128 v6; // [rsp+30h] [rbp-50h]
  _OWORD v7[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v5 = 0x412102EC3376LL;
  *((_QWORD *)&v6 + 1) = 0LL;
  *(_QWORD *)a1 = &IShellTargetingTrackerPrivate::`vftable';
  LOWORD(v6) = 258;
  *((_QWORD *)&v5 + 1) = "ShareSheetViewCreationTest";
  v7[0] = v5;
  v7[1] = v6;
  v7[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, v7);
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>::`vftable';
  *(_DWORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 256) = a1 + 16;
  *(_WORD *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 1;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2);
  return a1;
}

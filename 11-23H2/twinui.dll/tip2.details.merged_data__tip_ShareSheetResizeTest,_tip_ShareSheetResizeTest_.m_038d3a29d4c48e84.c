/*
 * XREFs of ??0?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@QEAA@PEAU_GUID@@@Z
 * Callers:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@0@XZ
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int128 v6; // [rsp+20h] [rbp-60h]
  __int128 v7; // [rsp+30h] [rbp-50h]
  _OWORD v8[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &IShellTargetingTrackerPrivate::`vftable';
  *((_QWORD *)&v7 + 1) = 0LL;
  *(_QWORD *)&v6 = 0x410003125E85LL;
  *((_QWORD *)&v6 + 1) = "ShareSheetResizeTest";
  LOWORD(v7) = 257;
  v8[0] = v6;
  v8[1] = v7;
  v8[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, v8);
  *(_WORD *)(a1 + 264) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>::`vftable';
  *(_BYTE *)(a1 + 266) = 0;
  *(_QWORD *)(a1 + 256) = a1 + 16;
  *(_DWORD *)(a1 + 272) = 1;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2, v4);
  return a1;
}

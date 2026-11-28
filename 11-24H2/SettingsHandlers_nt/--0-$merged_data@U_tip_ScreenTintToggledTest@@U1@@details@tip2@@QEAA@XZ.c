/*
 * XREFs of ??0?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@QEAA@XZ @ 0x1800D8A60
 * Callers:
 *     ?start@?$tip_test@V?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1800DDB8C (-start@-$tip_test@V-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@@tip2@@QEAA-AU_G.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x1800D8B30 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>(
        __int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-60h]
  _OWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)&v3 = 0xC10003A581ACLL;
  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v3 + 1) = "ScreenTintToggledTest";
  v4[0] = v3;
  v4[2] = 0uLL;
  v4[1] = 1uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, v4);
  *(_DWORD *)(a1 + 276) = 0;
  *(_DWORD *)(a1 + 280) = 0;
  *(_BYTE *)(a1 + 272) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>::`vftable';
  *(_DWORD *)(a1 + 288) = 1;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 264) = a1 + 16;
  return a1;
}

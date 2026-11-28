/*
 * XREFs of ??0?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@QEAA@PEAU_GUID@@@Z @ 0x14004E66C
 * Callers:
 *     ??$TryFailPreviousUserLogonTestInstance@V?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@@@YAXPEAV?$tip_test@V?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@@tip2@@PEBG1PEAUHKEY__@@@Z @ 0x14004D4C4 (--$TryFailPreviousUserLogonTestInstance@V-$tip_test@V-$merged_data@U_tip_UserLogonToUxShownTest@.c)
 *     ?SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@H@Z @ 0x14004FCB0 (-SetCorrelationIdForUserLogonToUxShownTest@@YAXAEBV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 * Callees:
 *     ??0?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z @ 0x14004E804 (--0-$shared_data@$00$0A@$0A@@details@tip2@@QEAA@AEAUtest_data_interface@12@AEBUtest_info@2@@Z.c)
 *     ?open_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z @ 0x14005189C (-open_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@IEAAXPEAU_GUID@@@Z.c)
 */

__int64 __fastcall tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>(
        __int64 a1,
        __int64 a2)
{
  __int128 v5; // [rsp+20h] [rbp-60h]
  __int128 v6; // [rsp+30h] [rbp-50h]
  _OWORD v7[3]; // [rsp+50h] [rbp-30h] BYREF

  *(_QWORD *)a1 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)&v6 + 1) = 0LL;
  *(_QWORD *)&v5 = 0x41410335D5A6LL;
  *((_QWORD *)&v5 + 1) = "UserLogonToUxShownTest";
  LOWORD(v6) = 2;
  v7[0] = v5;
  v7[1] = v6;
  v7[2] = 0uLL;
  tip2::details::shared_data<1,0,0>::shared_data<1,0,0>(a1 + 8, a1, v7);
  *(_DWORD *)(a1 + 264) = 0;
  *(_DWORD *)(a1 + 268) = 0;
  *(_QWORD *)a1 = &tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::`vftable';
  *(_DWORD *)(a1 + 272) = 1;
  *(_QWORD *)(a1 + 256) = a1 + 16;
  tip2::details::shared_data<1,0,0>::open_without_lock(a1 + 8, a2);
  return a1;
}

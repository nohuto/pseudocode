/*
 * XREFs of ??R_lambda_45a38bae3e7e9aed955a1f3563777591_@@QEAA@XZ @ 0x180060560
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_4627e9385ffebf9e4e98f12a43e47d13_@@V?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x180062C80 (-Run@-$functor_wrapper_other@AEAV_lambda_4627e9385ffebf9e4e98f12a43e47d13_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$?0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@Z @ 0x180058500 (--$-0V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@@-$task@V-$cloud_store_data@USettings@BlueLight.c)
 *     ??$validate_cloud_store_data_reference@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@USettings@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18005D4B4 (--$validate_cloud_store_data_reference@USettings@BlueLightReduction@Data@Windows@@@cloud_store@w.c)
 *     ??0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z @ 0x18005D69C (--0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18005EEFC (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x18005EFB8 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005FE40 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall _lambda_45a38bae3e7e9aed955a1f3563777591_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  int *v6; // rbx
  __int128 v8; // [rsp+30h] [rbp-D0h]
  __int128 v9; // [rsp+40h] [rbp-C0h]
  _OWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v11; // [rsp+70h] [rbp-90h]
  _BYTE v12[184]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v13[2]; // [rsp+130h] [rbp+30h] BYREF
  int v14; // [rsp+140h] [rbp+40h]
  __int64 v15; // [rsp+148h] [rbp+48h]
  __int64 v16; // [rsp+150h] [rbp+50h]
  _QWORD v17[12]; // [rsp+158h] [rbp+58h] BYREF
  int v18; // [rsp+1B8h] [rbp+B8h]
  _QWORD v19[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v20[12]; // [rsp+1E0h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+168h]

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::Settings>(
    v20,
    **(_QWORD **)(a1 + 48),
    a3,
    a4);
  v6 = *(int **)(a1 + 40);
  v13[0] = *(_QWORD *)a1;
  v13[1] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v14 = *(_DWORD *)(a1 + 16);
  v15 = *(_QWORD *)(a1 + 24);
  v16 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference(v17);
  v18 = *v6;
  std::string::string(v19, *(_QWORD *)(a1 + 56));
  *(_QWORD *)&v8 = retaddr;
  *((_QWORD *)&v8 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v9 = "LoadAsync";
  WORD4(v9) = 1319;
  v10[0] = v8;
  v10[1] = v9;
  v11 = 0;
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::_lambda_c86cb25bdc39214cf78eec981cdcbdc4_(
    (_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v12,
    (const struct _lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v13);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(
    a2,
    (__int64)v10);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v13);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v20);
  return a2;
}

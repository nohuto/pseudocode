/*
 * XREFs of ??R_lambda_6989025b4a7529c74f144830f7955829_@@QEAA@XZ @ 0x1800A56D0
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_fda59071b54b24b54ea757fb102ccec5_@@V?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800A85D0 (-Run@-$functor_wrapper_other@AEAV_lambda_fda59071b54b24b54ea757fb102ccec5_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180029200 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180055574 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x18009C478 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@-$task@V-$cloud_store_data@UBlueLightReduction.c)
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800A2610 (--$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@.c)
 *     ??0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z @ 0x1800A27F4 (--0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x1800A41A0 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x1800A4210 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 */

_QWORD *__fastcall _lambda_6989025b4a7529c74f144830f7955829_::operator()(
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
  _BYTE v17[96]; // [rsp+158h] [rbp+58h] BYREF
  int v18; // [rsp+1B8h] [rbp+B8h]
  _BYTE v19[32]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v20[12]; // [rsp+1E0h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+168h]

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::BlueLightReduction::BlueLightReductionState>(
    v20,
    **(_QWORD ***)(a1 + 48),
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
  wil::cloud_store::validated_data_reference::validated_data_reference((__int64)v17, (__int64)v20);
  v18 = *v6;
  std::string::string((__int64)v19, *(_QWORD *)(a1 + 56));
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
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
    a2,
    (__int64)v10);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v13);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v20);
  return a2;
}

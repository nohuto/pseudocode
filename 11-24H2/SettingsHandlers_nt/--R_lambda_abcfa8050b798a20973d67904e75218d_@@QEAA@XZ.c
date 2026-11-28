/*
 * XREFs of ??R_lambda_abcfa8050b798a20973d67904e75218d_@@QEAA@XZ @ 0x180229BB4
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5400b2a6e754d6603f9183d69694afe6_@@V?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x18022A600 (-Run@-$functor_wrapper_other@AEAV_lambda_5400b2a6e754d6603f9183d69694afe6_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180029200 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180055574 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z @ 0x1800A27F4 (--0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x1800A41A0 (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x1800A4210 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ??$?0V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z @ 0x18022716C (--$-0V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@-$task@V-$cloud_store_data@UMultiTaskDesktop@M.c)
 *     ??$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1802294D4 (--$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cl.c)
 */

_QWORD *__fastcall _lambda_abcfa8050b798a20973d67904e75218d_::operator()(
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

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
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
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
    a2,
    (__int64)v10);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v13);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v20);
  return a2;
}

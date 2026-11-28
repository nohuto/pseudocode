/*
 * XREFs of ??0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@$$QEAV0@@Z @ 0x1801C4410
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@cloud_store@wil@@CA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@Z @ 0x1801C0CC8 (--$RunWithTelemetry@V_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_a501230ddd6c8514d8493374234c8b81_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$$V@std@@V_lambda_a501230ddd6c8514d8493374234c8b81_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_a501230ddd6c8514d8493374234c8b81_@@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$$V@0@$$QEAV_lambda_a501230ddd6c8514d8493374234c8b81_@@@Z @ 0x1801C1444 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_a501230ddd6c8514d8493374234c8b81_@@V-$cloud_store.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x18005EEFC (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 */

__int64 __fastcall _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::_lambda_c86cb25bdc39214cf78eec981cdcbdc4_(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference((_QWORD *)(a1 + 40));
  *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
  std::string::string((_QWORD *)(a1 + 144), a2 + 144);
  return a1;
}

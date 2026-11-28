/*
 * XREFs of ??0?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE044
 * Callers:
 *     ??$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@Z @ 0x1800C7B78 (--$RunWithTelemetry@V_lambda_1a7fa29220fb68799c4f58d5bbb971c0_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$RunWithTelemetry@V_lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a_@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@AEBUDiagnosticsInfo@1@W4ReportingKind@1@$$QEAV_lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a_@@@Z @ 0x1800C80E0 (--$RunWithTelemetry@V_lambda_aa4622a04e6f0515bcf0fc6c6fea5b7a_@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ??$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CC894 (--$unmarshal@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ??$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CCB70 (--$unmarshal@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 * Callees:
 *     ??0?$_Tree_comp@$0A@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@QEAA@AEBU?$less@_K@1@AEBV?$allocator@U?$pair@$$CB_K_N@std@@@1@@Z @ 0x1800CDFEC (--0-$_Tree_comp@$0A@V-$_Tmap_traits@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@$0.c)
 *     ??0?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800CE0D0 (--0-$set@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U-$less@V-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>(
        __int64 a1)
{
  *(_BYTE *)a1 = 0;
  std::_Tree_comp<0,std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Tree_comp<0,std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>((_QWORD *)(a1 + 8));
  std::set<std::wstring>::set<std::wstring>(a1 + 24);
  std::set<std::wstring>::set<std::wstring>(a1 + 40);
  std::set<std::wstring>::set<std::wstring>(a1 + 56);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 88) = 1;
  *(_BYTE *)(a1 + 96) = 1;
  return a1;
}

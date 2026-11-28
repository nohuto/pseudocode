/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1801274DC
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180126FE0 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18008F7FC (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180106E4C (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$?0V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@$0A@@?$_Func_impl_no_alloc@V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@X$$V@std@@QEAA@$$QEAV_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@@Z @ 0x180160B08 (--$-0V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@$0A@@-$_Func_impl_no_alloc@V_lambda_d7f6c48b18f.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E3B00 (-IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-39h] BYREF
  __int64 v7; // [rsp+28h] [rbp-31h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-29h]
  _BYTE v9[16]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v10[56]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v11; // [rsp+88h] [rbp+2Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (struct _Mtx_internal_imp_t *)(a1 + 712));
  if ( !Microsoft::Diagnostics::TpSerialWork::IsClosed((_Mtx_t)(a1 + 984)) )
  {
    v6 = a1;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v7,
      a2);
    v11 = 0LL;
    v11 = std::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>(
            v10,
            &v6);
    if ( v8 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v8);
    Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 984), (__int64)v10);
    std::_Func_class<void,>::_Tidy((__int64)v10, v4);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
}

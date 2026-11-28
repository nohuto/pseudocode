/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1801268E0
 * Callers:
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E5B68 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x1801F8FB0 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_::_Do_call @ 0x18022D700 (std--_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_--_Do_call.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802BD9D0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180106ADC (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801E4C10 (-IsClosed@TpSerialWork@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4)
{
  __int64 v8; // rdx
  _BYTE v10[24]; // [rsp+28h] [rbp-39h]
  _BYTE v11[24]; // [rsp+40h] [rbp-21h] BYREF
  void **v12; // [rsp+58h] [rbp-9h] BYREF
  __int128 v13; // [rsp+60h] [rbp-1h]
  __int64 v14; // [rsp+70h] [rbp+Fh]
  void ***v15; // [rsp+90h] [rbp+2Fh]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (struct _Mtx_internal_imp_t *)(a1 + 712));
  if ( !Microsoft::Diagnostics::TpSerialWork::IsClosed((_Mtx_t)(a1 + 984)) )
  {
    *(_QWORD *)v10 = a1;
    v10[8] = a2;
    v10[9] = a3;
    *(_QWORD *)&v10[12] = a4;
    v12 = &std::_Func_impl_no_alloc<_lambda_c2be5efd6503cb5a72f6783941bbcfd4_,void,>::`vftable';
    v13 = *(_OWORD *)v10;
    v14 = *(_QWORD *)&v10[16];
    v15 = &v12;
    Microsoft::Diagnostics::TpSerialWork::Submit((PTP_WORK *)(a1 + 984), (__int64)&v12);
    std::_Func_class<void,>::_Tidy((__int64)&v12, v8);
  }
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
}

/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1800523B4
 * Callers:
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D9538 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x1801EBC20 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     std::_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_::_Do_call @ 0x180221F60 (std--_Func_impl_no_alloc__lambda_e168392d1537d508f0095e629fc3718d__void_--_Do_call.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802836A0 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800525A0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4)
{
  __int64 result; // rax
  void ***v5; // rdx
  _BYTE v6[24]; // [rsp+20h] [rbp-19h]
  void **v7; // [rsp+40h] [rbp+7h] BYREF
  __int128 v8; // [rsp+48h] [rbp+Fh]
  __int64 v9; // [rsp+58h] [rbp+1Fh]
  void ***v10; // [rsp+78h] [rbp+3Fh]

  *(_QWORD *)v6 = a1;
  v6[8] = a2;
  v6[9] = a3;
  *(_QWORD *)&v6[12] = a4;
  v7 = &std::_Func_impl_no_alloc<_lambda_c2be5efd6503cb5a72f6783941bbcfd4_,void,>::`vftable';
  v8 = *(_OWORD *)v6;
  v9 = *(_QWORD *)&v6[16];
  v10 = &v7;
  result = Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)(a1 + 904));
  if ( v10 )
  {
    v5 = &v7;
    LOBYTE(v5) = v10 != &v7;
    return ((__int64 (__fastcall *)(void ***, void ***))(*v10)[4])(v10, v5);
  }
  return result;
}

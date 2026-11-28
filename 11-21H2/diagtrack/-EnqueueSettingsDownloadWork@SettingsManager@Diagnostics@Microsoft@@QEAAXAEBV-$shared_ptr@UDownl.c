/*
 * XREFs of ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x180052460
 * Callers:
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180051EA0 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x1800525A0 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$?0V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@$0A@@?$_Func_impl_no_alloc@V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@X$$V@std@@QEAA@$$QEAV_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@@Z @ 0x1800526C4 (--$-0V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@$0A@@-$_Func_impl_no_alloc@V_lambda_d7f6c48b18f.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(__int64 a1, _QWORD *a2)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  __int64 result; // rax
  _BYTE *v4; // rdx
  __int64 v5; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+28h] [rbp-70h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-68h]
  _BYTE v8[56]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE *v9; // [rsp+78h] [rbp-20h]

  v2 = (struct _Mtx_internal_imp_t *)(a1 + 904);
  v5 = a1;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v6,
    a2);
  v9 = 0LL;
  v9 = (_BYTE *)std::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>(
                  v8,
                  &v5);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  result = Microsoft::Diagnostics::TpSerialWork::Submit(v2);
  if ( v9 )
  {
    v4 = v8;
    LOBYTE(v4) = v9 != v8;
    return (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v9 + 32LL))(v9, v4);
  }
  return result;
}

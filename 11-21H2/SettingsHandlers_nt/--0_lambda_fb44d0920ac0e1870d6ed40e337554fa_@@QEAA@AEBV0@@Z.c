/*
 * XREFs of ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800DCE80
 * Callers:
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DACEC (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800DD994 (--R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA-AV-$task@Vcloud_store_save_result@wil@@@Concu.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@EEBAPEAV?$_Func_base@Vcloud_store_save_result@wil@@$$V@2@PEAX@Z @ 0x1800E06C0 (-_Copy@-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_resul.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800E125C (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *__fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *this,
        const struct _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v4 = *((_QWORD *)a2 + 1);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v4 = *((_QWORD *)a2 + 1);
  }
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_QWORD *)this + 1) = v4;
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v5 = *((_QWORD *)a2 + 4);
  if ( v5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v5 = *((_QWORD *)a2 + 4);
  }
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_QWORD *)this + 4) = v5;
  std::wstring::wstring((_QWORD *)this + 5, (__int64)a2 + 40);
  std::wstring::wstring((_QWORD *)this + 9, (__int64)a2 + 72);
  std::wstring::wstring((_QWORD *)this + 13, (__int64)a2 + 104);
  *((_DWORD *)this + 34) = *((_DWORD *)a2 + 34);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v6 = *((_QWORD *)a2 + 19);
  *((_QWORD *)this + 19) = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  *((_BYTE *)this + 160) = *((_BYTE *)a2 + 160);
  *((_BYTE *)this + 161) = *((_BYTE *)a2 + 161);
  *((_BYTE *)this + 162) = *((_BYTE *)a2 + 162);
  *((_QWORD *)this + 21) = *((_QWORD *)a2 + 21);
  *((_DWORD *)this + 44) = *((_DWORD *)a2 + 44);
  std::string::string((_QWORD *)this + 23, (__int64)a2 + 184);
  return this;
}

/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_ @ 0x180102850
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FB00 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambda_8ab5dffe7a8360ea47c05a6ba7727371___ @ 0x180103F08 (std--_Global_new_std--_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambd.c)
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::_lambda_8ab5dffe7a8360ea47c05a6ba7727371_ @ 0x180105220 (_lambda_8ab5dffe7a8360ea47c05a6ba7727371_--_lambda_8ab5dffe7a8360ea47c05a6ba7727371_.c)
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_ @ 0x180105BE0 (_lambda_8ab5dffe7a8360ea47c05a6ba7727371_--__lambda_8ab5dffe7a8360ea47c05a6ba7727371_.c)
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x180114840 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_(
        __int64 a1)
{
  __int64 v2; // rdx
  _BYTE *v3; // rcx
  __int64 v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-69h]
  _BYTE v7[40]; // [rsp+28h] [rbp-61h] BYREF
  _BYTE v8[56]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE *v9; // [rsp+88h] [rbp-1h]
  _BYTE v10[56]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v11; // [rsp+C8h] [rbp+3Fh]

  v6 = lambda_8ab5dffe7a8360ea47c05a6ba7727371_::_lambda_8ab5dffe7a8360ea47c05a6ba7727371_(v7);
  v9 = 0LL;
  v9 = (_BYTE *)std::_Global_new_std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambda_8ab5dffe7a8360ea47c05a6ba7727371___(v6);
  lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_(v6);
  v3 = v9;
  if ( v9 == v8 || *(_QWORD *)(a1 + 56) == a1 )
  {
    v11 = 0LL;
    std::_Func_class<void,>::_Reset_move(v10, v8);
    std::_Func_class<void,>::_Reset_move(v8, a1);
    std::_Func_class<void,>::_Reset_move(a1, v10);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v10,
      v4);
  }
  else
  {
    v9 = *(_BYTE **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v3;
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v8,
    v2);
  return a1;
}

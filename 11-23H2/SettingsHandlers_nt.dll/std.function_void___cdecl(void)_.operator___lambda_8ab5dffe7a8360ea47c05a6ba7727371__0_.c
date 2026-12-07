/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     __security_check_cookie
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_
 *     _lambda_8ab5dffe7a8360ea47c05a6ba7727371_::_lambda_8ab5dffe7a8360ea47c05a6ba7727371_
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambda_8ab5dffe7a8360ea47c05a6ba7727371___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-69h]
  _BYTE v8[40]; // [rsp+28h] [rbp-61h] BYREF
  _BYTE v9[56]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE *v10; // [rsp+88h] [rbp-1h]
  _BYTE v11[56]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v12; // [rsp+C8h] [rbp+3Fh]

  v7 = lambda_8ab5dffe7a8360ea47c05a6ba7727371_::_lambda_8ab5dffe7a8360ea47c05a6ba7727371_((__int64)v8, a2);
  v10 = 0LL;
  v10 = std::_Global_new_std::_Func_impl_no_alloc__lambda_8ab5dffe7a8360ea47c05a6ba7727371__void___lambda_8ab5dffe7a8360ea47c05a6ba7727371___(v7);
  lambda_8ab5dffe7a8360ea47c05a6ba7727371_::__lambda_8ab5dffe7a8360ea47c05a6ba7727371_(v7);
  v4 = v10;
  if ( v10 == v9 || *(_QWORD *)(a1 + 56) == a1 )
  {
    v12 = 0LL;
    std::_Func_class<void,>::_Reset_move((__int64)v11, (__int64)v9);
    std::_Func_class<void,>::_Reset_move((__int64)v9, a1);
    std::_Func_class<void,>::_Reset_move(a1, (__int64)v11);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v11,
      v5);
  }
  else
  {
    v10 = *(_BYTE **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v4;
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v9,
    v3);
  return a1;
}

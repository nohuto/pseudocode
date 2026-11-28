/*
 * XREFs of std::function_void___cdecl(void)_::operator___lambda_e572137770d1b0787e8723c2b44fbc19__0_ @ 0x180102A70
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FD30 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x18004F188 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19___ @ 0x180103F60 (std--_Global_new_std--_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambd.c)
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x180114840 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::function_void___cdecl_void__::operator___lambda_e572137770d1b0787e8723c2b44fbc19__0_(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rdx
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // [rsp+28h] [rbp-61h] BYREF
  HSTRING string; // [rsp+30h] [rbp-59h]
  char v9; // [rsp+38h] [rbp-51h]
  __int128 v10; // [rsp+40h] [rbp-49h]
  _BYTE v11[56]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE *v12; // [rsp+88h] [rbp-1h]
  _BYTE v13[56]; // [rsp+90h] [rbp+7h] BYREF
  __int64 v14; // [rsp+C8h] [rbp+3Fh]

  v7 = *a2;
  string = (HSTRING)a2[1];
  a2[1] = 0LL;
  v9 = 0;
  *((_BYTE *)a2 + 16) = 1;
  v10 = *(_OWORD *)(a2 + 3);
  v12 = 0LL;
  v12 = (_BYTE *)std::_Global_new_std::_Func_impl_no_alloc__lambda_e572137770d1b0787e8723c2b44fbc19__void___lambda_e572137770d1b0787e8723c2b44fbc19___(&v7);
  WindowsDeleteString(string);
  string = 0LL;
  v4 = v12;
  if ( v12 == v11 || *(_QWORD *)(a1 + 56) == a1 )
  {
    v14 = 0LL;
    std::_Func_class<void,>::_Reset_move(v13, v11);
    std::_Func_class<void,>::_Reset_move(v11, a1);
    std::_Func_class<void,>::_Reset_move(a1, v13);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v13,
      v5);
  }
  else
  {
    v12 = *(_BYTE **)(a1 + 56);
    *(_QWORD *)(a1 + 56) = v4;
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v11,
    v3);
  return a1;
}

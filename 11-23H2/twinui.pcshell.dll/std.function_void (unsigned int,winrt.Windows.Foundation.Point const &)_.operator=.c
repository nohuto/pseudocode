/*
 * XREFs of ??4?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ??0TouchEdgeGripperHost@@QEAA@AEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@AEBV?$function@$$A6AXXZ@2@@Z
 * Callees:
 *     ??0?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@QEAA@AEBV01@@Z
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall std::function<void (unsigned int,winrt::Windows::Foundation::Point const &)>::operator=(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // rax
  _BYTE v9[56]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v10; // [rsp+58h] [rbp-60h]
  _BYTE v11[64]; // [rsp+60h] [rbp-58h] BYREF

  v4 = std::function<void (unsigned int,winrt::Windows::Foundation::Point const &)>::function<void (unsigned int,winrt::Windows::Foundation::Point const &)>(
         (__int64)v11,
         a2);
  v5 = *(_QWORD *)(v4 + 56);
  if ( v5 == v4 || (v8 = *(_QWORD *)(a1 + 56), v8 == a1) )
  {
    v10 = 0LL;
    std::_Func_class<void,>::_Reset_move((__int64)v9, v4);
    std::_Func_class<void,>::_Reset_move(v4, a1);
    std::_Func_class<void,>::_Reset_move(a1, (__int64)v9);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v9,
      v6);
  }
  else
  {
    *(_QWORD *)(v4 + 56) = v8;
    *(_QWORD *)(a1 + 56) = v5;
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v11,
    v3);
  return a1;
}

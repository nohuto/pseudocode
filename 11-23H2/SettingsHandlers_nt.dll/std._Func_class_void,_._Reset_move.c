/*
 * XREFs of ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z
 * Callers:
 *     ??$?4V_lambda_5077102d9d572d7b1738bc9351b7d376_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_5077102d9d572d7b1738bc9351b7d376_@@@Z
 *     ??$?4V_lambda_66e6e812235a6f796abba107dcc20df7_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_66e6e812235a6f796abba107dcc20df7_@@@Z
 *     ??$?4V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@@Z
 *     ??$?4V_lambda_ef4b09531d6e186c50704d86f96aec97_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_ef4b09531d6e186c50704d86f96aec97_@@@Z
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     std::function_void___cdecl(void)_::operator___lambda_8ab5dffe7a8360ea47c05a6ba7727371__0_
 *     std::function_void___cdecl(void)_::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_
 *     std::function_void___cdecl(void)_::operator___lambda_e572137770d1b0787e8723c2b44fbc19__0_
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall std::_Func_class<void,>::_Reset_move(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        a2,
        v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
}

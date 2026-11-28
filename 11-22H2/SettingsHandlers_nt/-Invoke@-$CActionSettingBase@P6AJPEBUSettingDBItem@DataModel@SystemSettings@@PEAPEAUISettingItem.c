/*
 * XREFs of ?Invoke@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x180046440
 * Callers:
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x1800C2610 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4UICoreWindow@Core@UI@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICoreWindow@Core@UI@Windows@@@Z @ 0x180029E04 (--$-4UICoreWindow@Core@UI@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEAAAEAV012@PEAUICor.c)
 *     ?_InvokeInternal@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@AEAAJXZ @ 0x18004ECDC (-_InvokeInternal@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::Invoke(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        const char *a4)
{
  __int64 *v5; // rcx
  int v6; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *(_OWORD *)(a1 + 184) = *a3;
    v5 = (__int64 *)(a1 + 208);
    if ( *(_DWORD *)(a1 + 200) )
    {
      if ( !*v5 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>(v5, a2);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 192LL))(a1, a1);
      }
      goto LABEL_13;
    }
    Microsoft::WRL::ComPtr<IInspectable>::operator=<Windows::UI::Core::ICoreWindow>(v5, a2);
    v6 = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::_InvokeInternal(a1);
    if ( v6 >= 0 )
    {
LABEL_13:
      if ( *(_BYTE *)(a1 + 152) )
        *(_BYTE *)(a1 + 154) = 1;
      return 0LL;
    }
    result = 2147943623LL;
    if ( v6 == -2147023673 )
    {
      if ( *(_BYTE *)(a1 + 152) )
        *(_BYTE *)(a1 + 154) = 1;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x718,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v6);
      if ( *(_BYTE *)(a1 + 152) )
        *(_BYTE *)(a1 + 154) = 1;
      result = (unsigned int)v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x71D,
                           (int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           a4);
  }
  return result;
}

/*
 * XREFs of ??$?4V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@@Z @ 0x18001EC2C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x18001BD60 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Move@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAPEAV?$_Func_base@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@2@PEAX@Z @ 0x180295F60 (-_Move@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@Se.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::operator=<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,0>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // r8
  _BYTE *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  _BYTE *v11; // rcx
  _BYTE *v12; // rdx
  _QWORD v14[7]; // [rsp+20h] [rbp-39h] BYREF
  _QWORD *v15; // [rsp+58h] [rbp-1h]
  _BYTE v16[56]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE *v17; // [rsp+98h] [rbp+3Fh]

  v17 = 0LL;
  v14[0] = &std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v14[1] = *a2;
  v15 = v14;
  v3 = std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Move(
         v14,
         v16);
  v5 = v15;
  v6 = (_BYTE *)v3;
  v17 = (_BYTE *)v3;
  if ( v15 )
  {
    LOBYTE(v4) = v15 != v14;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v15 + 32LL))(v15, v4);
    v6 = v17;
    v5 = 0LL;
    v15 = 0LL;
  }
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 )
  {
    if ( v7 == a1 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(a1 + 56), v14);
      v9 = *(_QWORD *)(a1 + 56);
      v5 = (_QWORD *)v8;
      v15 = (_QWORD *)v8;
      if ( !v9 )
      {
        v6 = v17;
        goto LABEL_10;
      }
      LOBYTE(v4) = v9 != a1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v4, v8);
      v5 = v15;
      v6 = v17;
    }
    else
    {
      v5 = *(_QWORD **)(a1 + 56);
      v15 = v5;
    }
    *(_QWORD *)(a1 + 56) = 0LL;
  }
LABEL_10:
  if ( v6 )
  {
    if ( v6 == v16 )
    {
      v10 = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
      v11 = v17;
      *(_QWORD *)(a1 + 56) = v10;
      if ( v11 )
      {
        v12 = v16;
        LOBYTE(v12) = v11 != v16;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v11 + 32LL))(v11, v12);
      }
      v5 = v15;
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v6;
    }
  }
  if ( v5 )
  {
    LOBYTE(v4) = v5 != v14;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v5 + 32LL))(v5, v4);
  }
  return a1;
}

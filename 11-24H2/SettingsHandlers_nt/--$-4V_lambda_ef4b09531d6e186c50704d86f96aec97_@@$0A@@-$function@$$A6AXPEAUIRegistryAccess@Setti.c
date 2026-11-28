/*
 * XREFs of ??$?4V_lambda_ef4b09531d6e186c50704d86f96aec97_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_ef4b09531d6e186c50704d86f96aec97_@@@Z @ 0x180035990
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x180017BB0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Copy@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEBAPEAV?$_Func_base@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@2@PEAX@Z @ 0x180295F80 (-_Copy@-$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@Se.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &)>::operator=<_lambda_ef4b09531d6e186c50704d86f96aec97_,0>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v2; // xmm0
  __int64 v4; // rax
  __int64 v5; // rdx
  void ***v6; // r8
  _BYTE *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  _BYTE *v12; // rcx
  _BYTE *v13; // rdx
  void **v15; // [rsp+20h] [rbp-39h] BYREF
  __int128 v16; // [rsp+28h] [rbp-31h]
  void ***v17; // [rsp+58h] [rbp-1h]
  _BYTE v18[56]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE *v19; // [rsp+98h] [rbp+3Fh]

  v2 = *a2;
  v19 = 0LL;
  v15 = &std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v17 = &v15;
  v16 = v2;
  v4 = std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Copy(
         &v15,
         v18);
  v6 = v17;
  v7 = (_BYTE *)v4;
  v19 = (_BYTE *)v4;
  if ( v17 )
  {
    LOBYTE(v5) = v17 != &v15;
    ((void (__fastcall *)(void ***, __int64))(*v17)[4])(v17, v5);
    v7 = v19;
    v6 = 0LL;
    v17 = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 )
  {
    if ( v8 == a1 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, void ***))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(a1 + 56), &v15);
      v10 = *(_QWORD *)(a1 + 56);
      v6 = (void ***)v9;
      v17 = (void ***)v9;
      if ( !v10 )
      {
        v7 = v19;
        goto LABEL_10;
      }
      LOBYTE(v5) = v10 != a1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v5, v9);
      v6 = v17;
      v7 = v19;
    }
    else
    {
      v6 = *(void ****)(a1 + 56);
      v17 = v6;
    }
    *(_QWORD *)(a1 + 56) = 0LL;
  }
LABEL_10:
  if ( v7 )
  {
    if ( v7 == v18 )
    {
      v11 = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v7 + 8LL))(v7, a1);
      v12 = v19;
      *(_QWORD *)(a1 + 56) = v11;
      if ( v12 )
      {
        v13 = v18;
        LOBYTE(v13) = v12 != v18;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, v13);
      }
      v6 = v17;
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v7;
    }
  }
  if ( v6 )
  {
    LOBYTE(v5) = v6 != &v15;
    ((void (__fastcall *)(void ***, __int64))(*v6)[4])(v6, v5);
  }
  return a1;
}

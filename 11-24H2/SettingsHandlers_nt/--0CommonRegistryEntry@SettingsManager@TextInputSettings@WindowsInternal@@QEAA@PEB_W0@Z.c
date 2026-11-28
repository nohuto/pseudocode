/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W0@Z @ 0x18001E95C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x18001BD60 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?_Move@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAAPEAV?$_Func_base@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@2@PEAX@Z @ 0x180295F40 (-_Move@-$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@S.c)
 *     ?_Move@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAPEAV?$_Func_base@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@2@PEAX@Z @ 0x180295F60 (-_Move@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@Se.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  char *v3; // rbx
  __int64 v6; // rax
  _QWORD *v7; // rcx
  _BYTE *v8; // r8
  _QWORD *v9; // rdx
  char *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rdx
  char *v13; // r8
  __int64 v14; // rax
  _BYTE *v15; // rcx
  _BYTE *v16; // rdx
  _QWORD *v17; // rdx
  char *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // r8
  _BYTE *v22; // rcx
  char *v23; // r9
  __int64 v24; // rax
  char *v25; // rcx
  __int64 v26; // rax
  _BYTE *v27; // rcx
  _BYTE *v28; // rdx
  _QWORD v30[7]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD *v31; // [rsp+60h] [rbp-A8h]
  _QWORD v32[7]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v33; // [rsp+A0h] [rbp-68h]
  _BYTE v34[56]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE *v35; // [rsp+E0h] [rbp-28h]
  _BYTE v36[56]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v37; // [rsp+120h] [rbp+18h]

  v35 = 0LL;
  *(_QWORD *)this = a2;
  v3 = (char *)this + 8;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v30[0] = &std::_Func_impl_no_alloc<_lambda_5077102d9d572d7b1738bc9351b7d376_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v30[1] = a3;
  v31 = v30;
  v6 = std::_Func_impl_no_alloc<_lambda_5077102d9d572d7b1738bc9351b7d376_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Move(
         v30,
         v34);
  v7 = v31;
  v8 = (_BYTE *)v6;
  v35 = (_BYTE *)v6;
  if ( v31 )
  {
    v9 = v30;
    LOBYTE(v9) = v31 != v30;
    (*(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*v31 + 32LL))(v31, v9, v6);
    v8 = v35;
    v7 = 0LL;
    v31 = 0LL;
  }
  v10 = (char *)*((_QWORD *)v3 + 7);
  if ( v10 )
  {
    v7 = (_QWORD *)*((_QWORD *)v3 + 7);
    if ( v10 == v3 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _BYTE *))(*(_QWORD *)v10 + 8LL))(v7, v30, v8);
      v13 = (char *)*((_QWORD *)v3 + 7);
      v7 = (_QWORD *)v11;
      v31 = (_QWORD *)v11;
      if ( !v13 )
      {
        v8 = v35;
        goto LABEL_10;
      }
      LOBYTE(v12) = v13 != v3;
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v13 + 32LL))(v13, v12);
      v7 = v31;
      v8 = v35;
    }
    else
    {
      v31 = (_QWORD *)*((_QWORD *)v3 + 7);
    }
    *((_QWORD *)v3 + 7) = 0LL;
  }
LABEL_10:
  if ( v8 )
  {
    if ( v8 == v34 )
    {
      v14 = (*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v8 + 8LL))(v8, v3);
      v15 = v35;
      *((_QWORD *)v3 + 7) = v14;
      if ( v15 )
      {
        v16 = v34;
        LOBYTE(v16) = v15 != v34;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v15 + 32LL))(v15, v16);
      }
      v7 = v31;
    }
    else
    {
      *((_QWORD *)v3 + 7) = v8;
    }
  }
  if ( v7 )
  {
    v17 = v30;
    LOBYTE(v17) = v7 != v30;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v7 + 32LL))(v7, v17);
  }
  v37 = 0LL;
  v32[0] = &std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v32[1] = a3;
  v33 = v32;
  v18 = (char *)this + 72;
  v19 = std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Move(
          v32,
          v36);
  v21 = v33;
  v22 = (_BYTE *)v19;
  v37 = (_BYTE *)v19;
  if ( v33 )
  {
    LOBYTE(v20) = v33 != v32;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v33 + 32LL))(v33, v20);
    v22 = v37;
    v21 = 0LL;
    v33 = 0LL;
  }
  v23 = (char *)*((_QWORD *)this + 16);
  if ( v23 )
  {
    if ( v23 == v18 )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v23 + 8LL))(*((_QWORD *)this + 16), v32);
      v25 = (char *)*((_QWORD *)this + 16);
      v21 = (_QWORD *)v24;
      v33 = (_QWORD *)v24;
      if ( !v25 )
      {
        v22 = v37;
        goto LABEL_27;
      }
      LOBYTE(v20) = v25 != v18;
      (*(void (__fastcall **)(char *, __int64, __int64))(*(_QWORD *)v25 + 32LL))(v25, v20, v24);
      v21 = v33;
      v22 = v37;
    }
    else
    {
      v21 = (_QWORD *)*((_QWORD *)this + 16);
      v33 = v21;
    }
    *((_QWORD *)this + 16) = 0LL;
  }
LABEL_27:
  if ( v22 )
  {
    if ( v22 == v36 )
    {
      v26 = (*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v22 + 8LL))(v22, (char *)this + 72);
      v27 = v37;
      *((_QWORD *)this + 16) = v26;
      if ( v27 )
      {
        v28 = v36;
        LOBYTE(v28) = v27 != v36;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v27 + 32LL))(v27, v28);
      }
      v21 = v33;
    }
    else
    {
      *((_QWORD *)this + 16) = v22;
    }
  }
  if ( v21 )
  {
    LOBYTE(v20) = v21 != v32;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v21 + 32LL))(v21, v20);
  }
  return this;
}

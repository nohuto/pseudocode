/*
 * XREFs of ?GetHostProcessDataFromStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBI@Z
 * Callers:
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned___int64_std::hash_unsigned___int64__std::equal_to_unsigned___int64__std::allocator_unsigned___int64___________
 *     _lambda_8c1f6654c547dc66508309fc47ecefe4_::operator()_std::unordered_map_winrt::hstring_std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int____std::hash_winrt::hstring__std::equal_to_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__std::unordered_set_unsigned_int_std::hash_unsigned_int__std::equal_to_unsigned_int__std::allocator_unsigned_int___________
 * Callees:
 *     ??$check_win32@J@winrt@@YAXJ@Z
 *     ??$make_shared@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@AEBIUhstring@6@U76@AEAKAEAKAEAKAEAKAEAKAEAKAEAK@std@@YA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@0@AEBI$$QEAUhstring@winrt@@1AEAK222222@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     __security_check_cookie
 *     _lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___
 *     _lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_short___
 */

// Hidden C++ exception states: #wind=2
const unsigned __int16 *__fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetHostProcessDataFromStorage(
        __int64 a1,
        volatile signed __int32 *a2,
        HKEY *a3,
        int *a4)
{
  LSTATUS v6; // ecx
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // r9
  char IsEnabled; // al
  unsigned __int32 v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  LSTATUS v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // r9
  unsigned __int32 v24; // eax
  unsigned __int32 v25; // eax
  unsigned __int32 v26; // eax
  unsigned __int32 v27; // eax
  unsigned __int32 v28; // eax
  winrt::impl **v29; // rbx
  winrt::impl **v30; // rax
  const unsigned __int16 *v32; // rax
  DWORD v33; // [rsp+60h] [rbp-478h] BYREF
  HKEY *v34; // [rsp+68h] [rbp-470h] BYREF
  const unsigned __int16 *v35; // [rsp+70h] [rbp-468h] BYREF
  int v36; // [rsp+78h] [rbp-460h] BYREF
  int v37; // [rsp+7Ch] [rbp-45Ch] BYREF
  int v38; // [rsp+80h] [rbp-458h] BYREF
  int v39; // [rsp+84h] [rbp-454h] BYREF
  int v40; // [rsp+88h] [rbp-450h] BYREF
  int v41; // [rsp+8Ch] [rbp-44Ch] BYREF
  _DWORD v42[4]; // [rsp+90h] [rbp-448h] BYREF
  unsigned __int16 v43[264]; // [rsp+A0h] [rbp-438h] BYREF
  unsigned __int16 v44[264]; // [rsp+2B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v35 = (const unsigned __int16 *)a2;
  v37 = 0;
  v36 = 0;
  v42[0] = 0;
  v41 = 0;
  v40 = 0;
  v39 = 0;
  v38 = 0;
  v34 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3,
         a4) )
  {
    v33 = 2;
    v6 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_short___(
           &v34,
           (LPCWSTR *)&off_1807CC128,
           &v33,
           v44);
    try
    {
      winrt::check_win32<long>(v6);
      v33 = 2;
      v7 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_short___(
             &v34,
             (LPCWSTR *)&off_1807CC140,
             &v33,
             v43);
      winrt::check_win32<long>(v7);
      v33 = 16;
      v8 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
             &v34,
             (LPCWSTR *)&off_1807CC138,
             &v33,
             &v37);
      winrt::check_win32<long>(v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE1,
        (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        v14);
      v32 = v35;
      *(_QWORD *)v35 = 0LL;
      *((_QWORD *)v32 + 1) = 0LL;
      return v35;
    }
  }
  else
  {
    v33 = 2;
    v9 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_short___(
           &v34,
           (LPCWSTR *)&off_1807CC128,
           &v33,
           v44);
    winrt::check_win32<long>(v9);
    v33 = 2;
    v10 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_short___(
            &v34,
            (LPCWSTR *)&off_1807CC140,
            &v33,
            v43);
    winrt::check_win32<long>(v10);
    v33 = 16;
    v11 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v34,
            (LPCWSTR *)&off_1807CC138,
            &v33,
            &v37);
    winrt::check_win32<long>(v11);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes>::GetImpl'::`2'::impl,
                v12,
                v13,
                (int *)v14);
  v33 = 16;
  if ( IsEnabled )
  {
    v16 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v34,
            (LPCWSTR *)&off_1807CC130,
            &v33,
            &v36);
    if ( v16 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        238LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v16);
    }
  }
  else
  {
    v20 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v34,
            (LPCWSTR *)&off_1807CC130,
            &v33,
            &v36);
    winrt::check_win32<long>(v20);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
         v17,
         v18,
         v19) )
  {
    v33 = 16;
    v35 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSoundSettings);
    v24 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v34,
            &v35,
            &v33,
            v42);
    if ( v24 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        247LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v24);
    }
    v33 = 16;
    v35 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemDisplaySettings);
    v25 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v34,
            &v35,
            &v33,
            &v41);
    if ( v25 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        248LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v25);
    }
    v33 = 16;
    v35 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSettings);
    v26 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v34,
            &v35,
            &v33,
            &v40);
    if ( v26 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        249LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v26);
    }
    v33 = 16;
    v35 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemAccountSettings);
    v27 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v34,
            &v35,
            &v33,
            &v39);
    if ( v27 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        250LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v27);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::GetImpl'::`2'::impl,
         v21,
         v22,
         v23) )
  {
    v33 = 16;
    v35 = winrt::hstring::c_str((winrt::hstring *)&c_supportBlendedDisplaySettings);
    v28 = lambda_38c2e9ac3688a7625bc550deaa567694_::operator()_unsigned_short_const___int_unsigned_long___(
            &v34,
            &v35,
            &v33,
            &v38);
    if ( v28 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        255LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v28);
    }
  }
  v29 = (winrt::impl **)winrt::hstring::hstring((winrt::hstring *)&v34, v43);
  v30 = (winrt::impl **)winrt::hstring::hstring((winrt::hstring *)&v35, v44);
  std::make_shared<winrt::Windows::Internal::Shell::implementation::HostProcessData,unsigned int const &,winrt::hstring,winrt::hstring,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &,unsigned long &>(
    a2,
    (const unsigned int *)a4,
    v30,
    v29,
    &v37,
    &v36,
    v42,
    &v41,
    &v40,
    &v39,
    &v38);
  winrt::hstring::~hstring((volatile signed __int32 **)&v35);
  winrt::hstring::~hstring((volatile signed __int32 **)&v34);
  return (const unsigned __int16 *)a2;
}

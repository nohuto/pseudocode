/*
 * XREFs of ?SaveHostProcessDataToStorage@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@AEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?SaveProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callees:
 *     ??$check_win32@J@winrt@@YAXJ@Z
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?CorrelationId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?IsCapabilitySupported@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBW4LocalCapabilities@3456@@Z
 *     ?RemoteDesktopId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::SaveHostProcessDataToStorage(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper *a1,
        __int64 *a2,
        HKEY *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  const BYTE *lpData; // rax
  DWORD cbData; // edx
  LSTATUS v11; // ecx
  const BYTE *v12; // rax
  DWORD v13; // edx
  LSTATUS v14; // eax
  LSTATUS v15; // eax
  const BYTE *v16; // rax
  DWORD v17; // edx
  LSTATUS v18; // eax
  const BYTE *v19; // rax
  DWORD v20; // edx
  LSTATUS v21; // eax
  LSTATUS v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  char *v25; // r9
  char IsEnabled; // al
  HKEY v27; // rcx
  unsigned __int32 v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  int *v31; // r9
  LSTATUS v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  int *v35; // r9
  __int64 v36; // r8
  int *v37; // r9
  __int64 v38; // r8
  int *v39; // r9
  __int64 v40; // r8
  int *v41; // r9
  const WCHAR *v42; // rax
  unsigned __int32 v43; // eax
  const WCHAR *v44; // rax
  unsigned __int32 v45; // eax
  const WCHAR *v46; // rax
  unsigned __int32 v47; // eax
  const WCHAR *v48; // rax
  unsigned __int32 v49; // eax
  __int64 v50; // r8
  int *v51; // r9
  const WCHAR *v52; // rax
  unsigned __int32 v53; // eax
  std::_Ref_count_base *v54; // rcx
  volatile signed __int32 *v55; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v56; // [rsp+38h] [rbp-40h] BYREF
  BYTE Data[4]; // [rsp+40h] [rbp-38h] BYREF
  BYTE v58[4]; // [rsp+44h] [rbp-34h] BYREF
  unsigned __int64 v59; // [rsp+48h] [rbp-30h] BYREF
  BYTE v60[4]; // [rsp+50h] [rbp-28h] BYREF
  BYTE v61[4]; // [rsp+54h] [rbp-24h] BYREF
  BYTE v62[32]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v66; // [rsp+98h] [rbp+20h] BYREF

  winrt::Windows::Internal::Shell::implementation::HostProcessData::RemoteDesktopId(
    *a2,
    (struct winrt::impl::hstring_header *)&v55);
  winrt::Windows::Internal::Shell::implementation::HostProcessData::CorrelationId(
    *a2,
    (struct winrt::impl::hstring_header *)&v56);
  v5 = *a2;
  *(_DWORD *)Data = *(_DWORD *)(*a2 + 24);
  *(_DWORD *)v58 = *(_BYTE *)(v5 + 28) != 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
         v6,
         v7,
         v8) )
  {
    lpData = (const BYTE *)winrt::hstring::c_str((winrt::hstring *)&v55);
    v11 = RegSetValueExW(*a3, L"remoteDesktopId", 0, 1u, lpData, cbData);
    try
    {
      winrt::check_win32<long>(v11);
      v12 = (const BYTE *)winrt::hstring::c_str((winrt::hstring *)&v56);
      v14 = RegSetValueExW(*a3, L"correlationId", 0, 1u, v12, v13);
      winrt::check_win32<long>(v14);
      v15 = RegSetValueExW(*a3, L"cloudPCMode", 0, 4u, Data, 4u);
      winrt::check_win32<long>(v15);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x88,
        (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        v25);
      LOBYTE(v66) = 1;
      v59 = *(unsigned int *)*a2;
      winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::DeleteIdFromStorage(
        a1,
        &v59,
        (const struct winrt::hstring *)&v55,
        (bool *)&v66);
      winrt::hstring::~hstring(&v56);
      winrt::hstring::~hstring(&v55);
      v54 = (std::_Ref_count_base *)a2[1];
      goto LABEL_21;
    }
  }
  else
  {
    v16 = (const BYTE *)winrt::hstring::c_str((winrt::hstring *)&v55);
    v18 = RegSetValueExW(*a3, L"remoteDesktopId", 0, 1u, v16, v17);
    winrt::check_win32<long>(v18);
    v19 = (const BYTE *)winrt::hstring::c_str((winrt::hstring *)&v56);
    v21 = RegSetValueExW(*a3, L"correlationId", 0, 1u, v19, v20);
    winrt::check_win32<long>(v21);
    v22 = RegSetValueExW(*a3, L"cloudPCMode", 0, 4u, Data, 4u);
    winrt::check_win32<long>(v22);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_W365Boot_BluetoothSupportForB2CAndSwitch_BugFixes>::GetImpl'::`2'::impl,
                v23,
                v24,
                (int *)v25);
  v27 = *a3;
  if ( IsEnabled )
  {
    v28 = RegSetValueExW(v27, L"supportBluetoothSettings", 0, 4u, v58, 4u);
    if ( v28 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        154LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v28);
    }
  }
  else
  {
    v32 = RegSetValueExW(v27, L"supportBluetoothSettings", 0, 4u, v58, 4u);
    winrt::check_win32<long>(v32);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
         v29,
         v30,
         v31) )
  {
    v66 = 1;
    *(_DWORD *)v60 = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                       (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                       (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v66,
                       v34,
                       v35) != 0;
    v66 = 2;
    *(_DWORD *)v61 = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                       (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                       (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v66,
                       v36,
                       v37) != 0;
    v66 = 4;
    *(_DWORD *)v62 = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                       (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                       (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v66,
                       v38,
                       v39) != 0;
    v66 = 3;
    LODWORD(v59) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                     (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v66,
                     v40,
                     v41) != 0;
    v42 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSoundSettings);
    v43 = RegSetValueExW(*a3, v42, 0, 4u, v60, 4u);
    if ( v43 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        169LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v43);
    }
    v44 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemDisplaySettings);
    v45 = RegSetValueExW(*a3, v44, 0, 4u, v61, 4u);
    if ( v45 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        171LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v45);
    }
    v46 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemSettings);
    v47 = RegSetValueExW(*a3, v46, 0, 4u, v62, 4u);
    if ( v47 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        173LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v47);
    }
    v48 = winrt::hstring::c_str((winrt::hstring *)&c_supportSystemAccountSettings);
    v49 = RegSetValueExW(*a3, v48, 0, 4u, (const BYTE *)&v59, 4u);
    if ( v49 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        175LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v49);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::GetImpl'::`2'::impl,
         v33,
         v34,
         v35) )
  {
    v66 = 5;
    LODWORD(v59) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                     (winrt::Windows::Internal::Shell::implementation::HostProcessData *)*a2,
                     (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v66,
                     v50,
                     v51) != 0;
    v52 = winrt::hstring::c_str((winrt::hstring *)&c_supportBlendedDisplaySettings);
    v53 = RegSetValueExW(*a3, v52, 0, 4u, (const BYTE *)&v59, 4u);
    if ( v53 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        182LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionpersistencehelper.cpp",
        (const char *)v53);
    }
  }
  winrt::hstring::~hstring(&v56);
  winrt::hstring::~hstring(&v55);
  v54 = (std::_Ref_count_base *)a2[1];
LABEL_21:
  if ( v54 )
  {
    std::_Ref_count_base::_Decref(v54);
  }
}

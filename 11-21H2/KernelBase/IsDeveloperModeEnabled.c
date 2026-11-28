/*
 * XREFs of IsDeveloperModeEnabled @ 0x18000A9C0
 * Callers:
 *     <none>
 * Callees:
 *     KIsDeveloperModeEnabled @ 0x18000AAA8 (KIsDeveloperModeEnabled.c)
 *     ?IsLockdownSKU@@YAJPEAH@Z @ 0x18000AD8C (-IsLockdownSKU@@YAJPEAH@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     GetPersistedRegistryValueW @ 0x180077290 (GetPersistedRegistryValueW.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800CD554 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     IsDeveloperModePolicyApplied @ 0x1801365B0 (IsDeveloperModePolicyApplied.c)
 */

signed int __fastcall IsDeveloperModeEnabled(int *a1)
{
  BOOL v2; // edi
  int v3; // eax
  signed int v4; // ebx
  int v5; // esi
  NTSTATUS v6; // eax
  signed int result; // eax
  bool v8; // sf
  __int64 v9; // rdx
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v11; // rdx
  int v12; // eax
  int PersistedRegistryValueW; // eax
  int v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+20h] [rbp-48h]
  HKEY hKey; // [rsp+40h] [rbp-28h] BYREF
  HKEY *p_hKey; // [rsp+48h] [rbp-20h]
  __int64 v18; // [rsp+50h] [rbp-18h] BYREF
  char v19; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  char v21; // [rsp+A0h] [rbp+38h] BYREF
  int v22; // [rsp+A8h] [rbp+40h] BYREF
  int v23; // [rsp+B0h] [rbp+48h] BYREF
  int v24; // [rsp+B8h] [rbp+50h]

  if ( !a1 )
    return -2147467261;
  v21 = 0;
  v22 = 0;
  v2 = 0;
  v23 = 0;
  hKey = 0LL;
  v24 = 0;
  v3 = IsLockdownSKU(&v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    v9 = 49LL;
    goto LABEL_23;
  }
  if ( v22 || RtlIsStateSeparationEnabled() )
  {
    v3 = IsDeveloperModePolicyApplied(&v23);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v5 = 1;
      if ( v23 )
        goto LABEL_6;
      v18 = 0LL;
      p_hKey = &hKey;
      v19 = 1;
      IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
      v11 = L"OSBOOT\\SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
      if ( !IsStateSeparationEnabled )
        v11 = L"SYSTEM\\CurrentControlSet\\Control\\CI\\Developer\\DeveloperUnlock";
      v12 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v11, (__int64)&v18, 0LL);
      v4 = v12;
      if ( v12 > 0 )
        v4 = (unsigned __int16)v12 | 0x80070000;
      if ( v19 )
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          p_hKey,
          v18);
      if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147024894 )
      {
        if ( RtlIsStateSeparationEnabled() && v4 == -2147024894 )
        {
          v15 = 0;
          PersistedRegistryValueW = GetPersistedRegistryValueW(
                                      L"AppModelUnlock",
                                      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
                                      L"AllowDevelopmentWithoutDevLicense",
                                      16LL);
          v4 = PersistedRegistryValueW;
          if ( PersistedRegistryValueW > 0 )
            v4 = (unsigned __int16)PersistedRegistryValueW | 0x80070000;
          if ( v4 < 0 )
          {
            if ( v4 == -2147024894 )
              goto LABEL_7;
            goto LABEL_40;
          }
          if ( !v24 )
            goto LABEL_7;
          v4 = 0;
        }
        v2 = v4 >= 0;
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_8;
      }
LABEL_40:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x84,
        (unsigned int)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
        (const char *)(unsigned int)v4,
        v15);
      return v4;
    }
    v9 = 59LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)(unsigned int)v3,
      v14);
    goto LABEL_40;
  }
  v5 = 1;
LABEL_6:
  v2 = 1;
LABEL_7:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
LABEL_8:
  v6 = KIsDeveloperModeEnabled(&v21);
  result = RtlNtStatusToDosError(v6);
  v8 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v8 = result < 0;
  }
  if ( !v8 )
  {
    if ( !v21 || !v2 )
      v5 = 0;
    *a1 = v5;
  }
  return result;
}

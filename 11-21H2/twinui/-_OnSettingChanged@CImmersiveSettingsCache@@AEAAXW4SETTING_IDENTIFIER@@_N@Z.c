/*
 * XREFs of ?_OnSettingChanged@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@_N@Z @ 0x180361100
 * Callers:
 *     ?OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180361050 (-OnSettingChanged@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18003C3B0 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___ @ 0x180360AA0 (Windows--Internal--ComTaskPool--QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___.c)
 */

void __fastcall CImmersiveSettingsCache::_OnSettingChanged(__int64 a1, int a2, char a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-10h] BYREF
  struct IObjectArray *v9; // [rsp+28h] [rbp-8h] BYREF
  int v10; // [rsp+60h] [rbp+30h] BYREF
  struct IObjectArray *v11; // [rsp+68h] [rbp+38h] BYREF

  CImmersiveSettingsCache::_ComputeSetting((RTL_SRWLOCK *)a1, a2, (bool *)&v10);
  if ( a3 && (_BYTE)v10 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"SettingsCacheChangeMessage");
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
    if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 152), &v11) >= 0
      && ((int (__fastcall *)(struct IObjectArray *, int *))v11->lpVtbl->GetCount)(v11, &v10) >= 0 )
    {
      if ( v10 )
      {
        v9 = v11;
        v8 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
        Windows::Internal::ComTaskPool::QueueTask__lambda_700e0d94c227f22f93875e7026d8ff2a___(
          v7,
          v6,
          *(_DWORD *)(a1 + 200),
          &v8);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v9);
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v11);
  }
}

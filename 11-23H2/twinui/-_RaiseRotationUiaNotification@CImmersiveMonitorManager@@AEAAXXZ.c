/*
 * XREFs of ?_RaiseRotationUiaNotification@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802DC0BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e19a67c3eb1bfa59f123714514f5f15e___::Run @ 0x1802DBCB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e19a67c3eb1bfa59f123714514f5f15e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18015BFA4 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     Microsoft::WRL::Details::Make__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_ @ 0x1802D9F68 (Microsoft--WRL--Details--Make__CImmersiveMonitorManager--_RaiseRotationUiaNotification_--_2_--Du.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveMonitorManager::_RaiseRotationUiaNotification(CImmersiveMonitorManager *this)
{
  char *v1; // rdi
  int (__fastcall *v2)(char *, _QWORD, __int64 *); // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  const OLECHAR *v5; // rcx
  BSTR v6; // rax
  const OLECHAR *v7; // rcx
  __int64 v8; // r9
  const OLECHAR *v9; // rcx
  OLECHAR *v10; // rdi
  OLECHAR *activityId; // rsi
  IRawElementProviderSimple *v12; // rbx
  OLECHAR *psz[5]; // [rsp+30h] [rbp-28h] BYREF
  IRawElementProviderSimple *provider; // [rsp+80h] [rbp+28h] BYREF
  int v15; // [rsp+88h] [rbp+30h] BYREF
  __int64 v16; // [rsp+90h] [rbp+38h] BYREF
  unsigned __int16 *v17; // [rsp+98h] [rbp+40h] BYREF

  v16 = 0LL;
  v1 = (char *)this + 96;
  v2 = *(int (__fastcall **)(char *, _QWORD, __int64 *))(*((_QWORD *)this + 12) + 40LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
  if ( v2(v1, 0LL, &v16) >= 0 )
  {
    v15 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 80LL))(v16, &v15);
    if ( v15 )
    {
      memset(psz, 0, 24);
      if ( v15 == 1 || v15 == 4 )
      {
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x364Du,
               v3,
               (const unsigned __int16 **)&v17,
               (unsigned __int16 *)&provider)
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)psz,
                    (__int64)v17,
                    (unsigned __int16)provider,
                    v8) >= 0 )
        {
          v9 = &pszDefault;
          if ( psz[0] )
            v9 = psz[0];
          v6 = SysAllocString(v9);
          v7 = L"Windows.Shell.Rotation.Landscape";
          goto LABEL_15;
        }
      }
      else if ( Windows::Internal::ResourceString::FindAndSize(
                  (HINSTANCE)&_ImageBase,
                  0x364Eu,
                  v3,
                  (const unsigned __int16 **)&v17,
                  (unsigned __int16 *)&provider)
             && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)psz,
                       (__int64)v17,
                       (unsigned __int16)provider,
                       v4) >= 0 )
      {
        v5 = &pszDefault;
        if ( psz[0] )
          v5 = psz[0];
        v6 = SysAllocString(v5);
        v7 = (const OLECHAR *)L"Windows.Shell.Rotation.Portrait";
LABEL_15:
        v10 = v6;
        activityId = SysAllocString(v7);
        Microsoft::WRL::Details::Make__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_((__int64 *)&provider);
        v12 = provider;
        UiaRaiseNotificationEvent(
          provider,
          NotificationKind_Other,
          NotificationProcessing_ImportantAll,
          v10,
          activityId);
        SysFreeString(v10);
        SysFreeString(activityId);
        if ( v12 )
          ((void (__fastcall *)(IRawElementProviderSimple *))v12->lpVtbl->Release)(v12);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
}

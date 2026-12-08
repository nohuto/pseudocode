/*
 * XREFs of ?_RaiseRotationUiaNotification@CImmersiveMonitorManager@@AEAAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e19a67c3eb1bfa59f123714514f5f15e___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_
 */

// Hidden C++ exception states: #wind=4
void __fastcall CImmersiveMonitorManager::_RaiseRotationUiaNotification(CImmersiveMonitorManager *this)
{
  char *v1; // rdi
  int (__fastcall *v2)(char *, _QWORD, __int64 *); // rbx
  __int64 v3; // r8
  const OLECHAR *v4; // rcx
  BSTR v5; // rax
  const OLECHAR *v6; // rcx
  const OLECHAR *v7; // rcx
  OLECHAR *v8; // rdi
  OLECHAR *activityId; // rsi
  IRawElementProviderSimple *v10; // rbx
  OLECHAR *psz[5]; // [rsp+30h] [rbp-28h] BYREF
  IRawElementProviderSimple *provider; // [rsp+80h] [rbp+28h] BYREF
  int v13; // [rsp+88h] [rbp+30h] BYREF
  __int64 v14; // [rsp+90h] [rbp+38h] BYREF
  unsigned __int16 *v15; // [rsp+98h] [rbp+40h] BYREF

  v14 = 0LL;
  v1 = (char *)this + 96;
  v2 = *(int (__fastcall **)(char *, _QWORD, __int64 *))(*((_QWORD *)this + 12) + 40LL);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
  if ( v2(v1, 0LL, &v14) >= 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 80LL))(v14, &v13);
    if ( v13 )
    {
      memset(psz, 0, 24);
      if ( v13 == 1 || v13 == 4 )
      {
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x364Du,
               v3,
               (const unsigned __int16 **)&v15,
               (unsigned __int16 *)&provider)
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)psz,
                    (__int64)v15,
                    (unsigned __int16)provider) >= 0 )
        {
          v7 = &pszDefault;
          if ( psz[0] )
          {
            v7 = psz[0];
          }
          v5 = SysAllocString(v7);
          v6 = L"Windows.Shell.Rotation.Landscape";
          goto LABEL_15;
        }
      }
      else if ( Windows::Internal::ResourceString::FindAndSize(
                  (HINSTANCE)&_ImageBase,
                  0x364Eu,
                  v3,
                  (const unsigned __int16 **)&v15,
                  (unsigned __int16 *)&provider)
             && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)psz,
                       (__int64)v15,
                       (unsigned __int16)provider) >= 0 )
      {
        v4 = &pszDefault;
        if ( psz[0] )
        {
          v4 = psz[0];
        }
        v5 = SysAllocString(v4);
        v6 = L"Windows.Shell.Rotation.Portrait";
LABEL_15:
        v8 = v5;
        activityId = SysAllocString(v6);
        Microsoft::WRL::Details::Make__CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider_((__int64 *)&provider);
        v10 = provider;
        UiaRaiseNotificationEvent(provider, NotificationKind_Other, NotificationProcessing_ImportantAll, v8, activityId);
        SysFreeString(v8);
        SysFreeString(activityId);
        if ( v10 )
        {
          ((void (__fastcall *)(IRawElementProviderSimple *))v10->lpVtbl->Release)(v10);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v14);
}

/*
 * XREFs of ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180309FE8
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18030AA48 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800429F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivationManager@@PEAVWeakRef@01@@Z @ 0x1803089E8 (--$AsWeak@VComponentUIHostedActivationManager@@@WRL@Microsoft@@YAJPEAVComponentUIHostedActivatio.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::CreateWindowFactory(
        ComponentUIHostedActivationManager *this,
        struct IInspectable **a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 *v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v12; // [rsp+68h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+38h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_HostedWindowFactory, 0LL, 1u, &GUID_9dce39e2_e7d3_46bc_b1b8_1f0d0803da3d, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = 0LL;
    v14 = &v12;
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v14);
    v7 = Microsoft::WRL::AsWeak<ComponentUIHostedActivationManager>((__int64)this, v6);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 46) + 32LL))(
             *((_QWORD *)this + 46),
             &v10);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, char *, __int64, GUID *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v12,
               (char *)this + 160,
               v10,
               &GUID_NULL);
        v5 = v7;
        if ( v7 >= 0 )
        {
          v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IInspectable **))ppv)(
                 ppv,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a2);
          v5 = v7;
          if ( v7 >= 0 )
          {
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
            v5 = 0;
            goto LABEL_13;
          }
          v8 = 148LL;
        }
        else
        {
          v8 = 147LL;
        }
      }
      else
      {
        v8 = 146LL;
      }
    }
    else
    {
      v8 = 144LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v4);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}

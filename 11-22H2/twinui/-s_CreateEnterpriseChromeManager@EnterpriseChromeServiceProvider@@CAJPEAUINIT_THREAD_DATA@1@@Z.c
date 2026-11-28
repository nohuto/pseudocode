/*
 * XREFs of ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x18022021C
 * Callers:
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z @ 0x180220400 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18014D860 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x180220D48 (-EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplic.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager(
        struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  const struct _GUID *v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  void *v11; // [rsp+40h] [rbp+20h] BYREF
  struct IImmersiveApplicationNotificationService *v12; // [rsp+48h] [rbp+28h] BYREF
  void *v13; // [rsp+50h] [rbp+30h] BYREF
  struct IApplicationViewCollection *v14; // [rsp+58h] [rbp+38h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v14);
  v2 = CMarshaledInterface::_Unmarshal(this, &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, (void **)&v14, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v4 = CMarshaledInterface::_Unmarshal(
           (struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)((char *)this + 8),
           &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
           &v11,
           0);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v12);
      v5 = CMarshaledInterface::_Unmarshal(
             (struct EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)((char *)this + 16),
             &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
             (void **)&v12,
             0);
      v3 = v5;
      if ( v5 >= 0 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
        v7 = EnterpriseChromeManager_CreateInstance(v14, v12, v6, &v13);
        v3 = v7;
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v11 + 24LL))(v11, v13);
          v3 = v7;
          if ( v7 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v12);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
            v3 = 0;
            goto LABEL_15;
          }
          v8 = 240LL;
        }
        else
        {
          v8 = 238LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
          (const char *)(unsigned int)v7);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v13);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
          (const char *)(unsigned int)v5);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        (const char *)(unsigned int)v4);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v2);
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v14);
  return v3;
}

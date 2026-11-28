/*
 * XREFs of ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803F0E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CE64 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     WPP_SF_dS @ 0x18022F148 (WPP_SF_dS_ea_18022F148.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___ @ 0x1803F073C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___.c)
 *     ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z @ 0x1803F1B88 (-_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CPrivacyUIController::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  int v6; // edi
  volatile int *v7; // rdx
  unsigned int v8; // esi
  volatile int *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v20[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+60h] [rbp-10h] BYREF
  int v23; // [rsp+A0h] [rbp+30h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
  }
  if ( ((a3 - 6) & 0xFFFFFFF7) != 0 )
  {
    return 0;
  }
  else
  {
    pv = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
    if ( v6 >= 0 )
    {
      v23 = 0;
      CPrivacyUIController::_IsMediaBackgroundCapable((CPrivacyUIController *)a1, (const unsigned __int16 *)pv, &v23);
      v8 = 3000;
      if ( v23 == 1 )
        v8 = 500;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_dS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Du,
          &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
          v8,
          (const wchar_t *)pv);
      }
      v19 = a1;
      if ( a1 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v7);
      v18 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      v20[0] = pv;
      v20[1] = a1;
      v21 = a1;
      if ( a1 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v9);
      v22[0] = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v22);
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___(
             v10,
             v8,
             v11,
             v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v21, v12, v13);
      if ( v6 < 0 )
        CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v19, v14, v15);
    }
  }
  return (unsigned int)v6;
}

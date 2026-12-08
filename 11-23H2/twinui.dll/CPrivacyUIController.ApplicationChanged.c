/*
 * XREFs of ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsMediaBackgroundCapable@CPrivacyUIController@@AEAAJPEBGPEAH@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___
 *     WPP_SF_
 *     WPP_SF_dS
 */

__int64 __fastcall CPrivacyUIController::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  int v6; // edi
  volatile int *v7; // rdx
  unsigned int v8; // esi
  volatile int *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v16[2]; // [rsp+48h] [rbp-28h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+60h] [rbp-10h] BYREF
  int v19; // [rsp+A0h] [rbp+30h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Cu, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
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
      v19 = 0;
      CPrivacyUIController::_IsMediaBackgroundCapable(
        (CPrivacyUIController *)a1,
        (const unsigned __int16 *)pv,
        (unsigned int *)&v19);
      v8 = 3000;
      if ( v19 == 1 )
      {
        v8 = 500;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_dS(
          WPP_GLOBAL_Control->Logger,
          0x2Du,
          &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
          v8,
          (const wchar_t *)pv);
      }
      v15 = (volatile signed __int32 *)a1;
      if ( a1 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v7);
      }
      v14 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
      v16[0] = pv;
      v16[1] = a1;
      v17 = (volatile signed __int32 *)a1;
      if ( a1 )
      {
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 60), v9);
      }
      v18[0] = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v18);
      v6 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___(
             v10,
             v8,
             v11,
             v16);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v18);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v17);
      if ( v6 < 0 )
      {
        CoTaskMemFree(pv);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15);
    }
  }
  return (unsigned int)v6;
}

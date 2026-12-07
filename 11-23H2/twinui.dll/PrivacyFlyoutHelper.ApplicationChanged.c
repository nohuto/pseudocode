/*
 * XREFs of ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsMediaBackgroundCapable@PrivacyFlyoutHelper@@AEAAJPEBGPEAH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e8dedaa76206b68c5c54fef088374459___
 */

__int64 __fastcall PrivacyFlyoutHelper::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  int v3; // edi
  int v6; // eax
  volatile int *v7; // rdx
  unsigned int v8; // r14d
  volatile int *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  volatile signed __int32 *v15; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v20; // [rsp+90h] [rbp+30h] BYREF

  v3 = 0;
  if ( ((a3 - 6) & 0xFFFFFFF7) == 0 )
  {
    pv = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v20 = 0;
      PrivacyFlyoutHelper::_IsMediaBackgroundCapable((PrivacyFlyoutHelper *)a1, (const unsigned __int16 *)pv, &v20);
      v15 = (volatile signed __int32 *)a1;
      v8 = 3000;
      if ( v20 == 1 )
      {
        v8 = 500;
      }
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
      v3 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e8dedaa76206b68c5c54fef088374459___(
             v10,
             v8,
             v11,
             v16);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v18);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v17);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          707LL,
          (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)v3);
        CoTaskMemFree(pv);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        672LL,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  return (unsigned int)v3;
}

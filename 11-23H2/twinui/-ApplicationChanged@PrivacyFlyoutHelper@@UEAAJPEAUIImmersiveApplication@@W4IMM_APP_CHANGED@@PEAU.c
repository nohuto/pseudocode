/*
 * XREFs of ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803DAD20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x18006CD54 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e8dedaa76206b68c5c54fef088374459___ @ 0x1803DA6F8 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_e8dedaa76206b68c5c54fef088374459___.c)
 *     ?_IsMediaBackgroundCapable@PrivacyFlyoutHelper@@AEAAJPEBGPEAH@Z @ 0x1803DB4A4 (-_IsMediaBackgroundCapable@PrivacyFlyoutHelper@@AEAAJPEBGPEAH@Z.c)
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
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  LPVOID pv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v20[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v24; // [rsp+90h] [rbp+30h] BYREF

  v3 = 0;
  if ( ((a3 - 6) & 0xFFFFFFF7) == 0 )
  {
    pv = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v24 = 0;
      PrivacyFlyoutHelper::_IsMediaBackgroundCapable((PrivacyFlyoutHelper *)a1, (const unsigned __int16 *)pv, &v24);
      v19 = a1;
      v8 = 3000;
      if ( v24 == 1 )
        v8 = 500;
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
      v3 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_e8dedaa76206b68c5c54fef088374459___(
             v10,
             v8,
             v11,
             v20);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v21, v12, v13);
      if ( v3 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2C3,
          (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
          (const char *)(unsigned int)v3);
        CoTaskMemFree(pv);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v19, v14, v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A0,
        (int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  return (unsigned int)v3;
}

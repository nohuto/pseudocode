/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VEDPNotificationHost@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4_____lambda_fba2e14afd86855acf81afe677e327a4___
 */

__int64 __fastcall EDPNotificationHost::ShowOverrideDialog(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  volatile int *v10; // rdx
  bool v11; // zf
  __int64 v12; // rbx
  volatile int *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void *v17; // rax
  __int64 v18; // rdi
  DWORD CurrentThreadId; // eax
  int v20; // edi
  __int64 v22; // [rsp+30h] [rbp-31h] BYREF
  __int64 v23; // [rsp+38h] [rbp-29h]
  __int64 v24; // [rsp+40h] [rbp-21h]
  __int64 v25; // [rsp+48h] [rbp-19h]
  __int64 v26; // [rsp+50h] [rbp-11h] BYREF
  __int64 v27; // [rsp+58h] [rbp-9h]
  __int64 v28; // [rsp+60h] [rbp-1h]
  __int64 v29; // [rsp+68h] [rbp+7h]
  __int64 v30; // [rsp+70h] [rbp+Fh]
  __int64 v31; // [rsp+78h] [rbp+17h]
  int v32; // [rsp+80h] [rbp+1Fh]
  __int64 v33[5]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]
  __int64 v35; // [rsp+C0h] [rbp+5Fh] BYREF
  __int64 v36; // [rsp+C8h] [rbp+67h] BYREF

  v5 = a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&a5);
  v11 = a1 == 104;
  v12 = a1 - 104;
  v36 = v12;
  if ( !v11 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 132), v10);
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  LOWORD(v25) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)&v22,
    a4,
    0xFFFFFFFFFFFFFFFFuLL);
  v14 = v23;
  v23 = 0LL;
  v27 = v14;
  v15 = v24;
  v24 = 0LL;
  v28 = v15;
  v16 = v22;
  v22 = 0LL;
  v26 = v16;
  LOBYTE(v29) = 0;
  BYTE1(v29) = BYTE1(v25) + 1;
  LOBYTE(v25) = 1;
  v30 = v12;
  if ( v12 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 132), v13);
  }
  v31 = a2;
  v32 = a3;
  v33[0] = v5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v33);
  v17 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v17 )
  {
    v18 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4_____lambda_fba2e14afd86855acf81afe677e327a4___(
            (__int64)v17,
            &v26);
  }
  else
  {
    v18 = 0LL;
  }
  v35 = v18;
  CurrentThreadId = GetCurrentThreadId();
  v20 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v18, 0LL, v22, v23, v24, v25, v26, v27, v28, v29, v30);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v35);
  lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_((__int64)&v26);
  if ( v20 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    if ( v12 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v12);
    }
    v20 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      339LL,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    Microsoft::WRL::ComPtr<EDPNotificationHost>::~ComPtr<EDPNotificationHost>(&v36);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&a5);
  return (unsigned int)v20;
}

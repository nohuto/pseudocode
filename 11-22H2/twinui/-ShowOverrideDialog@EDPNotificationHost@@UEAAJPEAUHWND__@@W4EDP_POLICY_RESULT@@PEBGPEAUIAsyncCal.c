/*
 * XREFs of ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x18035ACC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506D0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A410 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180072C00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180072C00.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4_____lambda_fba2e14afd86855acf81afe677e327a4___ @ 0x180359FB4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___--CTaskW.c)
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_ @ 0x18035A4A4 (_lambda_fba2e14afd86855acf81afe677e327a4_--__lambda_fba2e14afd86855acf81afe677e327a4_.c)
 *     ??1?$ComPtr@VEDPNotificationHost@@@WRL@Microsoft@@QEAA@XZ @ 0x18035A4DC (--1-$ComPtr@VEDPNotificationHost@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall EDPNotificationHost::ShowOverrideDialog(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  volatile int *v10; // rdx
  __int64 v11; // r9
  bool v12; // zf
  __int64 v13; // rbx
  volatile int *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  void *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  int v21; // edi
  __int64 v23; // [rsp+30h] [rbp-31h] BYREF
  __int64 v24; // [rsp+38h] [rbp-29h]
  __int64 v25; // [rsp+40h] [rbp-21h]
  __int16 v26; // [rsp+48h] [rbp-19h]
  __int64 v27[3]; // [rsp+50h] [rbp-11h] BYREF
  char v28; // [rsp+68h] [rbp+7h]
  char v29; // [rsp+69h] [rbp+8h]
  __int64 v30; // [rsp+70h] [rbp+Fh]
  __int64 v31; // [rsp+78h] [rbp+17h]
  int v32; // [rsp+80h] [rbp+1Fh]
  __int64 v33[5]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+57h]
  __int64 v35; // [rsp+C0h] [rbp+5Fh] BYREF
  __int64 v36; // [rsp+C8h] [rbp+67h] BYREF

  v5 = a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&a5);
  v12 = a1 == 104;
  v13 = a1 - 104;
  v36 = v13;
  if ( !v12 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v13 + 132), v10);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)&v23,
    a4,
    0xFFFFFFFFFFFFFFFFuLL,
    v11);
  v15 = v24;
  v24 = 0LL;
  v27[1] = v15;
  v16 = v25;
  v25 = 0LL;
  v27[2] = v16;
  v17 = v23;
  v23 = 0LL;
  v27[0] = v17;
  v28 = 0;
  v29 = HIBYTE(v26) + 1;
  LOBYTE(v26) = 1;
  v30 = v13;
  if ( v13 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v13 + 132), v14);
  v31 = a2;
  v32 = a3;
  v33[0] = v5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v33);
  v18 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v18 )
    v19 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4_____lambda_fba2e14afd86855acf81afe677e327a4___(
            (__int64)v18,
            v27);
  else
    v19 = 0LL;
  v35 = v19;
  CurrentThreadId = GetCurrentThreadId();
  v21 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v35);
  lambda_fba2e14afd86855acf81afe677e327a4_::__lambda_fba2e14afd86855acf81afe677e327a4_((__int64)v27);
  if ( v21 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    if ( v13 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::Release(v13);
    v21 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x153,
      (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    Microsoft::WRL::ComPtr<EDPNotificationHost>::~ComPtr<EDPNotificationHost>(&v36);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&a5);
  return (unsigned int)v21;
}

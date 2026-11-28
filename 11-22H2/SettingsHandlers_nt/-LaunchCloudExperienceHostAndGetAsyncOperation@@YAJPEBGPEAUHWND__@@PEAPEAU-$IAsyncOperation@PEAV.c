/*
 * XREFs of ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z @ 0x180095A94
 * Callers:
 *     ?LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z @ 0x1800959A0 (-LaunchCloudExperienceHost@@YAJPEBGPEAUHWND__@@PEAW4CloudExperienceHostResult@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLaunchUri@Details@@YA?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUIRedirectionManager@Redirection@CloudExperienceHostAPI@@@Z @ 0x180095488 (-GetLaunchUri@Details@@YA-AV-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PEBGP.c)
 *     ?GetLauncherInternal@Details@@YA?AV?$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@WRL@Microsoft@@XZ @ 0x180095620 (-GetLauncherInternal@Details@@YA-AV-$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@W.c)
 *     ?GetLauncherOptions@Details@@YA?AV?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_NPEBGPEAUIRedirectionManager@Redirection@CloudExperienceHostAPI@@@Z @ 0x180095718 (-GetLauncherOptions@Details@@YA-AV-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_NP.c)
 *     ?GetRedirectionManager@Details@@YA?AV?$ComPtr@UIRedirectionManager@Redirection@CloudExperienceHostAPI@@@WRL@Microsoft@@PEBG@Z @ 0x1800958E0 (-GetRedirectionManager@Details@@YA-AV-$ComPtr@UIRedirectionManager@Redirection@CloudExperienceHo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LaunchCloudExperienceHostAndGetAsyncOperation(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        __int64 a5)
{
  int v5; // edi
  unsigned int v6; // esi
  __int64 *RedirectionManager; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  const unsigned __int16 *v12; // rdx
  int v13; // eax
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-30h] BYREF
  __int64 v18[5]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+80h] [rbp+18h] BYREF
  int v22; // [rsp+88h] [rbp+20h]

  LOBYTE(v22) = a4;
  v20 = a1;
  v5 = (int)a3;
  v6 = a2;
  *a3 = 0LL;
  v17 = 0LL;
  try
  {
    RedirectionManager = Details::GetRedirectionManager(v18, a2);
    v8 = 0LL;
    if ( &v20 != RedirectionManager )
    {
      v8 = *RedirectionManager;
      *RedirectionManager = 0LL;
    }
    v20 = 0LL;
    v17 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    Details::GetLaunchUri((WCHAR *)&v16, v9, v8);
    Details::GetLauncherOptions(&a5, v10, v11, v8);
    Details::GetLauncherInternal(&v21, v12);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v21 + 48LL))(v21, v16, a5, v6);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        149LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v13,
        v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x97,
                           (int)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
                           v14);
  }
  return result;
}

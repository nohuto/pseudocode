/*
 * XREFs of StartExperienceManager_CreateInstance @ 0x18002C670
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StartExperienceManager_CreateInstance(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, __int64, __int64 *); // rdi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPVOID ppv; // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(
         &GUID_858943e4_7d33_4dcb_80a7_c560e18e3247,
         0LL,
         0x17u,
         &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
         &ppv) < 0
    && (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv),
        v4 = CoCreateInstance(
               &GUID_d565943c_f4e8_4053_8319_064e8a7a4f26,
               0LL,
               0x17u,
               &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
               &ppv),
        v5 = v4,
        v4 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EA,
      (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v6 = ppv;
    v12 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
    v8 = v7(v6, a1, &v12);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EE,
        (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)(unsigned int)v8);
    }
    else
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v5 = 0;
      *a2 = v12;
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  return v5;
}

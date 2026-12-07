/*
 * XREFs of ?RuntimeClassInitialize@WindowSizeConverter@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VWindowSizeConverter@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall WindowSizeConverter::RuntimeClassInitialize(WindowSizeConverter *this)
{
  LPVOID *ppv; // rdi
  int Instance; // ebx
  __int64 v5; // rdx
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 128);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 16);
  Instance = CoCreateInstance(
               &GUID_ddc05a5a_351a_4e06_8eaf_54ec1bc2dcea,
               0LL,
               1u,
               &GUID_d6defab3_dbb9_4413_8af9_554586fdff94,
               ppv);
  if ( Instance < 0 )
  {
    v5 = 233LL;
  }
  else
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 64LL))(*ppv);
    if ( Instance < 0 )
    {
      v5 = 234LL;
    }
    else
    {
      v6[0] = GUID_55fa44d3_fe5d_40c3_bc17_14db2012770a;
      v6[1] = 0LL;
      Instance = CImmersiveShellComponent::RegisterServiceInformation(
                   (WindowSizeConverter *)((char *)this + 24),
                   (__int64)v6,
                   1uLL);
      if ( Instance >= 0 )
      {
        return 0LL;
      }
      v5 = 235LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}

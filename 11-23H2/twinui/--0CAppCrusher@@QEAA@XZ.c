/*
 * XREFs of ??0CAppCrusher@@QEAA@XZ @ 0x180044AA4
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180046254 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x180045F6C (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@VCImmersiveShellComponentWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x18004630C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppC.c)
 */

CAppCrusher *__fastcall CAppCrusher::CAppCrusher(CAppCrusher *this)
{
  CAppCrusher *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>();
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 40) = -2;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 3);
  *(_QWORD *)this = &CAppCrusher::`vftable';
  *((_QWORD *)this + 1) = &CAppCrusher::`vftable'{for `IImmersiveAppCrusherPriv'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>>'};
  *((_QWORD *)this + 5) = &CAppCrusher::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CAppCrusher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  CGITRegistrationList::CGITRegistrationList((CAppCrusher *)((char *)this + 168));
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  *((_DWORD *)this + 60) = 0;
  result = this;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 58) = 10;
  *((_DWORD *)this + 59) = 11;
  *((_BYTE *)this + 248) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  return result;
}

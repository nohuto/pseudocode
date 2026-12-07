/*
 * XREFs of ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ
 * Callers:
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z
 *     ActivateExperienceWithPropertySetCore__lambda_659eeb075ac8c4edd94e5eba7e9e9ca9___
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___
 * Callees:
 *     ??0CImmersiveWindowFactory@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAAXPEAVCImmersiveWindowFactory@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(__int64 *a1)
{
  CImmersiveWindowFactory *v2; // rax
  CImmersiveWindowFactory *v3; // rax

  *a1 = 0LL;
  v2 = (CImmersiveWindowFactory *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::Attach(a1, (__int64)v3);
  }
  return a1;
}

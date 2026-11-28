/*
 * XREFs of ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x18001C690
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001C48C (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18001C9A4 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CAppCrusher::RuntimeClassInitialize(CAppCrusher *this)
{
  __int64 result; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  result = CObjectWithThreadUseDetection::InitApartmentId((CAppCrusher *)((char *)this + 120));
  if ( (int)result >= 0 )
  {
    v3[0] = xmmword_18048FAC0;
    v3[1] = 0LL;
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CAppCrusher *)((char *)this + 40),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v3,
             1u);
  }
  return result;
}

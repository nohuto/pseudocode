/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveWindowMessageService@@QEAAJXZ @ 0x18001C79C
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18001C34C (--$MakeAndInitialize@VCImmersiveWindowMessageService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18001C9A4 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RuntimeClassInitialize(CImmersiveWindowMessageService *this)
{
  __int64 result; // rax
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v3[0] = IID_IImmersiveWindowMessageService;
  v3[1] = 0LL;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveWindowMessageService *)((char *)this + 40),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)v3,
             1u);
  if ( (int)result >= 0 )
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveWindowMessageService *)((char *)this + 160));
  return result;
}

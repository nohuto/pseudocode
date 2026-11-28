/*
 * XREFs of ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801FDAF8
 * Callers:
 *     ?RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180049B34 (-RuntimeClassInitialize@CMarshalStream@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARS.c)
 *     ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180363430 (-Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z @ 0x1804C7B60 (-RuntimeClassInitialize@CFilePlaceholderDownloadCallback@@QEAAJPEAUITransferAdviseSink@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall AgileGitPtr::Initialize(
        AgileGitPtr *this,
        enum AgileReferenceOptions a2,
        const struct _GUID *a3,
        struct IUnknown *a4)
{
  IAgileReference *v4; // rax
  unsigned int AgileReference; // edi
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0LL;
  AgileReference = 0;
  ppAgileReference = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppAgileReference);
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a3, a4, &ppAgileReference);
    v4 = ppAgileReference;
  }
  v9 = *(_QWORD *)this;
  ppAgileReference = 0LL;
  v11 = v9;
  *(_QWORD *)this = v4;
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppAgileReference);
  return AgileReference;
}

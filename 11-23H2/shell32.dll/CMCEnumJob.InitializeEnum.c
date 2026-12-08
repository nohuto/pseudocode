/*
 * XREFs of ?InitializeEnum@CMCEnumJob@@QEAAJPEAUIClassFactory@@@Z
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CMCEnumJob::InitializeEnum(CMCEnumJob *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // rbx
  struct IUnknown *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = (struct IUnknown *)((char *)this + 56);
  *((_DWORD *)this + 20) = *((_DWORD *)this + 4);
  v5 = 1;
  v4 = a2;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 7);
  return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           v2,
           &GUID_00000001_0000_0000_c000_000000000046,
           &v4,
           &v5);
}

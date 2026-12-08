/*
 * XREFs of ?_Initialize@CReadingPaneHostUpdateWorkItem@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z
 * Callers:
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CReadingPaneHostUpdateWorkItem::_Initialize(
        CReadingPaneHostUpdateWorkItem *this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  struct IUnknown *v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  *((_DWORD *)this + 21) = *(_DWORD *)a2;
  *((_DWORD *)this + 23) = *((_DWORD *)a2 + 1);
  *((_QWORD *)this + 12) = *((_QWORD *)a2 + 1);
  IUnknown_Set((IUnknown **)this + 13, *((IUnknown **)a2 + 2));
  v5 = (struct IUnknown *)*((_QWORD *)a2 + 3);
  v6 = 1;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 8);
  return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (struct IUnknown *)this + 8,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v5,
           &v6);
}

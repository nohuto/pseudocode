/*
 * XREFs of ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18025F398
 * Callers:
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@K@Z @ 0x180136310 (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180052E00 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CMarshaledInterface::Marshal(__int64 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  v7 = a3;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           a1,
           a2,
           &v7,
           &v8);
}

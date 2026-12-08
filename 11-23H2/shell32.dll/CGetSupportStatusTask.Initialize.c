/*
 * XREFs of ?Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z
 * Callers:
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

int __fastcall CGetSupportStatusTask::Initialize(
        CGetSupportStatusTask *this,
        IUnknown *a2,
        struct IUnknown *a3,
        int a4)
{
  int result; // eax
  struct IUnknown *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = 1;
  v8 = a3;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 2);
  result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (struct IUnknown *)this + 2,
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v8,
             &v9);
  if ( result >= 0 )
  {
    result = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 3);
    if ( result >= 0 )
    {
      *((_DWORD *)this + 2) = a4;
    }
  }
  return result;
}

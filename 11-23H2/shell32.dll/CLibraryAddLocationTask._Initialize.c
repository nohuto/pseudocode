/*
 * XREFs of ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z
 * Callers:
 *     CreateLibraryFromLocationAsync
 *     LibraryAddLocationWithUI
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

HRESULT __fastcall CLibraryAddLocationTask::_Initialize(
        CLibraryAddLocationTask *this,
        HWND a2,
        struct IUnknown *a3,
        IUnknown *a4)
{
  HRESULT result; // eax
  struct IUnknown *v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)this = a2;
  if ( a3 )
  {
    v8 = 1;
    v7 = a3;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 4);
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (struct IUnknown *)this + 4,
               &GUID_00000000_0000_0000_c000_000000000046,
               &v7,
               &v8);
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    result = 0;
  }
  if ( a4 )
  {
    return SHGetIDListFromObject(a4, (LPITEMIDLIST *)this + 3);
  }
  return result;
}

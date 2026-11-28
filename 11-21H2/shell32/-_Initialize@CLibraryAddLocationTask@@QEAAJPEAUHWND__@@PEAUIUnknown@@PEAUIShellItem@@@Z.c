/*
 * XREFs of ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1805838A4
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x180583E10 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180583F74 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 */

HRESULT __fastcall CLibraryAddLocationTask::_Initialize(
        CLibraryAddLocationTask *this,
        HWND a2,
        struct IUnknown *a3,
        IUnknown *a4)
{
  HRESULT result; // eax
  struct IUnknown *v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8[8]; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)this = a2;
  if ( a3 )
  {
    v8[0] = 1;
    v7 = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 4);
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (__int64 *)this + 4,
               (__int64)&GUID_00000000_0000_0000_c000_000000000046,
               &v7,
               v8);
    if ( result < 0 )
      return result;
  }
  else
  {
    result = 0;
  }
  if ( a4 )
    return SHGetIDListFromObject(a4, (LPITEMIDLIST *)this + 3);
  return result;
}

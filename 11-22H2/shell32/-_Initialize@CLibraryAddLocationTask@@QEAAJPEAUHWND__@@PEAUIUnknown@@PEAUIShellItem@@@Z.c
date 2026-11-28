/*
 * XREFs of ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1806324E0
 * Callers:
 *     CreateLibraryFromLocationAsync @ 0x180632A60 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x180632BC4 (LibraryAddLocationWithUI.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18003FCBC (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

HRESULT __fastcall CLibraryAddLocationTask::_Initialize(
        CLibraryAddLocationTask *this,
        HWND a2,
        struct IUnknown *a3,
        IUnknown *a4)
{
  HRESULT result; // eax
  struct IUnknown *v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)this = a2;
  if ( a3 )
  {
    v8 = 1;
    v7 = a3;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 4);
    result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (_QWORD *)this + 4,
               (__int64)&GUID_00000000_0000_0000_c000_000000000046,
               &v7,
               &v8);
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

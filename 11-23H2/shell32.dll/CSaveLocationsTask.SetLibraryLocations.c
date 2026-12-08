/*
 * XREFs of ?SetLibraryLocations@CSaveLocationsTask@@QEAAJPEAUIShellItemArray@@HH@Z
 * Callers:
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CSaveLocationsTask::SetLibraryLocations(
        CSaveLocationsTask *this,
        struct IUnknown *a2,
        int a3,
        int a4)
{
  __int64 result; // rax
  struct IUnknown *v8; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h] BYREF

  v9 = 1;
  v8 = a2;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 6);
  result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (struct IUnknown *)this + 6,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             &v8,
             &v9);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 14) |= 1u;
    *((_DWORD *)this + 16) = a3;
    *((_DWORD *)this + 17) = a4;
  }
  return result;
}

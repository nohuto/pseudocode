/*
 * XREFs of ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x1800499B4
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1800498B8 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::_Initialize(
        CGetPropertiesWorkItem *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3,
        struct IShellItemArray *a4)
{
  HRESULT v7; // ebx
  struct IShellItemArray *v9; // [rsp+20h] [rbp-20h] BYREF
  int v10; // [rsp+28h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  v7 = IUnknown_QueryService(a2, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
  if ( v7 >= 0 )
  {
    v7 = SHGetIDListFromObject((IUnknown *)ppvOut, (LPITEMIDLIST *)this + 9);
    if ( v7 >= 0 )
    {
      if ( !a3
        || (v10 = 1,
            v9 = a3,
            Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 10),
            v7 = ((__int64 (__fastcall *)(char *, GUID *, struct IShellItemArray **, int *))Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>)(
                   (char *)this + 80,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   &v9,
                   &v10),
            v7 >= 0) )
      {
        if ( a4 )
        {
          v10 = 1;
          v9 = a4;
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 12);
          v7 = ((__int64 (__fastcall *)(char *, GUID *, struct IShellItemArray **, int *))Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>)(
                 (char *)this + 96,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 &v9,
                 &v10);
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
  return (unsigned int)v7;
}

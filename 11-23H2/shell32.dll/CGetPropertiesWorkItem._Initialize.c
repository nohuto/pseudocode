/*
 * XREFs of ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z
 * Callers:
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

__int64 __fastcall CGetPropertiesWorkItem::_Initialize(
        CGetPropertiesWorkItem *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IUnknown *a4)
{
  int v7; // ebx
  struct IUnknown *v9; // [rsp+20h] [rbp-20h] BYREF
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
            Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 10),
            v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                   (struct IUnknown *)this + 10,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   &v9,
                   &v10),
            v7 >= 0) )
      {
        if ( a4 )
        {
          v10 = 1;
          v9 = a4;
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 12);
          v7 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 (struct IUnknown *)this + 12,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 &v9,
                 &v10);
        }
      }
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v7;
}

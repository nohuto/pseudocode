/*
 * XREFs of ?_InitializeWork@CGetPropertiesWorkItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x180008DC8
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800094E0 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180008F1C (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800534F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CGetPropertiesWorkItem::_InitializeWork(CGetPropertiesWorkItem *this, struct IPropertyStore **a2)
{
  HRESULT StatusBarPropertyStore; // ebx
  CMarshaledInterface *v5; // rcx
  const struct _GUID *v7; // [rsp+30h] [rbp-30h]
  struct IShellItemArray *v8; // [rsp+40h] [rbp-20h] BYREF
  struct IShellItemArray *v9; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  StatusBarPropertyStore = 0;
  v9 = 0LL;
  v5 = (CGetPropertiesWorkItem *)((char *)this + 80);
  if ( *(_QWORD *)v5 )
  {
    v9 = 0LL;
    StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                               v5,
                               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                               (void **)&v9,
                               1);
  }
  v8 = 0LL;
  if ( StatusBarPropertyStore >= 0 )
  {
    if ( !*((_QWORD *)this + 12)
      || (v8 = 0LL,
          StatusBarPropertyStore = CMarshaledInterface::_Unmarshal(
                                     (CGetPropertiesWorkItem *)((char *)this + 96),
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     (void **)&v8,
                                     1),
          StatusBarPropertyStore >= 0) )
    {
      StatusBarPropertyStore = PSCreateMemoryPropertyStore(
                                 &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                 (void **)this + 17);
      if ( StatusBarPropertyStore >= 0 )
      {
        ppv = 0LL;
        StatusBarPropertyStore = SHCreateItemFromIDList(
                                   *((LPCITEMIDLIST *)this + 9),
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   &ppv);
        if ( StatusBarPropertyStore >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 9));
          *((_QWORD *)this + 9) = 0LL;
          StatusBarPropertyStore = CreateStatusBarPropertyStore(
                                     (struct IShellItem2 *)ppv,
                                     v9,
                                     *((_DWORD *)this + 22),
                                     v8,
                                     *((_DWORD *)this + 26),
                                     (const struct _tagpropertykey *)((char *)this + 108),
                                     v7,
                                     (void **)a2);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
      }
    }
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v8);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v9);
  return (unsigned int)StatusBarPropertyStore;
}

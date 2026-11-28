/*
 * XREFs of ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18064A68C
 * Callers:
 *     ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x180110938 (-_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1804A6AFC (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801A9210 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIObjectWithAppUserModelID@@@WRL@Microsoft@@QEAAPEAPEAUIObjectWithAppUserModelID@@XZ @ 0x18030F51C (-ReleaseAndGetAddressOf@-$ComPtr@UIObjectWithAppUserModelID@@@WRL@Microsoft@@QEAAPEAPEAUIObjectW.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18064A588 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall GetModernAppBackgroundColorFromHandler(struct IAssocHandler *a1, unsigned int *a2)
{
  struct IAssocHandlerVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rbx
  __int64 **v6; // rax
  __int64 *AddressOf; // rax
  LONG BackgroundColorForAppUserModelId; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PCWSTR *); // rdi
  PCWSTR pszItem; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13[2]; // [rsp+28h] [rbp-10h] BYREF

  *a2 = 0;
  lpVtbl = a1->lpVtbl;
  v13[0] = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  v6 = (__int64 **)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)v13, &pszItem);
  AddressOf = Microsoft::WRL::ComPtr<IObjectWithAppUserModelID>::ReleaseAndGetAddressOf(*v6);
  BackgroundColorForAppUserModelId = ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))QueryInterface)(
                                       a1,
                                       &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
                                       AddressOf);
  if ( BackgroundColorForAppUserModelId >= 0 )
  {
    v9 = v13[0];
    pszItem = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v13[0] + 32LL);
    CoTaskMemFree(0LL);
    BackgroundColorForAppUserModelId = v10(v9, &pszItem);
    if ( BackgroundColorForAppUserModelId >= 0 )
      BackgroundColorForAppUserModelId = GetBackgroundColorForAppUserModelId(pszItem, a2);
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&pszItem);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13);
  return (unsigned int)BackgroundColorForAppUserModelId;
}

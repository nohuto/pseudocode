/*
 * XREFs of ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x18059E670
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x1802B89D8 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180421900 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1801633F8 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x18059E5B0 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall GetModernAppBackgroundColorFromHandler(struct IAssocHandler *a1, unsigned int *a2)
{
  struct IAssocHandlerVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IAssocHandler *, const IID *const, void **); // rdi
  __int64 *v6; // rbx
  int BackgroundColorForAppUserModelId; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, LPCWCH *); // rdi
  LPCWCH lpString1; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  lpVtbl = a1->lpVtbl;
  v12 = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                     (__int64)&v12,
                     &lpString1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
  BackgroundColorForAppUserModelId = ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))QueryInterface)(
                                       a1,
                                       &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed,
                                       v6);
  if ( BackgroundColorForAppUserModelId >= 0 )
  {
    v8 = v12;
    lpString1 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v12 + 32LL);
    CoTaskMemFree(0LL);
    BackgroundColorForAppUserModelId = v9(v8, &lpString1);
    if ( BackgroundColorForAppUserModelId >= 0 )
      BackgroundColorForAppUserModelId = GetBackgroundColorForAppUserModelId(lpString1, a2);
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&lpString1);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)BackgroundColorForAppUserModelId;
}

/*
 * XREFs of ?IsVerbHandlerAppxPackaged@@YA_NPEBG0@Z
 * Callers:
 *     ?GetPublisherFromProgId@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIQueryAssociations@@PEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall IsVerbHandlerAppxPackaged(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  __int64 *v4; // rbx
  const unsigned __int16 *v5; // rdx
  struct IQueryAssociations *v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  v7 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                     (__int64)&v7,
                     (struct _GUID *)&v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v4);
  clsid = CLSID_QueryAssociations;
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, (void **)v4) >= 0
    && ((int (__fastcall *)(struct IQueryAssociations *, __int64, const unsigned __int16 *, _QWORD, _QWORD))v7->lpVtbl->GetData)(
         v7,
         2048LL,
         a1,
         0LL,
         0LL) >= 0 )
  {
    v3 = IsVerbHandlerAppxPackaged(v7, v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return v3;
}

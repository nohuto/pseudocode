/*
 * XREFs of ?_ShouldConsiderUpdatesToLocalFileIdentity@CFileUpdateRequest@@AEBA_NXZ
 * Callers:
 *     ?_GetValidatedUpdatedFile@CFileUpdateRequest@@AEAAJPEAPEAUIStorageItem@Storage@Windows@@@Z
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CFileUpdateRequest::_ShouldConsiderUpdatesToLocalFileIdentity(CFileUpdateRequest *this)
{
  bool v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
              (CFileUpdateRequest *)((char *)this + 72),
              &v4) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 160LL))(v4, &v3) >= 0 )
  {
    v1 = v3 == 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  return v1;
}

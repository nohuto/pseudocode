/*
 * XREFs of ?_IsPickerUIVisible@CFileUpdateRequest@@AEAA_NXZ @ 0x180322B14
 * Callers:
 *     ?UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x180322770 (-UpdateLocalFile@CFileUpdateRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180316D10 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CFileUpdateRequest::_IsPickerUIVisible(CFileUpdateRequest *this)
{
  bool v1; // bl
  int v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v4 = 0LL;
  if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
              (CFileUpdateRequest *)((char *)this + 72),
              &v4) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 168LL))(v4, &v3) >= 0 )
  {
    v1 = v3 == 2;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  return v1;
}

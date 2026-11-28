/*
 * XREFs of ??$_GetDeferral@VCFileUpdateRequestDeferral@@@?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@IEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x180317C24
 * Callers:
 *     ?GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@@Z @ 0x1803188D0 (-GetDeferral@CFileUpdateRequest@@UEAAJPEAPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800429D0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$AsWeak@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@YAJPEAUIFileUpdateRequestDeferral@Provider@Storage@Windows@@PEAVWeakRef@01@@Z @ 0x180316E78 (--$AsWeak@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@YAJPEAUIFileUpda.c)
 *     ??$Make@VCFileUpdateRequestDeferral@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x180317744 (--$Make@VCFileUpdateRequestDeferral@@PEAV-$CDeferrableRequest@UIFileUpdateRequestDeferral@Provid.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180317B98 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@WRL@M.c)
 */

__int64 __fastcall CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral>::_GetDeferral<CFileUpdateRequestDeferral>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v4; // rbx
  _QWORD *updated; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  __int64 *v7; // rcx
  __int64 *v8; // rax
  int v9; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+20h] BYREF
  __int64 *v13; // [rsp+48h] [rbp+28h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = (__int64 *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24)
    && (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequestDeferral>>>(
              (Microsoft::WRL::WeakRef *)(a1 + 24),
              (__int64 *)&v12) >= 0 )
  {
    goto LABEL_7;
  }
  v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
  updated = Microsoft::WRL::Details::Make<CFileUpdateRequestDeferral,CDeferrableRequest<Windows::Storage::Provider::IFileUpdateRequestDeferral> *>(
              &v13,
              &v14);
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*updated;
  *updated = 0LL;
  v14 = v12;
  v12 = v6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  if ( !v12 )
  {
    v9 = -2147024882;
    goto LABEL_11;
  }
  v13 = v4;
  v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v13);
  v9 = Microsoft::WRL::AsWeak<Windows::Storage::Provider::IFileUpdateRequestDeferral>(v12, v8);
  if ( v9 >= 0 )
  {
LABEL_7:
    v10 = v12;
    if ( v12 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[1])(v12);
      v10 = v12;
    }
    *a2 = v10;
    v9 = 0;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}

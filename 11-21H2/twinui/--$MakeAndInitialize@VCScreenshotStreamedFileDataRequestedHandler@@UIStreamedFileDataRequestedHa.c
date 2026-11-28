/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x18012B704
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18012FC80 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ @ 0x18012C57C (--0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
        _QWORD *a1,
        __int64 *a2)
{
  CScreenshotStreamedFileDataRequestedHandler *v4; // rax
  unsigned int v5; // edi
  CScreenshotStreamedFileDataRequestedHandler *v6; // rax
  __int64 v7; // rdi
  CScreenshotStreamedFileDataRequestedHandler *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CScreenshotStreamedFileDataRequestedHandler *)operator new(
                                                        0x38uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CScreenshotStreamedFileDataRequestedHandler::CScreenshotStreamedFileDataRequestedHandler(v4);
    v7 = *a2;
    v8 = v6;
    if ( *((_QWORD *)v6 + 6) != v7 )
    {
      v11 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
      v9 = *((_QWORD *)v8 + 6);
      *((_QWORD *)v8 + 6) = v7;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v5 = (**(__int64 (__fastcall ***)(CScreenshotStreamedFileDataRequestedHandler *, GUID *, _QWORD *))v8)(
           v8,
           &GUID_fef6a824_2fe1_4d07_a35b_b77c50b5f4cc,
           a1);
    (*(void (__fastcall **)(CScreenshotStreamedFileDataRequestedHandler *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}

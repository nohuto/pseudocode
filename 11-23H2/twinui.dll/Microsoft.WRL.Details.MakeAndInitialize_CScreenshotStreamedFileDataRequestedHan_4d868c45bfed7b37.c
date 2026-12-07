/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
        _QWORD *a1,
        __int64 *a2)
{
  CScreenshotStreamedFileDataRequestedHandler *v4; // rax
  CScreenshotStreamedFileDataRequestedHandler *v6; // rax
  __int64 v7; // rbx
  CScreenshotStreamedFileDataRequestedHandler *v8; // rdi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CScreenshotStreamedFileDataRequestedHandler *)operator new(
                                                        0x38uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  v11 = (__int64)v4;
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
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    v10 = (**(__int64 (__fastcall ***)(CScreenshotStreamedFileDataRequestedHandler *, GUID *, _QWORD *))v8)(
            v8,
            &GUID_fef6a824_2fe1_4d07_a35b_b77c50b5f4cc,
            a1);
    (*(void (__fastcall **)(CScreenshotStreamedFileDataRequestedHandler *))(*(_QWORD *)v8 + 16LL))(v8);
    return v10;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v11);
    return 2147942414LL;
  }
}

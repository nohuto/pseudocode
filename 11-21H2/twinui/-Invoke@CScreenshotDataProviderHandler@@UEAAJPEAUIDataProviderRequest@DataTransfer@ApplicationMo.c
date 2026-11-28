/*
 * XREFs of ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18012FC80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006B6E0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18012A674 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18012B3E0 (--$GetActivationFactory@V-$ComPtr@UIRandomAccessStreamReferenceStatics@Streams@Storage@Windows@@.c)
 *     ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x18012B704 (--$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHa.c)
 *     ??0?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_d9ed74986d622421f103481b7099a5f2_@@$0?0PEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@?$DelegateArgTraits@P8?$IAsyncOperationCompletedHandler_impl@U?$AggregateType@PEAVStorageFile@Storage@Windows@@PEAUIStorageFile@23@@Internal@Foundation@Windows@@@Foundation@Windows@@EAAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@W4AsyncStatus@23ABI@@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_d9ed74986d622421f103481b7099a5f2_@@@Z @ 0x18012BF98 (--0-$DelegateInvokeHelper@U-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperati.c)
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18012DE80 (-CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessS.c)
 */

__int64 __fastcall CScreenshotDataProviderHandler::Invoke(
        CScreenshotDataProviderHandler *this,
        struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *a2)
{
  __int64 (__fastcall *v4)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, HSTRING *); // rbx
  int ActivationFactory; // ebx
  HSTRING v6; // r8
  const struct _GUID *v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, struct Windows::Storage::Streams::IRandomAccessStream *, _QWORD); // rdi
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, WCHAR **); // rdi
  HSTRING v12; // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, struct Windows::Storage::Streams::IRandomAccessStream **); // rsi
  __int64 (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // rdi
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rax
  __int64 (__fastcall *v19)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR **); // rbx
  void *v20; // rax
  __int64 v21; // rdi
  WCHAR *v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, WCHAR **); // [rsp+38h] [rbp-C8h] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v28; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING v29; // [rsp+70h] [rbp-90h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, HSTRING *))(*(_QWORD *)a2 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ActivationFactory = v4(a2, &string);
  if ( ActivationFactory < 0 )
    goto LABEL_33;
  v29 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v28, L"Bitmap", 7u, 6u);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       (Microsoft::WRL::Wrappers::Details *)string,
                       v29,
                       v6) )
  {
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x1BD6u, Buffer, 260) - 1) > 0x103 )
    {
      ActivationFactory = -2147024774;
      goto LABEL_33;
    }
    ActivationFactory = PathCchAddExtension(Buffer, 0x104uLL, L".png");
    if ( ActivationFactory < 0 )
      goto LABEL_33;
    v26 = 0LL;
    v12 = *Windows::Internal::StringReference::StringReference((HSTRING *)&v28, L"Windows.Storage.StorageFile");
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
    ActivationFactory = RoGetActivationFactory(v12, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v26);
    if ( ActivationFactory < 0 )
    {
LABEL_32:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
      goto LABEL_33;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    ActivationFactory = Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
                          &v24,
                          (__int64 *)this + 6);
    if ( ActivationFactory < 0 )
    {
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      goto LABEL_32;
    }
    v13 = v26;
    v25 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, struct Windows::Storage::Streams::IRandomAccessStream **))(*(_QWORD *)v26 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    v15 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
    v23 = Buffer;
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, (const WCHAR **)&v23, v16);
    ActivationFactory = v14(v13, v17[1].Reserved.Reserved1, v15, 0LL, &v25);
    if ( ActivationFactory < 0 )
    {
LABEL_30:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      goto LABEL_31;
    }
    v18 = *(_QWORD *)a2;
    v23 = 0LL;
    v19 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR **))(v18 + 64);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    ActivationFactory = v19(a2, &v23);
    if ( ActivationFactory >= 0 )
    {
      v28.Reserved.Reserved1 = a2;
      *(_QWORD *)&v28.Reserved.Reserved2[8] = v23;
      if ( v23 )
        (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v23 + 8LL))(v23);
      v20 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v20 )
        v21 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::IAsyncOperationCompletedHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Storage::StorageFile *,Windows::Storage::IStorageFile *>>::*)(Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>,_lambda_d9ed74986d622421f103481b7099a5f2_,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>,_lambda_d9ed74986d622421f103481b7099a5f2_,-1,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *> *,enum ABI::Windows::Foundation::AsyncStatus>(
                (__int64)v20,
                &v28);
      else
        v21 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28.Reserved.Reserved2[8]);
      if ( v21 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Storage::Streams::IRandomAccessStream *, __int64))(*(_QWORD *)v25 + 48LL))(
                              v25,
                              v21);
        if ( ActivationFactory >= 0 )
        {
LABEL_28:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          goto LABEL_29;
        }
      }
      else
      {
        ActivationFactory = -2147024882;
      }
      (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v23 + 48LL))(v23);
      if ( v21 )
        goto LABEL_28;
    }
LABEL_29:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    goto LABEL_30;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  ActivationFactory = CreateReadOnlyRandomAccessStreamFromHBITMAP(*(HBITMAP *)(*((_QWORD *)this + 6) + 8LL), v7, &v25);
  if ( ActivationFactory >= 0 )
  {
    v26 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v28,
      L"Windows.Storage.Streams.RandomAccessStreamReference",
      0x34u,
      0x33u);
    ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReferenceStatics>>(
                          (__int64)v29,
                          &v26);
    if ( ActivationFactory >= 0 )
    {
      v8 = v26;
      v24 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, struct Windows::Storage::Streams::IRandomAccessStream *, _QWORD))(*(_QWORD *)v26 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
      ActivationFactory = v9(v8, v25, &v24);
      if ( ActivationFactory >= 0 )
      {
        v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
        v23 = 0LL;
        v11 = **v24;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v23);
        ActivationFactory = v11(v10, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v23);
        if ( ActivationFactory >= 0 )
          (*(void (__fastcall **)(struct Windows::ApplicationModel::DataTransfer::IDataProviderRequest *, WCHAR *))(*(_QWORD *)a2 + 72LL))(
            a2,
            v23);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
LABEL_33:
  WindowsDeleteString(string);
  return (unsigned int)ActivationFactory;
}

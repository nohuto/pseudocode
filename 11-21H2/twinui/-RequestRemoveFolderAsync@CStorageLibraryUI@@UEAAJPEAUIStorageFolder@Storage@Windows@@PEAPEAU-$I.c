/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1803D68F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CAC0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___ @ 0x1803D08D8 (Windows--Internal--MakeStagedAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__boo.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1803D1610 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(__int64 a1, __int64 a2, __int64 *a3)
{
  int ValidatedStorageItem; // ebx
  __int64 *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, GUID *, __int64 *); // rdi
  __int64 *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-59h] BYREF
  __int64 v17; // [rsp+38h] [rbp-51h] BYREF
  __int64 v18; // [rsp+40h] [rbp-49h] BYREF
  __int64 v19; // [rsp+48h] [rbp-41h]
  __int64 v20; // [rsp+50h] [rbp-39h] BYREF
  int v21; // [rsp+58h] [rbp-31h]
  IUnknown *v22; // [rsp+60h] [rbp-29h] BYREF
  __int64 v23; // [rsp+68h] [rbp-21h] BYREF
  int v24; // [rsp+70h] [rbp-19h]
  __int128 v25; // [rsp+78h] [rbp-11h] BYREF
  __int64 v26[2]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v27[16]; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+A8h] [rbp+1Fh]
  __int64 v29[6]; // [rsp+B0h] [rbp+27h] BYREF
  __int64 v30; // [rsp+100h] [rbp+77h] BYREF
  __int64 v31; // [rsp+108h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v16);
  if ( ValidatedStorageItem >= 0 )
  {
    v17 = 0LL;
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v17, &v30);
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v16;
    v9 = **v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7);
    ValidatedStorageItem = v9(v8, &GUID_d75c13bb_3883_4bd2_9b7a_334ff6d83066, v7);
    if ( ValidatedStorageItem >= 0 )
    {
      v31 = 0LL;
      v10 = v17;
      v11 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v17 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
      ValidatedStorageItem = v11(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v31);
      if ( ValidatedStorageItem >= 0 )
      {
        v18 = 0LL;
        LODWORD(v30) = 2;
        v22 = (IUnknown *)a1;
        v12 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v18, &v20);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v12);
        Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          v12,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v22,
          (int *)&v30);
        v19 = 0LL;
        if ( !v18 || (v19 = a1 - 16, a1 == 16) )
        {
          ValidatedStorageItem = -2147024882;
        }
        else
        {
          v23 = 0LL;
          v24 = 3;
          v25 = 0LL;
          v26[0] = v18;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
          v26[1] = v19;
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
            (Windows::Internal::AsyncWindowOperation *)v27,
            (const struct Windows::Internal::AsyncWindowOperation *)&v23);
          v20 = 0x8000000001LL;
          v21 = 0;
          ValidatedStorageItem = Windows::Internal::MakeStagedAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler_IShellItem_IShellItem__lambda_4af098f92d5666742543a53418d89411___(
                                   (__int64)&v20,
                                   a3,
                                   v13,
                                   *(_QWORD *)(a1 + 48),
                                   v31,
                                   v26);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v29);
          v14 = v28;
          if ( v28 )
          {
            v28 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v26);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v25 + 1);
          if ( (_QWORD)v25 )
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v25 + 16LL))(v25);
        }
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v31);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  return (unsigned int)ValidatedStorageItem;
}

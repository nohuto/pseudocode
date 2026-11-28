/*
 * XREFs of ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180188E5C
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801889F0 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801820F0 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@.c)
 *     ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x180186B28 (-MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        HWND a2,
        struct Windows::Storage::IStorageFile *a3)
{
  void *v5; // rdi
  DWORD LastError; // ebx
  signed int v7; // edx
  int MemStreamCopyOfStream; // esi
  void **v9; // r8
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  struct IStream *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  __int64 *ppv; // rax
  SystemSettings::DataModel::CAccountImageSingleton *v16; // rbx
  void (__fastcall *v17)(SystemSettings::DataModel::CAccountImageSingleton *, LPVOID *, char *); // r15
  void *v18; // r14
  DWORD v19; // edi
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct IStream *v22; // rcx
  int (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-10h] BYREF
  SystemSettings::DataModel::CAccountImageSingleton *flags; // [rsp+80h] [rbp+40h] BYREF
  struct IStream *v26; // [rsp+90h] [rbp+50h] BYREF
  __int64 v27; // [rsp+98h] [rbp+58h] BYREF

  flags = this;
  v5 = qword_1803375F8;
  if ( qword_1803375F8 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v5);
    SetLastError(LastError);
  }
  qword_1803375F8 = 0LL;
  byte_180337600 = 0;
  v26 = 0LL;
  v24 = 0LL;
  MemStreamCopyOfStream = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, _QWORD, _QWORD))(*(_QWORD *)a3 + 64LL))(
                            a3,
                            0LL,
                            &v24);
  if ( MemStreamCopyOfStream >= 0 )
  {
    v27 = 0LL;
    v10 = v24;
    MemStreamCopyOfStream = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStream *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStream *>>(
                              v24,
                              v7,
                              v9);
    if ( MemStreamCopyOfStream >= 0 )
      MemStreamCopyOfStream = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v10)[8])(
                                v10,
                                &v27);
    if ( MemStreamCopyOfStream >= 0 )
    {
      flags = 0LL;
      MemStreamCopyOfStream = CreateStreamOverRandomAccessStream(
                                v27,
                                &GUID_0000000c_0000_0000_c000_000000000046,
                                &flags);
      if ( MemStreamCopyOfStream >= 0 )
      {
        v11 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          ((void (__fastcall *)(struct IStream *))v11->Release)(v11);
        }
        MemStreamCopyOfStream = MakeMemStreamCopyOfStream((ASSOCF)flags, &v26);
      }
      v12 = (__int64)flags;
      if ( flags )
      {
        flags = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    v13 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  v14 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v14)[2])(v14);
  }
  if ( MemStreamCopyOfStream >= 0 )
  {
    flags = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&flags);
    MemStreamCopyOfStream = CoCreateInstance(
                              &CLSID_UserTileStore,
                              0LL,
                              1u,
                              &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                              (LPVOID *)ppv);
    if ( MemStreamCopyOfStream >= 0 )
    {
      v27 = 0LL;
      if ( (**(int (__fastcall ***)(SystemSettings::DataModel::CAccountImageSingleton *, GUID *, __int64 *))flags)(
             flags,
             &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
             &v27) >= 0 )
        (*(void (__fastcall **)(__int64, HWND))(*(_QWORD *)v27 + 24LL))(v27, a2);
      MemStreamCopyOfStream = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountImageSingleton *, _QWORD, struct IStream *))(*(_QWORD *)flags + 32LL))(
                                flags,
                                0LL,
                                v26);
      if ( MemStreamCopyOfStream < 0 )
      {
        v16 = flags;
        v17 = *(void (__fastcall **)(SystemSettings::DataModel::CAccountImageSingleton *, LPVOID *, char *))(*(_QWORD *)flags + 176LL);
        v18 = qword_1803375F8;
        if ( qword_1803375F8 )
        {
          v19 = GetLastError();
          CoTaskMemFree(v18);
          SetLastError(v19);
        }
        qword_1803375F8 = 0LL;
        v17(v16, &qword_1803375F8, &byte_180337600);
      }
      v20 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    v21 = (__int64)flags;
    if ( flags )
    {
      flags = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  v22 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    ((void (__fastcall *)(struct IStream *))v22->Release)(v22);
  }
  return (unsigned int)MemStreamCopyOfStream;
}

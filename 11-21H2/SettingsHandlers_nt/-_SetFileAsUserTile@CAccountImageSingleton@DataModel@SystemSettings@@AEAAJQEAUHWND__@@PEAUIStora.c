/*
 * XREFs of ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x180188BE0
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801889F0 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801883B0 (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(
        SystemSettings::DataModel::CAccountImageSingleton *a1,
        __int64 a2,
        struct Windows::Storage::IStorageFile *a3,
        int a4)
{
  void *v7; // rdi
  DWORD LastError; // ebx
  HRESULT StreamForStorageFile; // esi
  __int64 *ppv; // rax
  int (__fastcall **v11)(__int64, GUID *, _QWORD *); // rax
  int v12; // eax
  __int64 v13; // rbx
  void (__fastcall *v14)(__int64, LPVOID *, char *); // r15
  void *v15; // r14
  DWORD v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  struct IStream *v19; // rcx
  struct IStream *v21; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF
  SystemSettings::DataModel::CAccountImageSingleton *v23; // [rsp+60h] [rbp+20h] BYREF

  v23 = a1;
  v7 = qword_1803375F8;
  if ( qword_1803375F8 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v7);
    SetLastError(LastError);
  }
  qword_1803375F8 = 0LL;
  byte_180337600 = 0;
  v21 = 0LL;
  StreamForStorageFile = SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(a1, a3, &v21);
  if ( StreamForStorageFile >= 0 )
  {
    v23 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v23);
    StreamForStorageFile = CoCreateInstance(
                             &CLSID_UserTileStore,
                             0LL,
                             1u,
                             &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                             (LPVOID *)ppv);
    if ( StreamForStorageFile >= 0 )
    {
      v22 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v23)(
             (__int64)v23,
             &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
             &v22) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 24LL))(v22, a2);
      v11 = *(int (__fastcall ***)(__int64, GUID *, _QWORD *))v23;
      if ( a4 )
        v12 = ((__int64 (__fastcall *)(SystemSettings::DataModel::CAccountImageSingleton *, _QWORD, _QWORD, struct IStream *, _QWORD))v11[20])(
                v23,
                0LL,
                0LL,
                v21,
                0LL);
      else
        v12 = ((__int64 (__fastcall *)(SystemSettings::DataModel::CAccountImageSingleton *, _QWORD, struct IStream *, _QWORD, _QWORD))v11[20])(
                v23,
                0LL,
                v21,
                0LL,
                0LL);
      StreamForStorageFile = v12;
      if ( v12 < 0 )
      {
        v13 = (__int64)v23;
        v14 = *(void (__fastcall **)(__int64, LPVOID *, char *))(*(_QWORD *)v23 + 176LL);
        v15 = qword_1803375F8;
        if ( qword_1803375F8 )
        {
          v16 = GetLastError();
          CoTaskMemFree(v15);
          SetLastError(v16);
        }
        qword_1803375F8 = 0LL;
        v14(v13, &qword_1803375F8, &byte_180337600);
      }
      v17 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    v18 = (__int64)v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  v19 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    ((void (__fastcall *)(struct IStream *))v19->Release)(v19);
  }
  return (unsigned int)StreamForStorageFile;
}

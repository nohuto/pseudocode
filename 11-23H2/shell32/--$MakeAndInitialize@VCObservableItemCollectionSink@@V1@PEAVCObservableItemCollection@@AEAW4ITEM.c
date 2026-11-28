/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1804D5E9C
 * Callers:
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x1804DE840 (-SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CObservableItemCollectionSink@@QEAA@XZ @ 0x1804D767C (--0CObservableItemCollectionSink@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x1804D91BC (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18065239C (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  void *v6; // rax
  int v7; // edi
  CObservableItemCollectionSink *v8; // rax
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rbx
  _DWORD *v13; // [rsp+30h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  v13 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v14);
    return (unsigned int)v7;
  }
  v8 = CObservableItemCollectionSink::CObservableItemCollectionSink((CObservableItemCollectionSink *)v6);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach(&v13, v8);
  v14 = 0LL;
  v9 = *a3;
  v10 = *a2;
  v11 = (__int64)v13;
  v13[28] = v9;
  *(_QWORD *)(v11 + 48) = (v10 + 80) & -(__int64)(v10 != 0);
  *(_BYTE *)(v11 + 109) = (v9 & 1) == 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v11 + 56));
  v7 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)(v11 + 56));
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
  *a1 = v11;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return 0LL;
}

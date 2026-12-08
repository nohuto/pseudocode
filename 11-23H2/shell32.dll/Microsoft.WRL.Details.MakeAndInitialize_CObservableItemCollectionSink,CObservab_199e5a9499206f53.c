/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z
 * Callers:
 *     ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z
 * Callees:
 *     ??0CObservableItemCollectionSink@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
        __int64 *a1,
        __int64 *a2,
        int *a3)
{
  struct IShellItemVtbl *v6; // rax
  int v7; // edi
  CObservableItemCollectionSink *v8; // rax
  int v9; // edx
  __int64 v10; // rax
  struct IShellItemVtbl *lpVtbl; // rbx
  struct IShellItem v13; // [rsp+30h] [rbp+8h] BYREF
  struct IShellItemVtbl *v14; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (struct IShellItemVtbl *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  v13.lpVtbl = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v14);
    return (unsigned int)v7;
  }
  v8 = CObservableItemCollectionSink::CObservableItemCollectionSink((CObservableItemCollectionSink *)v6);
  v13.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach((__int64 *)&v13, (__int64)v8);
  v14 = 0LL;
  v9 = *a3;
  v10 = *a2;
  lpVtbl = v13.lpVtbl;
  LODWORD(v13.lpVtbl[1].GetAttributes) = v9;
  lpVtbl->GetAttributes = (HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *))((v10 + 80) & -(__int64)(v10 != 0));
  BYTE5(lpVtbl[1].GetDisplayName) = (v9 & 1) == 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpVtbl->Compare);
  v7 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)&lpVtbl->Compare);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  *a1 = (__int64)lpVtbl;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return 0LL;
}

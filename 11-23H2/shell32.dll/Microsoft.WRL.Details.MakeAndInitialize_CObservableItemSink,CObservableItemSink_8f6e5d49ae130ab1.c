/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     ??0CObservableItemSink@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCObservableItemSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemSink@@@Z
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem *>(
        __int64 *a1,
        _QWORD *a2)
{
  struct IShellItemVtbl *v4; // rax
  int v5; // edi
  CObservableItemSink *v6; // rax
  HRESULT (__stdcall *v7)(IShellItem *, SFGAOF, SFGAOF *); // rdx
  struct IShellItemVtbl *lpVtbl; // rbx
  struct IShellItem v10; // [rsp+30h] [rbp+8h] BYREF
  struct IShellItemVtbl *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (struct IShellItemVtbl *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v10.lpVtbl = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v11);
    return (unsigned int)v5;
  }
  v6 = CObservableItemSink::CObservableItemSink((CObservableItemSink *)v4);
  v10.lpVtbl = 0LL;
  Microsoft::WRL::ComPtr<CObservableItemSink>::Attach((__int64 *)&v10, (__int64)v6);
  v11 = 0LL;
  v7 = (HRESULT (__stdcall *)(IShellItem *, SFGAOF, SFGAOF *))((*a2 + 56LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*a2 >> 64));
  lpVtbl = v10.lpVtbl;
  v10.lpVtbl->GetAttributes = v7;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&lpVtbl->Compare);
  v5 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)&lpVtbl->Compare);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
  *a1 = (__int64)lpVtbl;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return 0LL;
}

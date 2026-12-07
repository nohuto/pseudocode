/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z
 * Callers:
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ
 * Callees:
 *     ??0CObservableItemCollection@@QEAA@XZ
 *     ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCObservableItemCollection@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollection@@@Z
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(
        _QWORD *a1)
{
  char *v2; // rax
  int v3; // edi
  CObservableItemCollection *v4; // rax
  __int64 v5; // rbx
  struct INotificationDispatcher **v6; // rdi
  char *v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (char *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  v8 = v2;
  if ( v2 )
  {
    v4 = CObservableItemCollection::CObservableItemCollection((CObservableItemCollection *)v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollection>::Attach((__int64 *)&v8, (__int64)v4);
    v9 = 0LL;
    v5 = (__int64)v8;
    v6 = (struct INotificationDispatcher **)(v8 + 352);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v8 + 44);
    v3 = CNotificationDispatcher::GetForCurrentThread(v6);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
             v5,
             &GUID_87b4795a_1309_4663_9a24_16ef3361a9d8,
             a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      return (unsigned int)v3;
    }
    Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(&v8);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
  return (unsigned int)v3;
}

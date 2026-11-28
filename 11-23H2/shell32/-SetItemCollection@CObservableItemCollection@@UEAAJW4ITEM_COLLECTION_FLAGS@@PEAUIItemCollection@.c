/*
 * XREFs of ?SetItemCollection@CObservableItemCollection@@UEAAJW4ITEM_COLLECTION_FLAGS@@PEAUIItemCollection@@@Z @ 0x1804DE840
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180044658 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z @ 0x1800BC6AC (--4-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionSink@@$$QEAPEAVCObservableItemCollection@@AEAW4ITEM_COLLECTION_FLAGS@@@Z @ 0x1804D5E9C (--$MakeAndInitialize@VCObservableItemCollectionSink@@V1@PEAVCObservableItemCollection@@AEAW4ITEM.c)
 */

__int64 __fastcall CObservableItemCollection::SetItemCollection(__int64 a1, int a2, struct IUnknown *a3)
{
  int v6; // ebp
  IUnknown **v7; // rsi
  struct IUnknown *v8; // rcx
  _QWORD *v9; // r15
  __int64 *v10; // rdi
  _DWORD *v11; // r14
  __int64 v12; // rax
  int v13; // eax
  IUnknown *v14; // r13
  IUnknown *v15; // rdx
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  int v18; // [rsp+28h] [rbp-50h] BYREF
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v19 = a2;
  v6 = ((__int64 (__fastcall *)(struct IUnknown *, int *))a3->lpVtbl[2].QueryInterface)(a3, &v18);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = (IUnknown **)(a1 + 112);
  v8 = *(struct IUnknown **)(a1 + 112);
  if ( v8 )
  {
    if ( *(_DWORD *)(a1 + 260) == v18 && a2 == *(_DWORD *)(a1 + 248) && (unsigned int)SHIsSameObject(v8, a3) )
      return (unsigned int)v6;
  }
  if ( !*v7 )
  {
    v9 = (_QWORD *)(a1 + 120);
    v10 = (__int64 *)(a1 + 120);
    v11 = (_DWORD *)(a1 + 108);
LABEL_13:
    v14 = *v7;
    Microsoft::WRL::ComPtr<IItemCollection>::operator=((__int64 *)(a1 + 112), (__int64)a3);
    *(_DWORD *)(a1 + 260) = v18;
    *(_DWORD *)(a1 + 248) = v19;
    v17 = a1 - 64;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionSink,CObservableItemCollectionSink,CObservableItemCollection *,enum ITEM_COLLECTION_FLAGS &>(
           v10,
           &v17,
           &v19);
    if ( v6 >= 0 )
    {
      v15 = *(IUnknown **)(a1 + 64);
      if ( v15 )
        IUnknown_SetSite(*v7, v15);
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, _DWORD *))(*v7)->lpVtbl[4].Release)(*v7, *v10, v11);
      if ( v6 >= 0 )
      {
        if ( v14 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v9 + 24LL))(
            *v9,
            *(unsigned int *)(a1 + 260),
            0LL);
      }
      else
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v10);
      }
    }
    return (unsigned int)v6;
  }
  IUnknown_SetSite(*v7, 0LL);
  v10 = (__int64 *)(a1 + 120);
  v12 = *(_QWORD *)(a1 + 120);
  if ( v12 )
  {
    *(_QWORD *)(v12 + 48) = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 120));
  }
  v11 = (_DWORD *)(a1 + 108);
  if ( *(_DWORD *)(a1 + 108) )
  {
    v13 = ((__int64 (__fastcall *)(IUnknown *))(*v7)->lpVtbl[5].QueryInterface)(*v7);
    *v11 = 0;
    v6 = v13;
  }
  v9 = (_QWORD *)(a1 + 120);
  if ( v6 >= 0 )
    goto LABEL_13;
  return (unsigned int)v6;
}

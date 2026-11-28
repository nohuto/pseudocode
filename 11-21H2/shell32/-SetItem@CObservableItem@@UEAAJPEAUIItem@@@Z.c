/*
 * XREFs of ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180456FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18003BBF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEAPEAVCObservableItem@@@Z @ 0x18044EB0C (--$MakeAndInitialize@VCObservableItemSink@@V1@PEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPE.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x180454034 (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_SendItemChangedNotification@CObservableItem@@AEAAJXZ @ 0x180459FE4 (-_SendItemChangedNotification@CObservableItem@@AEAAJXZ.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18045AEEC (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 */

__int64 __fastcall CObservableItem::SetItem(CObservableItem *this, struct IItem *a2)
{
  _DWORD *v4; // r14
  __int64 *v5; // rcx
  int v6; // eax
  int v7; // esi
  struct IItem *v8; // rbp
  __int64 v10[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( !*((_QWORD *)this + 18) )
  {
    v4 = (_DWORD *)((char *)this + 200);
LABEL_7:
    v8 = (struct IItem *)*((_QWORD *)this + 18);
    if ( v8 != a2 )
    {
      v10[0] = (__int64)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
      v10[0] = *((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(v10);
    }
    if ( v8 && !(unsigned int)IsItemAGroup(a2) )
      CObservableItem::_TryRealizeItemsGroup((CObservableItem *)((char *)this - 8));
    v10[0] = (__int64)this - 8;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 20);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem *>(
           (__int64 *)this + 20,
           v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 18) + 96LL))(
             *((_QWORD *)this + 18),
             *((_QWORD *)this + 20),
             v4);
      if ( v7 < 0 )
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 20);
      else
        v7 = (*(__int64 (__fastcall **)(struct IItem *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
    }
    if ( !v8 )
      CObservableItem::_SendItemChangedNotification((CObservableItem *)((char *)this - 8));
    return (unsigned int)v7;
  }
  v5 = (__int64 *)((char *)this + 160);
  if ( *v5 )
  {
    *(_QWORD *)(*v5 + 48) = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v5);
  }
  v4 = (_DWORD *)((char *)this + 200);
  if ( !*((_DWORD *)this + 50) )
    goto LABEL_7;
  v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 104LL))(*((_QWORD *)this + 18));
  *v4 = 0;
  v7 = v6;
  if ( v6 >= 0 )
    goto LABEL_7;
  return (unsigned int)v7;
}

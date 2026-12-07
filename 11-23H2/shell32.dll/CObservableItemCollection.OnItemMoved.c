/*
 * XREFs of ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CObservableItemCollection::OnItemMoved(
        CObservableItemCollection *this,
        struct IItem *a2,
        struct IItem *a3)
{
  unsigned int v5; // ebx
  CObservableItemCollection *v6; // rdi
  struct IUnknown *v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v10[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct IItem *, unsigned int *))(**((_QWORD **)this + 12) + 80LL))(
         *((_QWORD *)this + 12),
         0LL,
         a2,
         &v11) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, struct IItem *, _DWORD *))(**((_QWORD **)this + 12) + 80LL))(
         *((_QWORD *)this + 12),
         1LL,
         a3,
         v10) >= 0 )
  {
    *((_DWORD *)this + 61) = v10[1];
    v6 = (CObservableItemCollection *)((char *)this - 80);
    if ( v11 == v10[0] )
    {
      v8 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
      if ( (int)CObservableItemCollection::_GetCachedItemAt(v6, v11, (struct IObjectWithItem **)&v8) >= 0 )
      {
        ((void (__fastcall *)(struct IUnknown *, struct IItem *))v8->lpVtbl[1].QueryInterface)(v8, a3);
        CObservableItemCollection::_SetWindowOnItem(v6, v8);
        v9 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v8,
                    &v9) >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, struct IItem *, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 2LL, a3, 0LL);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    }
    else
    {
      return (unsigned int)CObservableItemCollection::_HandleCollectionResetEvent(v6);
    }
  }
  return v5;
}

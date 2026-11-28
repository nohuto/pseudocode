/*
 * XREFs of ?GetItem@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIShellFolder@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x18040BF30
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     EnsureRealizedItem @ 0x18040EB7C (EnsureRealizedItem.c)
 */

__int64 __fastcall CItemStore::GetItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        struct IShellFolder *a3,
        struct IViewStateInfo *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT Instance; // ebx
  _QWORD *ItemPtr; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF

  *a6 = 0LL;
  Instance = EnsureRealizedItem(this, a2);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    Instance = -2147467259;
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
    v12 = ItemPtr;
    if ( ItemPtr && (ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
    {
      v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IChildId.Data1;
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IChildId.Data1 )
        v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IChildId.Data4;
      if ( v13 )
      {
        v14 = ItemPtr + 3;
        if ( ItemPtr[3]
          || (Instance = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)ItemPtr + 3),
              Instance >= 0) )
        {
          Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v14)(
                       *v14,
                       &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                       &v16);
          if ( Instance >= 0 )
          {
            Instance = CCachedShellItem_CreateInstance(a3, *v12, v16, a4, a5, a6);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
          }
        }
      }
      else
      {
        Instance = (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*ItemPtr)(*ItemPtr, a5, a6);
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  }
  return (unsigned int)Instance;
}

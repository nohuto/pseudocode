/*
 * XREFs of ?GetItem@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIShellFolder@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180490CF0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     EnsureRealizedItem @ 0x180493A48 (EnsureRealizedItem.c)
 */

__int64 __fastcall CItemStore::GetItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        struct IShellFolder *a3,
        struct IViewStateInfo *a4,
        GUID *rguid1,
        void **a6)
{
  HRESULT Instance; // ebx
  void **ItemPtr; // rax
  void **v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF

  *a6 = 0LL;
  Instance = EnsureRealizedItem(this, a2);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    Instance = -2147467259;
    ItemPtr = (void **)DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
    v12 = ItemPtr;
    if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
    {
      if ( IsEqualGUID(rguid1, &IID_IChildId) )
      {
        Instance = (**(__int64 (__fastcall ***)(void *, GUID *, void **))*v12)(*v12, rguid1, a6);
      }
      else if ( v12[3]
             || (Instance = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v12 + 3),
                 Instance >= 0) )
      {
        Instance = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v12[3])(
                     v12[3],
                     &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                     &v14);
        if ( Instance >= 0 )
        {
          Instance = CCachedShellItem_CreateInstance(a3, *v12, v14, a4, rguid1, a6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  }
  return (unsigned int)Instance;
}

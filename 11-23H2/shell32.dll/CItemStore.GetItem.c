/*
 * XREFs of ?GetItem@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIShellFolder@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 *     EnsureRealizedItem
 *     IsEqualGUID
 */

__int64 __fastcall CItemStore::GetItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        struct IShellFolder *a3,
        struct IViewStateInfo *a4,
        struct _GUID *a5,
        void **a6)
{
  int Instance; // ebx
  _BYTE *ItemPtr; // rax
  _BYTE *v12; // rdi
  __int64 v14; // [rsp+30h] [rbp-58h] BYREF

  *a6 = 0LL;
  Instance = EnsureRealizedItem(this, a2, (__int64)a3);
  if ( Instance >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    Instance = -2147467259;
    ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
    v12 = ItemPtr;
    if ( ItemPtr && (ItemPtr[16] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
    {
      if ( IsEqualGUID(a5, &IID_IChildId) )
      {
        Instance = (***(__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))v12)(*(_QWORD *)v12, a5, a6);
      }
      else if ( *((_QWORD *)v12 + 3)
             || (Instance = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)v12 + 3),
                 Instance >= 0) )
      {
        Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v12 + 3))(
                     *((_QWORD *)v12 + 3),
                     &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                     &v14);
        if ( Instance >= 0 )
        {
          Instance = CCachedShellItem_CreateInstance(
                       (__int64)a3,
                       *(_QWORD *)v12,
                       v14,
                       (__int64)a4,
                       (__int64)a5,
                       (__int64)a6);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  }
  return (unsigned int)Instance;
}

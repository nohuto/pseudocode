/*
 * XREFs of ?RemoveAllUsers@CPublishedItem@@UEAAJXZ @ 0x180514030
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItem::RemoveAllUsers(CPublishedItem *this)
{
  int *v1; // rax
  int v3; // ebx
  PVOID v4; // rax

  v1 = (int *)*((_QWORD *)this + 11);
  if ( v1 )
  {
    v3 = *v1;
    while ( --v3 >= 0 )
    {
      v4 = DPA_DeletePtr(*((HDPA *)this + 11), v3);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 0LL;
}

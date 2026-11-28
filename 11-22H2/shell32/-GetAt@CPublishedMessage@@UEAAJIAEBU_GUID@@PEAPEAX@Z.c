/*
 * XREFs of ?GetAt@CPublishedMessage@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1805AA110
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedMessage::GetAt(HDPA *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v6; // ebx
  unsigned int (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  v6 = -2147024809;
  Ptr = (unsigned int (__fastcall ***)(PVOID, const struct _GUID *, void **))DPA_GetPtr(this[7], a2);
  if ( Ptr )
    return (**Ptr)(Ptr, a3, a4);
  return v6;
}

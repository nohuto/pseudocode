/*
 * XREFs of ?GetDiscretionaryShareItemAt@CPublishedUsersFilesDescription@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180511E70
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::GetDiscretionaryShareItemAt(
        HDPA *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  unsigned int (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  v6 = -2147023728;
  Ptr = (unsigned int (__fastcall ***)(PVOID, const struct _GUID *, void **))DPA_GetPtr(this[10], a2);
  if ( Ptr )
    return (**Ptr)(Ptr, a3, a4);
  return v6;
}

/*
 * XREFs of ?GetPropertyStore@CExtensionListItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E94E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1801ED578 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::GetPropertyStore(CExtensionListItem *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = CExtensionListItem::_EnsurePropertyStore((CExtensionListItem *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 4))(
             *((_QWORD *)this + 4),
             a2,
             a3);
  return result;
}

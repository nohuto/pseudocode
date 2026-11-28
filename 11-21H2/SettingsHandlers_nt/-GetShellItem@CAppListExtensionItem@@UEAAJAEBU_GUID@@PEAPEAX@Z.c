/*
 * XREFs of ?GetShellItem@CAppListExtensionItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E9550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListExtensionItem::GetShellItem(CAppListExtensionItem *this, const struct _GUID *a2, void **a3)
{
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}

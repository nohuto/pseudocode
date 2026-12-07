/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z
 * Callers:
 *     ?_ApplyPassiveFTP@@YAXXZ
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z
 * Callees:
 *     ??1CAceList@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  operator delete(this);
  return this;
}

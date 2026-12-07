/*
 * XREFs of ?FindLayoutItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindLayoutItemInternal@CAppLayout@@UEAAJPEAUIAppLayoutItem@@PEAI@Z
 */

__int64 __fastcall CAppLayout::FindLayoutItem(RTL_SRWLOCK *this, struct IAppLayoutItem *a2, unsigned int *a3)
{
  RTL_SRWLOCK *v6; // rbp
  unsigned int LayoutItemInternal; // ebx

  v6 = this + 2;
  AcquireSRWLockShared(this + 2);
  LayoutItemInternal = CAppLayout::FindLayoutItemInternal((CAppLayout *)&this[-1], a2, a3);
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return LayoutItemInternal;
}

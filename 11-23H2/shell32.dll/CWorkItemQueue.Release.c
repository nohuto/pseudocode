/*
 * XREFs of ?Release@CWorkItemQueue@@QEAAKXZ
 * Callers:
 *     ??1CSlideshow@@AEAA@XZ
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z
 *     ?s_QueuedWorkItemCallback@CWorkItemQueue@@CAKPEAX@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CWorkItemQueue::Release(CWorkItemQueue *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}

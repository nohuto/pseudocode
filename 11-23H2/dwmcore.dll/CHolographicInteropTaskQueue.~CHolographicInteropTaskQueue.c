/*
 * XREFs of ??1CHolographicInteropTaskQueue@@EEAA@XZ
 * Callers:
 *     ??_GCHolographicInteropTaskQueue@@EEAAPEAXI@Z
 * Callees:
 *     ?ClearList@CHolographicInteropTaskQueue@@AEAAXPEAT_SLIST_HEADER@@@Z
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall CHolographicInteropTaskQueue::~CHolographicInteropTaskQueue(union _SLIST_HEADER *this)
{
  CHolographicInteropTaskQueue *v2; // rcx
  void *v3; // rdx
  wil::details *Alignment; // rcx

  this->Alignment = (ULONGLONG)&CHolographicInteropTaskQueue::`vftable';
  CHolographicInteropTaskQueue::ClearList((CHolographicInteropTaskQueue *)this, this + 1);
  CHolographicInteropTaskQueue::ClearList(v2, this + 2);
  Alignment = (wil::details *)this[3].Alignment;
  if ( Alignment )
  {
    wil::details::CloseHandle(Alignment, v3);
  }
}

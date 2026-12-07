/*
 * XREFs of ??_EDeviceRemovedWorkItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 */

DeviceRemovedWorkItem *__fastcall DeviceRemovedWorkItem::`vector deleting destructor'(
        DeviceRemovedWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &WorkItemBase::`vftable';
  ATL::CStringData::Release((ATL::CStringData *)(*((_QWORD *)this + 1) - 24LL));
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}

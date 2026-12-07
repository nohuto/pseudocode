/*
 * XREFs of ??_GEjectParams@@QEAAPEAXI@Z
 * Callers:
 *     ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z
 *     ?EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 */

CMountPoint **__fastcall EjectParams::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(*this);
  operator delete(this);
  return this;
}

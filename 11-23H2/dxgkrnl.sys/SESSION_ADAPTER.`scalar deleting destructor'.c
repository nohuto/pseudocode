/*
 * XREFs of ??_GSESSION_ADAPTER@@QEAAPEAXI@Z
 * Callers:
 *     ?AddAdapterToSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@PEAVDXGADAPTER@@PEAPEAVSESSION_ADAPTER@@@Z
 *     ?RemoveAdapterFromSession@DXGSESSIONDATA@@QEAAJAEBU_LUID@@@Z
 *     DxgkDestroyCsrssProcess
 * Callees:
 *     ??1SESSION_ADAPTER@@QEAA@XZ
 */

SESSION_ADAPTER *__fastcall SESSION_ADAPTER::`scalar deleting destructor'(SESSION_ADAPTER *P)
{
  SESSION_ADAPTER::~SESSION_ADAPTER(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}

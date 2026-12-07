/*
 * XREFs of ?Release@CMonitorManager@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMonitorManager@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CMonitorManager::Release(CMonitorManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CMonitorManager::~CMonitorManager(this);
    operator delete(this);
  }
  return v2;
}

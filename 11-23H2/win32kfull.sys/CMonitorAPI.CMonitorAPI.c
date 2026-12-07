/*
 * XREFs of ??0CMonitorAPI@@QEAA@PEAJ@Z
 * Callers:
 *     DDCCIInitializeWrap
 * Callees:
 *     <none>
 */

CMonitorAPI *__fastcall CMonitorAPI::CMonitorAPI(CMonitorAPI *this, int *a2)
{
  OPM::CMutex::CMutex((__int64)this, (__int64)a2);
  *((_DWORD *)this + 6) = -1071774324;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  OPM::CMutex::CMutex((__int64)this + 32, (__int64)a2);
  return this;
}

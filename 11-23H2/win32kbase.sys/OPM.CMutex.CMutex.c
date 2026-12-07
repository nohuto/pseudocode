/*
 * XREFs of ??0CMutex@OPM@@QEAA@PEAJ@Z
 * Callers:
 *     ??0CMonitorPDO@OPM@@QEAA@AEAU_LUID@@KPEAJ@Z
 *     ??0COPM@@QEAA@PEAJ@Z
 * Callees:
 *     <none>
 */

OPM::CMutex *__fastcall OPM::CMutex::CMutex(OPM::CMutex *this, int *a2)
{
  _KMUTANT *Pool2; // rax

  *(_QWORD *)this = 0LL;
  if ( *a2 >= 0 )
  {
    Pool2 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'MPOG');
    *(_QWORD *)this = Pool2;
    if ( Pool2 )
    {
      KeInitializeMutex(Pool2, 0);
    }
    else
    {
      *a2 = -1073741801;
    }
  }
  return this;
}

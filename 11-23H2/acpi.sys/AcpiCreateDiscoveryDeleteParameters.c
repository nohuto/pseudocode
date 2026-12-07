/*
 * XREFs of AcpiCreateDiscoveryDeleteParameters
 * Callers:
 *     AcpiNotifyPlExtDeleteDeviceAsync
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiCreateDiscoveryDeleteParameters(_QWORD *a1, char a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  unsigned int v7; // r9d

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'NpcA');
  v7 = 0;
  if ( Pool2 )
  {
    *a1 = Pool2;
    a1[1] = Pool2;
    *Pool2 = a1;
    Pool2[1] = a1;
    *((_BYTE *)Pool2 + 16) = a2;
    Pool2[3] = qword_1C006EC68;
    Pool2[4] = AcpiNotifyDiscoverDeleteMainCompletion;
    Pool2[5] = Pool2;
    *a3 = Pool2;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}

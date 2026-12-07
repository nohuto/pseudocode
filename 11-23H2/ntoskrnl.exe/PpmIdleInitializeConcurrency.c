/*
 * XREFs of PpmIdleInitializeConcurrency
 * Callers:
 *     PpmParkRegisterParking
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     KeCountSetBitsAffinityEx
 *     KeFirstGroupAffinityEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     memmove
 *     PpmQueryTime
 */

__int64 __fastcall PpmIdleInitializeConcurrency(unsigned __int16 *a1, _QWORD *a2, _DWORD *a3)
{
  int v6; // esi
  unsigned int GroupAffinity; // ebp
  _DWORD *Pool2; // rbx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-48h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  v6 = KeCountSetBitsAffinityEx(a1);
  GroupAffinity = KeFirstGroupAffinityEx((__int64)&Affinity, a1);
  if ( a3 && v6 == a3[2] )
  {
    Pool2 = a3;
  }
  else
  {
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v6 + 336), 'pMPP');
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = 0LL;
      Pool2[2] = v6;
      PpmQueryTime();
    }
    GroupAffinity = -1073741670;
  }
  *a2 = Pool2;
  return GroupAffinity;
}

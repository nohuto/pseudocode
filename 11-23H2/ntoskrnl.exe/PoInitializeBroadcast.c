/*
 * XREFs of PoInitializeBroadcast
 * Callers:
 *     PnprQuiesceDevices
 *     PopDirectedDripsInitializeBroadcast
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     PopBuildDeviceNotifyList
 *     PopHaltDeviceIdle
 *     PpmBeginHighPerfRequest
 */

__int64 __fastcall PoInitializeBroadcast(char a1)
{
  unsigned int v2; // edi
  char *Pool2; // rsi
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  int v7; // edx

  v2 = 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1D8uLL, 'ssDP');
  if ( Pool2 )
  {
    v4 = Pool2 + 96;
    *((_QWORD *)Pool2 + 2) = KeGetCurrentThread();
    v5 = 5LL;
    *((_QWORD *)Pool2 + 1) = 0LL;
    *((_QWORD *)Pool2 + 55) = Pool2 + 432;
    *((_QWORD *)Pool2 + 54) = Pool2 + 432;
    do
    {
      *(v4 - 2) = v4 - 3;
      *(v4 - 3) = v4 - 3;
      *v4 = v4 - 1;
      *(v4 - 1) = v4 - 1;
      v4[2] = v4 + 1;
      v4[1] = v4 + 1;
      v6 = v4 + 3;
      v4[4] = v4 + 3;
      v4 += 9;
      *v6 = v6;
      --v5;
    }
    while ( v5 );
    PpmBeginHighPerfRequest();
    v7 = ((a1 & 1) != 0 ? 3 : 0) | 4;
    PopCurrentBroadcast = 0uLL;
    qword_140C3CDB0 = Pool2;
    if ( (a1 & 2) == 0 )
    {
      v7 = (a1 & 1) != 0 ? 3 : 0;
    }
    PopBuildDeviceNotifyList(Pool2 + 48, v7);
    PopHaltDeviceIdle();
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}

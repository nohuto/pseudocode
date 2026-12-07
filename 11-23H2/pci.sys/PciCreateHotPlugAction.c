/*
 * XREFs of PciCreateHotPlugAction
 * Callers:
 *     PciDeviceEjectCallback
 *     PciEnableDisableHotPlugInterrupts
 *     PciProcessEventInDisabledState
 *     PciProcessEventInFullyFunctionalState
 *     PciProcessEventInLinkActiveTimerQueuedState
 *     PciProcessEventInPowerOffTimerQueuedState
 *     PciProcessEventInSettleTimerQueuedState
 *     PciProcessEventInWaitingWhileDisabledState
 *     PciProcessEventInWaitingWhileEnabledState
 *     PciProcessStateAgnosticEvent
 *     PciStartHotPlugController
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCreateHotPlugAction(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  char *Pool2; // rax
  char *v11; // r10
  __int64 v13; // rcx
  _DWORD *v14; // rax

  *a6 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xD0uLL, 'BicP');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)Pool2 + 2) = a1;
  v13 = 6LL;
  *((_QWORD *)Pool2 + 3) = a2;
  *((_DWORD *)Pool2 + 8) = a3;
  *((_QWORD *)Pool2 + 5) = a4;
  *((_QWORD *)Pool2 + 6) = a5;
  v14 = Pool2 + 64;
  do
  {
    *v14 = 0;
    v14 += 6;
    --v13;
  }
  while ( v13 );
  *a6 = v11;
  return 0LL;
}

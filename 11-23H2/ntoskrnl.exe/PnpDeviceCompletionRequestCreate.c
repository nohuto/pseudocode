/*
 * XREFs of PnpDeviceCompletionRequestCreate
 * Callers:
 *     PipEnumerateDevice
 *     PiProcessNewDeviceNodeAsync
 *     PnpStartDeviceNode
 * Callees:
 *     ExAllocatePool2
 *     PnpEnableWatchdog
 */

_DWORD *__fastcall PnpDeviceCompletionRequestCreate(__int64 a1, int a2, __int64 a3)
{
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, '1pnP');
  v7 = Pool2;
  if ( Pool2 )
  {
    Pool2[9] = 0;
    *((_QWORD *)Pool2 + 6) = 0LL;
    *((_QWORD *)Pool2 + 1) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    Pool2[14] = 1;
    *((_QWORD *)Pool2 + 3) = a3;
    *((_QWORD *)Pool2 + 2) = a1;
    Pool2[8] = a2;
    Pool2[10] = -1073741595;
    *((_QWORD *)Pool2 + 8) = PnpEnableWatchdog(2, (__int64)Pool2, (const UNICODE_STRING *)(a1 + 56));
  }
  return v7;
}

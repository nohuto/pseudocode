/*
 * XREFs of PopDirectedDripsDiagCreateDeviceDiagnostic
 * Callers:
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagTraceBroadcastVisit
 *     PopDirectedDripsDiagTraceMarkDevice
 * Callees:
 *     ExAllocatePool2
 *     PopDirectedDripsDiagCreateDeviceDescription
 *     PopDirectedDripsDiagFreeDeviceDiagnostic
 */

_QWORD *__fastcall PopDirectedDripsDiagCreateDeviceDiagnostic(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xA8uLL, 'gidP');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = a1;
    *((_DWORD *)Pool2 + 6) = dword_140C39120++;
    *((_DWORD *)Pool2 + 37) = -1;
    if ( (int)PopDirectedDripsDiagCreateDeviceDescription(a1, (__int64)Pool2) < 0 )
    {
      PopDirectedDripsDiagFreeDeviceDiagnostic(v3);
      return 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 776) = v3;
      v4 = (_QWORD *)qword_140C38F18;
      if ( *(PVOID **)qword_140C38F18 != &qword_140C38F10 )
      {
        __fastfail(3u);
      }
      *v3 = &qword_140C38F10;
      v3[1] = v4;
      *v4 = v3;
      qword_140C38F18 = (__int64)v3;
    }
  }
  return v3;
}

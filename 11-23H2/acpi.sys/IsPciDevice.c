/*
 * XREFs of IsPciDevice
 * Callers:
 *     AcpiDeletePciBusInterface
 *     ACPIInternalIsPci
 *     GetOpRegionScopeWorker
 * Callees:
 *     IsPciDeviceWorker
 */

__int64 __fastcall IsPciDevice(volatile signed __int32 *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rax
  _DWORD *Pool2; // rax

  v8 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( !v8 )
  {
    return 3221225473LL;
  }
  if ( (*(_QWORD *)(v8 + 8) & 0x102000000LL) != 0 )
  {
    *a4 = 1;
    return 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'FpcA');
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = a1;
      dword_1C006F938 = 0;
      pszDest = 0;
      if ( (gdwfAMLI & 4) != 0 )
      {
        _InterlockedIncrement(a1 + 2);
      }
      Pool2[9] = -1;
      *((_QWORD *)Pool2 + 5) = a2;
      *((_QWORD *)Pool2 + 6) = a3;
      *((_QWORD *)Pool2 + 7) = a4;
      return IsPciDeviceWorker((__int64)a1, 0, 0LL, Pool2);
    }
    else
    {
      return 3221225626LL;
    }
  }
}

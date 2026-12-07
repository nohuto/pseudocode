/*
 * XREFs of IsPciBusAsync
 * Callers:
 *     ACPIBuildProcessRunMethodPhaseCheckBridge
 *     IsNsobjPciBus
 *     IsPciBusAsyncWorker
 *     IsPciDeviceWorker
 * Callees:
 *     AcpipAllocatePciBusState
 *     AMLIReferenceHandleEx
 *     IsPciBusAsyncWorker
 *     memset
 */

__int64 __fastcall IsPciBusAsync(__int64 a1, KSPIN_LOCK a2, KSPIN_LOCK a3, _BYTE *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  KSPIN_LOCK *PciBusState; // rax
  KSPIN_LOCK *v11; // rbx
  __int64 v12; // rcx

  *a4 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = *(_QWORD *)(v8 + 8);
  if ( (v9 & 0x2000000) != 0 )
  {
    *a4 = 1;
    return 0LL;
  }
  if ( (v9 & 0x100000000LL) != 0 )
  {
    return 0LL;
  }
  PciBusState = AcpipAllocatePciBusState();
  v11 = PciBusState;
  if ( !PciBusState )
  {
    return 3221225626LL;
  }
  memset(PciBusState + 1, 0, 0x80uLL);
  *v11 = a1;
  AMLIReferenceHandleEx(a1);
  *((_DWORD *)v11 + 10) = -1;
  v11[6] = a2;
  v11[7] = a3;
  v11[8] = (KSPIN_LOCK)a4;
  return IsPciBusAsyncWorker(v12, 0, 0LL, v11);
}

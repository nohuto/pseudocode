/*
 * XREFs of ?SendReportToE3@CEnergyReporter@@AEAAXXZ
 * Callers:
 *     ?ProcessFrame@CPartitionVerticalBlankScheduler@@QEAAXXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@U_CIT_SI_COMPOSITOR_PROCESS_INFO@@$0A@@@QEAAJPEFBU_CIT_SI_COMPOSITOR_PROCESS_INFO@@I@Z
 *     ?ForEachChangedProcessAttribution@CProcessAttributionObserver@@QEAAXPEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 */

void __fastcall CEnergyReporter::SendReportToE3(CEnergyReporter *this)
{
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // rax
  int v6; // ecx
  int v7; // ecx
  _TP_WORK *v8; // rcx
  _QWORD v9[9]; // [rsp+20h] [rbp-48h] BYREF

  v9[0] = off_1802CE2C8;
  v3 = *((_QWORD *)this + 6);
  v9[7] = v9;
  CProcessAttributionObserver::ForEachChangedProcessAttribution(v3, (__int64)this, (__int64)v9);
  if ( *((_DWORD *)this + 10) )
  {
    v4 = 0;
    AcquireSRWLockExclusive((PSRWLOCK)this + 7);
    *((_DWORD *)this + 16) = GetCurrentThreadId();
    if ( *((_BYTE *)this + 80) )
    {
      if ( *((_BYTE *)this + 81) )
      {
        if ( ProcessInformation.LastCoveredRound < SharedUserData.TelemetryCoverageRound
          && !EtwCheckCoverage(&ProcessInformation) )
        {
          NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
        }
      }
      else if ( *((_DWORD *)this + 28) >= 0xFFFFu )
      {
        v4 = -2147467259;
      }
      else
      {
        v4 = DynArray<_CIT_SI_COMPOSITOR_PROCESS_INFO,0>::AddMultipleAndSet(
               (unsigned __int64)this + 88,
               *((const void **)this + 2),
               *((_DWORD *)this + 10));
      }
    }
    else
    {
      v5 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = *((_QWORD *)this + 11);
      v6 = *((_DWORD *)this + 27);
      *((_QWORD *)this + 11) = v5;
      LODWORD(v5) = *((_DWORD *)this + 9);
      *((_DWORD *)this + 9) = v6;
      v7 = *((_DWORD *)this + 28);
      *((_DWORD *)this + 27) = v5;
      LODWORD(v5) = *((_DWORD *)this + 10);
      *((_DWORD *)this + 10) = v7;
      v8 = (_TP_WORK *)*((_QWORD *)this + 9);
      *((_DWORD *)this + 28) = v5;
      SubmitThreadpoolWork(v8);
      *((_BYTE *)this + 80) = 1;
    }
    *((_DWORD *)this + 16) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
    if ( v4 < 0
      && CoveragePoint.LastCoveredRound < SharedUserData.TelemetryCoverageRound
      && !EtwCheckCoverage(&CoveragePoint) )
    {
      NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &CoveragePoint, 0x18u);
    }
    *((_DWORD *)this + 10) = 0;
  }
}

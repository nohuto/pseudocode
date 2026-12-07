/*
 * XREFs of HalpCheckAndReportGhes
 * Callers:
 *     HalHandleNMI
 *     HalpGenericPolledWorkerRoutine
 *     HalpGenInitialRead
 *     HalpPeiInterruptHandler
 * Callees:
 *     HalpExtractGenericErrorData
 *     HalpSignalRAS
 *     MmMapIoSpaceEx
 *     WheaReportHwError
 */

char __fastcall HalpCheckAndReportGhes(__int64 a1)
{
  char v2; // si
  PHYSICAL_ADDRESS *v3; // rcx
  _DWORD *v4; // rdi
  _DWORD *v6; // rbp

  v2 = 0;
  v3 = *(PHYSICAL_ADDRESS **)(a1 + 40);
  if ( v3->QuadPart != -1 )
  {
    if ( !*(_QWORD *)(a1 + 56) )
    {
      *(_QWORD *)(a1 + 56) = MmMapIoSpaceEx(*v3, *(unsigned int *)(a1 + 48), 0x204u);
    }
    v4 = *(_DWORD **)(a1 + 56);
    if ( v4 )
    {
      if ( (*v4 & 2) != 0 )
      {
        HalpExtractGenericErrorData(a1);
        v6 = (_DWORD *)(a1 + 96);
        if ( *(_DWORD *)(a1 + 96) != 12 )
        {
          *v4 &= ~2u;
LABEL_13:
          PshedRetrieveErrorInfo(*(_QWORD *)(a1 + 24), a1 + 88);
          if ( *v6 == 12 )
          {
            HalpSignalRAS(a1);
          }
          WheaReportHwError(*(PWHEA_ERROR_PACKET *)(a1 + 24));
          return 1;
        }
      }
      else
      {
        if ( (*v4 & 1) == 0 )
        {
          return v2;
        }
        HalpExtractGenericErrorData(a1);
        v6 = (_DWORD *)(a1 + 96);
        if ( *(_DWORD *)(a1 + 96) != 12 )
        {
          *v4 &= ~1u;
          goto LABEL_13;
        }
      }
      *v4 = 0;
      goto LABEL_13;
    }
  }
  return v2;
}

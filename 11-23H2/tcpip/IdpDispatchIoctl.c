/*
 * XREFs of IdpDispatchIoctl @ 0x1C0273260
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IdpProcessEnumStateIoctl @ 0x1C02735A0 (IdpProcessEnumStateIoctl.c)
 *     IdpProcessQueryStatsIoctl @ 0x1C0273688 (IdpProcessQueryStatsIoctl.c)
 */

__int64 __fastcall IdpDispatchIoctl(__int64 a1, __int64 a2)
{
  PVOID v2; // rsi
  __int64 v4; // rcx
  int v5; // r8d
  unsigned int v6; // eax
  _DWORD *v7; // rbx
  unsigned int v8; // ebp
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(v2) = 0;
  v13 = 0;
  KeGetCurrentIrql();
  if ( gIdpShutdownInProgress )
  {
    v5 = -1073741077;
LABEL_3:
    v6 = WfpReportAppErrorAsNtStatus(v4, (int)"IdpDispatchIoctl", v5);
    goto LABEL_15;
  }
  v7 = *(_DWORD **)(a2 + 184);
  v8 = v7[2];
  v4 = (unsigned int)(v7[6] - 1196034);
  if ( v7[6] != 1196034 )
  {
    if ( v7[6] == 1196036 )
    {
      v6 = IdpProcessQueryStatsIoctl(*(_QWORD *)(a2 + 24), v8, &v13);
      goto LABEL_15;
    }
    v5 = -1073741823;
    goto LABEL_3;
  }
  if ( !v8
    || ((v9 = *(_QWORD *)(a2 + 8), (*(_BYTE *)(v9 + 10) & 5) == 0)
      ? (v2 = MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000010u))
      : (v2 = *(PVOID *)(v9 + 24)),
        v2) )
  {
    v6 = IdpProcessEnumStateIoctl(*(_QWORD *)(a2 + 24), v7[4], (_DWORD)v2, v8, (__int64)&v13);
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v9, (int)"MmGetSystemAddressForMdlSafe", -1073741801);
  }
LABEL_15:
  v10 = WfpErrorToNtStatus(v6);
  *(_QWORD *)(a2 + 56) = v13;
  v11 = v10;
  *(_DWORD *)(a2 + 48) = v10;
  IofCompleteRequest((PIRP)a2, 0);
  KeGetCurrentIrql();
  return v11;
}

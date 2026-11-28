/*
 * XREFs of NtfsRepairDeleteAttribute @ 0x1C0262084
 * Callers:
 *     NtfsSortFileNames @ 0x1C005D704 (NtfsSortFileNames.c)
 *     NtfsSortFileRecord @ 0x1C005D9CC (NtfsSortFileRecord.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026777C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0268064 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264240 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C0265660 (NtfsRepairRedirect.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C027094C (NtfsTelemetryDeleteReparse.c)
 */

void __fastcall NtfsRepairDeleteAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int **a4,
        int a5,
        unsigned int *a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v11; // r15d
  int v12; // r12d
  int v13; // [rsp+20h] [rbp-28h]

  v11 = *a6;
  v12 = *((unsigned __int16 *)a6 + 7);
  if ( (*(_DWORD *)(a7 + 16) & 0x4000) != 0 && *((_BYTE *)a6 + 8) )
  {
    *(_QWORD *)(a8 + 96) |= 0x20000000000uLL;
    *(_QWORD *)(a7 + 112) |= 0x4000000040uLL;
    NtfsRepairRedirect(a1, a7, a8, 0LL);
  }
  if ( *a6 == 192 && !*((_BYTE *)a6 + 8) && a6[4] >= 0x18 )
  {
    LOBYTE(a3) = 1;
    NtfsTelemetryDeleteReparse(*(_QWORD *)(a2 + 96), *(unsigned int *)((char *)a6 + *((unsigned __int16 *)a6 + 10)), a3);
  }
  *a4 = a6;
  NtfsDeleteAttributeRecord(a1, a2, 1, (__int64)a4);
  if ( a8 )
  {
    *(_DWORD *)a8 |= 0x1FFu;
    *(_DWORD *)(a8 + 4) |= 3u;
    *(_DWORD *)(a8 + 8) |= 0x200000u;
    *(_DWORD *)(a8 + 12) |= 1u;
    *(_QWORD *)(a8 + 96) |= 0x20uLL;
    v13 = v12;
    NtfsRepairLogAddMsg(a8, 25005LL, L"%x%x%I64x", v11, v13, *(_QWORD *)(a2 + 8));
  }
}

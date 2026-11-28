/*
 * XREFs of NtfsQueryMftRecord @ 0x1C0026770
 * Callers:
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C0181538 (NtfsTryOpenFcb.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0213130 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AE18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BE4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025E030 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FEC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260DC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 */

void __fastcall NtfsQueryMftRecord(int a1, int a2, int a3, __int64 a4, _WORD *a5, _QWORD *a6, int *a7)
{
  int *v7; // r8
  _BYTE *v8; // rcx
  int v9; // edx
  int v10; // [rsp+20h] [rbp-38h]
  PVOID Bcb; // [rsp+40h] [rbp-18h] BYREF
  _BYTE *v12; // [rsp+78h] [rbp+20h] BYREF

  Bcb = 0LL;
  v12 = 0LL;
  NtfsReadMftRecord(a1, a2, a3, 0, v10, 4, &Bcb, (PVOID *)&v12);
  v7 = a7;
  if ( a7 )
  {
    *a7 = 0;
    v8 = v12;
    v9 = 0;
    if ( (v12[22] & 1) != 0 )
    {
      *v7 = 1;
      v9 = 1;
    }
    if ( (v8[22] & 4) != 0 )
    {
      v9 |= 4u;
      *v7 = v9;
    }
    if ( (v8[22] & 2) != 0 )
    {
      v9 |= 0x10u;
      *v7 = v9;
    }
    if ( !*((_QWORD *)v12 + 4) )
    {
      v9 |= 2u;
      *v7 = v9;
    }
    if ( *(_DWORD *)v12 != FileSignature )
      *v7 = v9 | 8;
  }
  if ( a5 )
    *a5 = *((_WORD *)v12 + 8);
  if ( a6 )
    *a6 = *((_QWORD *)v12 + 4);
  if ( Bcb )
    CcUnpinData(Bcb);
}

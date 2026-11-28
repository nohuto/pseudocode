/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C0131B10
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0131820 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00D219C (NtfsMapStream.c)
 *     NtOfsFreeReadContext @ 0x1C0131D7C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C0131DD0 (NtOfsReadRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // rsi
  int v5; // r9d
  unsigned int v6; // eax
  ULONG LowPart; // r9d
  _DWORD *v8; // r14
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h]
  PVOID v12[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v14; // [rsp+90h] [rbp-78h]
  LARGE_INTEGER *v15; // [rsp+98h] [rbp-70h]
  __int64 v16; // [rsp+A0h] [rbp-68h]
  LARGE_INTEGER *v17; // [rsp+A8h] [rbp-60h]
  _BYTE v18[48]; // [rsp+B0h] [rbp-58h] BYREF

  v12[1] = (PVOID)8;
  *(_OWORD *)v13 = 0LL;
  v14 = 0LL;
  LODWORD(v15) = 0;
  P = 0LL;
  Bcb = 0LL;
  v12[0] = 0LL;
  v4 = a2 + 2;
  v12[2] = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v9) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v4,
      (__int64)&v9,
      (__int64)v13,
      48,
      v18);
    v16 = 0LL;
    if ( !(_DWORD)v9 )
      break;
    if ( (_DWORD)v14 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037289,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 176LL) + 8LL,
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F1629LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F1629u);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 176LL) + 8,
        0,
        2037289LL);
    }
    v17 = v15;
    v6 = a2[6];
    LowPart = v15[2].LowPart;
    if ( v6 == LowPart && v6 >= 0x14 )
    {
      NtfsMapStream(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v15[1], LowPart, &Bcb, v12);
      v8 = v12[0];
      if ( !memcmp(a2 + 7, (char *)v12[0] + 20, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v8;
        v4[4] = v8[4];
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
}

/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C0144630
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0144338 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsReadRecords @ 0x1C014489C (NtOfsReadRecords.c)
 *     NtOfsFreeReadContext @ 0x1C0144CEC (NtOfsFreeReadContext.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // rsi
  int v5; // r9d
  unsigned int v6; // eax
  __int64 v7; // r9
  __int64 v8; // r14
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h]
  _QWORD v12[3]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v14; // [rsp+90h] [rbp-78h]
  __int64 v15; // [rsp+98h] [rbp-70h]
  __int64 v16; // [rsp+A0h] [rbp-68h]
  __int64 v17; // [rsp+A8h] [rbp-60h]
  _BYTE v18[48]; // [rsp+B0h] [rbp-58h] BYREF

  v12[1] = 8LL;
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
        2037357,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 176LL) + 8LL,
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F166DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F166Du);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 176LL) + 8,
        0,
        2037357LL);
    }
    v17 = v15;
    v6 = a2[6];
    v7 = *(unsigned int *)(v15 + 16);
    if ( v6 == (_DWORD)v7 && v6 >= 0x14 )
    {
      NtfsMapStream(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), *(_QWORD *)(v15 + 8), v7, &Bcb, v12);
      v8 = v12[0];
      if ( !memcmp(a2 + 7, (const void *)(v12[0] + 20LL), (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v8;
        v4[4] = *(_DWORD *)(v8 + 16);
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

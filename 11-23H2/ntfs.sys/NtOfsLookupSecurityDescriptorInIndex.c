/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsMapStream
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsFreeReadContext
 *     NtOfsReadRecords
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(_LIST_ENTRY *a1, _DWORD *a2)
{
  _QWORD *v4; // r15
  unsigned int *v5; // rsi
  __int64 v6; // r9
  unsigned int v7; // eax
  __int64 LowPart; // r9
  char *v9; // r14
  __int64 v10; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  char *v13; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v14[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v15[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v16; // [rsp+90h] [rbp-78h]
  LARGE_INTEGER *v17; // [rsp+98h] [rbp-70h]
  __int64 v18; // [rsp+A0h] [rbp-68h]
  LARGE_INTEGER *v19; // [rsp+A8h] [rbp-60h]
  char v20[48]; // [rsp+B0h] [rbp-58h] BYREF

  v14[0] = 8LL;
  *(_OWORD *)v15 = 0LL;
  v16 = 0LL;
  LODWORD(v17) = 0;
  v4 = v14;
  P = 0LL;
  Bcb = 0LL;
  v13 = 0LL;
  v5 = a2 + 2;
  v14[1] = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v10) = 1;
    NtOfsReadRecords(
      a1,
      (__int64)a1[6].Flink[7].Blink,
      (__int64)&P,
      (__int64)v4,
      (__int64)NtOfsMatchSecurityHash,
      *v5,
      (unsigned int *)&v10,
      (unsigned int *)v15,
      0x30u,
      v20);
    v4 = 0LL;
    v18 = 0LL;
    if ( !(_DWORD)v10 )
    {
      break;
    }
    if ( (_DWORD)v16 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x23001F168ALL,
        v6,
        &a1[6].Flink[6].Blink[11].Flink->Blink,
        0LL,
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x23001F168ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F168Au);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, LODWORD(a1[6].Flink[6].Blink[11].Flink) + 8, 0, 2037386LL);
      break;
    }
    v19 = v17;
    v7 = a2[6];
    LowPart = v17[2].LowPart;
    if ( v7 == (_DWORD)LowPart && v7 >= 0x14 )
    {
      NtfsMapStream(a1, (__int64)a1[6].Flink[6].Blink, v17[1], LowPart, &Bcb, (PVOID *)&v13);
      v9 = v13;
      if ( !memcmp(a2 + 7, v13 + 20, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v5 = *(_OWORD *)v9;
        v5[4] = *((_DWORD *)v9 + 4);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
  {
    NtOfsFreeReadContext(P);
  }
}

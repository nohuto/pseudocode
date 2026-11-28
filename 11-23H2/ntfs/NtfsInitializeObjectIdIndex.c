/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C01A40E8
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C01A3B54 (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C01458FC (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x1C01A4AD0 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-88h]
  int v7; // [rsp+38h] [rbp-70h]
  _OWORD v8[4]; // [rsp+60h] [rbp-48h] BYREF

  memset(v8, 0, sizeof(v8));
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 160) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 176LL), 0, v8) >= 0 )
  {
    *(_OWORD *)(a3 + 4944) = v8[0];
    SetFlagInterlocked((unsigned int *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcbEx(a1, a2, 0);
}

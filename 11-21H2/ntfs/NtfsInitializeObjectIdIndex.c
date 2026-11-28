/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C01A20EC
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C01A1F24 (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C00CD6CC (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x1C01A2B68 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-88h]
  int v7; // [rsp+38h] [rbp-70h]
  _QWORD v8[2]; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v9[4]; // [rsp+60h] [rbp-48h] BYREF

  v8[0] = 393220LL;
  v8[1] = L"$O";
  memset(v9, 0, sizeof(v9));
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, (int)v8, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 160) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 176LL), 0, v9) >= 0 )
  {
    *(_OWORD *)(a3 + 4928) = v9[0];
    SetFlagInterlocked((unsigned int *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcbEx(a1, a2, 0);
}

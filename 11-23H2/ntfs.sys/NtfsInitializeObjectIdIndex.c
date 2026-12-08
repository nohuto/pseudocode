/*
 * XREFs of NtfsInitializeObjectIdIndex
 * Callers:
 *     NtfsInitializeObjectIdFile
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsGetObjectIdInternal
 *     NtfsReleaseFcbEx
 *     NtOfsCreateIndex
 *     SetFlagInterlocked
 */

void __fastcall NtfsInitializeObjectIdIndex(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-88h]
  int v8; // [rsp+38h] [rbp-70h]
  UNICODE_STRING v9; // [rsp+50h] [rbp-58h] BYREF
  _OWORD v10[4]; // [rsp+60h] [rbp-48h] BYREF

  *(_QWORD *)&v9.Length = 393220LL;
  v9.Buffer = L"$O";
  memset(v10, 0, sizeof(v10));
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, &v9, v6, v7, 0x13u, (__int64)NtOfsCollateUlongs, v8, (__int64 *)(a3 + 160)) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 192) + 176LL), 0, (_IRP *)v10) >= 0 )
  {
    *(_OWORD *)(a3 + 4944) = v10[0];
    SetFlagInterlocked((unsigned int *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcbEx((__int64)a1, a2, 0);
}

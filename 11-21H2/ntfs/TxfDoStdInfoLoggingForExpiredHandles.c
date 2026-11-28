/*
 * XREFs of TxfDoStdInfoLoggingForExpiredHandles @ 0x1C027F2D0
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     TxfLogFcbInfoRecord @ 0x1C002BFB8 (TxfLogFcbInfoRecord.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall TxfDoStdInfoLoggingForExpiredHandles(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r13
  __int64 v6; // r15
  char v7; // si
  char v8; // r12
  __int64 v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // r14
  int v14; // [rsp+A0h] [rbp+18h] BYREF
  int v15; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v14 = 0;
  *(_QWORD *)(a1 + 384) = a2;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0);
  v9 = 1LL;
  v10 = (_QWORD *)(a2 + 192);
  v11 = *(_QWORD **)(a2 + 192);
  if ( v11 != v10 )
  {
    while ( 1 )
    {
      v4 = v11 - 9;
      ExAcquireResourceExclusiveLite((PERESOURCE)v11[8], v9);
      v7 = 1;
      if ( v5 )
        ExReleaseResourceLite((PERESOURCE)v5[17]);
      if ( *((_WORD *)v4 + 72) && (*((_DWORD *)v4 + 1) & 0x10000) == 0 )
      {
        v15 = 0;
        ExReleaseResourceLite((PERESOURCE)v4[17]);
        v7 = 0;
        v6 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 96), (volatile signed __int32 *)v4[5], v4[1], 66, &v15);
        v8 = 1;
        if ( *(_WORD *)(v6 + 188) > 1u )
        {
          TxfLogFcbInfoRecord(a1, a2, v6, 0, 1, (__int64)&v14);
          if ( v14 < 0 )
            break;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)v4[17], 1u);
        v7 = 1;
        *((_DWORD *)v4 + 1) |= 0x10000u;
        NtfsReleaseFcbEx(a1, v6, 0);
        v8 = 0;
      }
      v11 = (_QWORD *)*v11;
      if ( v11 == (_QWORD *)(a2 + 192) )
        break;
      v5 = v4;
      LOBYTE(v9) = 1;
    }
  }
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)v4[17]);
  if ( v8 )
    NtfsReleaseFcbEx(a1, v6, 0);
  NtfsReleaseVcb(v9, *(_QWORD *)(a1 + 96));
  *(_QWORD *)(a1 + 384) = 0LL;
  return (unsigned int)v14;
}

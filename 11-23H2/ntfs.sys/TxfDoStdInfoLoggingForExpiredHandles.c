/*
 * XREFs of TxfDoStdInfoLoggingForExpiredHandles
 * Callers:
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsCreateFcb
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     TxfLogFcbInfoRecord
 */

__int64 __fastcall TxfDoStdInfoLoggingForExpiredHandles(__int64 a1, LONGLONG a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // r13
  __int64 v6; // r14
  char v7; // si
  char v8; // r15
  _QWORD *v9; // r12
  LONGLONG v11; // [rsp+48h] [rbp-40h]
  unsigned int v13; // [rsp+A0h] [rbp+18h] BYREF
  int v14; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  v13 = 0;
  *(_QWORD *)(a1 + 392) = a2;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0);
  v11 = a2 + 192;
  v9 = *(_QWORD **)(a2 + 192);
  if ( v9 != (_QWORD *)v11 )
  {
    while ( 1 )
    {
      v4 = v9 - 9;
      ExAcquireResourceExclusiveLite((PERESOURCE)v9[8], 1u);
      v7 = 1;
      if ( v5 )
      {
        ExReleaseResourceLite((PERESOURCE)v5[17]);
      }
      if ( *((_WORD *)v4 + 72) && (*((_DWORD *)v4 + 1) & 0x10000) == 0 )
      {
        v14 = 0;
        ExReleaseResourceLite((PERESOURCE)v4[17]);
        v7 = 0;
        v6 = NtfsCreateFcb((_LIST_ENTRY *)a1, *(_QWORD *)(a1 + 96), v4[5], v4[1], 66, &v14);
        v8 = 1;
        if ( *(_WORD *)(v6 + 188) > 1u )
        {
          TxfLogFcbInfoRecord(a1, a2, v6, 0, 1, (NTSTATUS *)&v13);
          if ( (v13 & 0x80000000) != 0 )
          {
            break;
          }
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)v4[17], 1u);
        v7 = 1;
        *((_DWORD *)v4 + 1) |= 0x10000u;
        NtfsReleaseFcbEx(a1, v6, 0);
        v8 = 0;
      }
      v9 = (_QWORD *)*v9;
      if ( v9 == (_QWORD *)v11 )
      {
        break;
      }
      v5 = v4;
    }
  }
  if ( v7 )
  {
    ExReleaseResourceLite((PERESOURCE)v4[17]);
  }
  if ( v8 )
  {
    NtfsReleaseFcbEx(a1, v6, 0);
  }
  NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
  *(_QWORD *)(a1 + 392) = 0LL;
  return v13;
}

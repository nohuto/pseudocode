/*
 * XREFs of NtfsFindHighestIndexEntry
 * Callers:
 *     NtfsRepairRecoverOrphanFile
 *     TxfScanForHighestTxfFileId
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memset
 *     NtfsCleanupIndexContext
 *     NtfsSetCcFileSizes
 */

void __fastcall NtfsFindHighestIndexEntry(_LIST_ENTRY *a1, _CC_FILE_SIZES *a2, _QWORD *a3, _QWORD *a4)
{
  _FILE_OBJECT *QuadPart; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11[46]; // [rsp+50h] [rbp-1F8h] BYREF
  int v12[20]; // [rsp+1C0h] [rbp-88h] BYREF

  memset(v12, 0, 0x44uLL);
  LOBYTE(v12[16]) = 1;
  HIWORD(v12[16]) = -1;
  memset(v11, 0, sizeof(v11));
  v11[12] = (__int64)&v11[14];
  LOWORD(v11[41]) = 3;
  QuadPart = (_FILE_OBJECT *)a2[11].FileSize.QuadPart;
  if ( QuadPart )
  {
    NtfsSetCcFileSizes(QuadPart, (__int64)a2, a2 + 1);
  }
  FindFirstIndexEntry((__int64)a1, (__int64)a2, (__int64)v12, (__int64)v11);
  FindNextIndexEntry(a1, (__int64)a2, (__int64)v12, 0LL, 1u, (__int64)v11, 0, 0LL);
  v9 = (_QWORD *)v11[38];
  v10 = *(_QWORD *)(v11[38] + 16) + **(unsigned int **)(v11[38] + 16);
  *a4 = 0LL;
  while ( v10 != v9[3] )
  {
    *a4 = v10;
    v10 += *(unsigned __int16 *)(v10 + 8);
  }
  if ( v9 == (_QWORD *)v11[12] )
  {
    *a3 = v11[2];
    v11[2] = 0LL;
  }
  else
  {
    *a3 = *v9;
    *v9 = 0LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v11);
}

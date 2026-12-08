/*
 * XREFs of MiDeleteSystemPageTables
 * Callers:
 *     MiMakeZeroedPageTablesEx
 *     MiReturnSystemVa
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiDeleteSystemPageTables(__int64 a1, int a2, __int64 a3, __int64 a4, char a5, __int64 a6, int a7)
{
  int v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+24h] [rbp-DCh]
  int v14; // [rsp+2Ch] [rbp-D4h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  int v16; // [rsp+38h] [rbp-C8h]
  int v17; // [rsp+3Ch] [rbp-C4h]
  _QWORD v18[22]; // [rsp+40h] [rbp-C0h] BYREF

  v13 = 0LL;
  v14 = 0;
  v17 = 0;
  memset(v18, 0, sizeof(v18));
  v12 = a2;
  BYTE4(v18[0]) = 4 * (a5 & 7);
  v16 = a7;
  v18[19] = MiDeleteSystemPageTable;
  v18[20] = MiDeleteSystemPageTableTail;
  v18[21] = &v12;
  v15 = a6;
  LODWORD(v18[0]) = 2055;
  v18[4] = a3;
  v18[5] = a4;
  v18[3] = a1;
  HIBYTE(v18[0]) = MiLockWorkingSetShared((_KPROCESS *)a1);
  MiWalkPageTables((__int64)v18);
  return MiUnlockWorkingSetShared(a1, HIBYTE(v18[0]));
}

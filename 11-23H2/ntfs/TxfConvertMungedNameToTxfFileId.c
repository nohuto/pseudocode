/*
 * XREFs of TxfConvertMungedNameToTxfFileId @ 0x1C0280E1C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     TxfScanForHighestTxfFileId @ 0x1C019C2BC (TxfScanForHighestTxfFileId.c)
 *     TxfCleanTxfDir @ 0x1C01C2D7C (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01C392C (TxfEnumerateTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfConvertMungedNameToTxfFileId(unsigned __int16 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // r8d
  __int64 *v6; // rdx
  int v7; // r8d
  unsigned int v8; // r11d
  int v9; // r10d
  int v10; // ecx
  unsigned int v11; // r10d
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v13 = 0LL;
  if ( a2 )
  {
    if ( *(_WORD *)a2 != 32 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v5 = 2558354;
LABEL_20:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    a1 = *(unsigned __int16 **)(a2 + 8);
  }
  v6 = &v13;
  if ( a3 )
    v6 = a3;
  v7 = 0;
LABEL_9:
  v8 = 0;
  while ( 1 )
  {
    v9 = *a1;
    v10 = 55;
    ++a1;
    if ( (unsigned int)(v9 - 48) <= 9 )
      v10 = 48;
    v11 = v9 - v10;
    if ( v11 > 0xF )
      break;
    ++v8;
    v3 = v11 + 16 * v3;
    if ( v8 >= 8 )
    {
      if ( !v7 )
      {
        *v6 = (unsigned __int64)v3 << 32;
        v7 = 1;
        goto LABEL_9;
      }
      *v6 += v3;
      if ( (unsigned int)++v7 >= 2 )
        return 0LL;
      goto LABEL_9;
    }
  }
  *v6 = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    v5 = 2558402;
    goto LABEL_20;
  }
  return 3221225485LL;
}

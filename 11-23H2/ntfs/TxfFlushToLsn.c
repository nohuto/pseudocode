/*
 * XREFs of TxfFlushToLsn @ 0x1C01B2D4C
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C0149CC0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x1C018638C (TxfAddLsnPair.c)
 *     TxfRollforwardUndo @ 0x1C01BE400 (TxfRollforwardUndo.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C0284040 (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C00346A0 (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0062C30 (TxfHardErrorFcn.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  _BYTE *v4; // rbx
  ULONG_PTR v5; // rdi
  int v6; // eax
  unsigned int v7; // esi
  _BYTE *v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v12[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h]
  _BYTE v14[656]; // [rsp+60h] [rbp-A0h] BYREF

  v11 = a2;
  v13 = 0LL;
  memset(v12, 0, sizeof(v12));
  memset(v14, 0, 0x288uLL);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v10 = 0LL;
  v5 = NtfsInitializeTopLevelIrp((__int64)v12, 0, v3);
  if ( !*(_QWORD *)(v5 + 32) )
  {
    v9 = v14;
    v4 = v14;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v9) )
      *((_WORD *)v9 + 1) = 648;
    NtfsSetIrpContextVcb((__int64)v14, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v14, v5);
  }
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 428LL) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v5 + 32));
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 4LL) |= 0x200u;
  v6 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v11, (__int64)&v10);
  v7 = v6;
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 428LL) &= ~0x80u;
  if ( v6 )
    TxfHardErrorFcn((__int64)v4, a1, v6, 0x28441Fu);
  if ( v4 )
    NtfsCleanupIrpContext((__int64)v4, 0);
  return v7;
}

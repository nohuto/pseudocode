/*
 * XREFs of TxfCreateIrpContextForRecovery @ 0x1C01C0724
 * Callers:
 *     TxfRollforwardUndo @ 0x1C01BE430 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01BF3E4 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a2;
  if ( a2 )
    memset((void *)a2, 0, 0x220uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v8) )
    *(_WORD *)(v8 + 2) = 648;
  NtfsSetIrpContextVcb(a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 3, *(_QWORD *)(a2 + 96));
  NtfsUpdateIrpContextWithTopLevel(a2, v6);
  *(_DWORD *)(a2 + 12) |= 0x10001u;
  *(_DWORD *)(a2 + 428) |= 0x80008u;
  return 0LL;
}

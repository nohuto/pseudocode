/*
 * XREFs of TxfCreateIrpContextForRecovery @ 0x1C01B7AA4
 * Callers:
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     memset @ 0x1C0038780 (memset.c)
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a2;
  if ( a2 )
    memset((void *)a2, 0, 0x218uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v8) )
    *(_WORD *)(v8 + 2) = 640;
  NtfsSetIrpContextVcb(a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 3, *(_QWORD *)(a2 + 96));
  NtfsUpdateIrpContextWithTopLevel(a2, v6);
  *(_DWORD *)(a2 + 12) |= 0x10001u;
  *(_DWORD *)(a2 + 420) |= 0x80008u;
  return 0LL;
}

/*
 * XREFs of TxfCreateIrpContextForRecovery
 * Callers:
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 * Callees:
 *     memset
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsSetIrpContextVcb
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a2;
  if ( a2 )
  {
    memset((void *)a2, 0, 0x220uLL);
  }
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v8) )
  {
    *(_WORD *)(v8 + 2) = 648;
  }
  NtfsSetIrpContextVcb(a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 3, *(_QWORD *)(a2 + 96));
  NtfsUpdateIrpContextWithTopLevel(a2, v6);
  *(_DWORD *)(a2 + 12) |= 0x10001u;
  *(_DWORD *)(a2 + 428) |= 0x80008u;
  return 0LL;
}

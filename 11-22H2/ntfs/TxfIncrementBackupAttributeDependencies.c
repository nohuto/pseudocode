/*
 * XREFs of TxfIncrementBackupAttributeDependencies @ 0x1C0062DF8
 * Callers:
 *     TxfAttachBackupAttributeToTxfVscb @ 0x1C00625FC (TxfAttachBackupAttributeToTxfVscb.c)
 *     TxfReadVersion @ 0x1C0285F9C (TxfReadVersion.c)
 * Callees:
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 */

__int64 __fastcall TxfIncrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9

  v1 = *(_QWORD *)(a1 + 512);
  v2 = a1;
  if ( !*(_DWORD *)(v1 + 36) )
  {
    *(_DWORD *)(v1 + 24) |= 0x4000u;
    SetFlagInterlocked((unsigned int *)(a1 + 192), 0x400u);
  }
  return (unsigned int)++*(_DWORD *)(*(_QWORD *)(v2 + 512) + 36LL);
}

/*
 * XREFs of KiAllocateProcessorNumber
 * Callers:
 *     KiAllocateProcessorStateInitializationParameters
 *     KiConfigureInitialNodes
 * Callees:
 *     KiAdjustGroupConfiguration
 *     KiAllocateSchedulerSubNode
 *     KiCommitGroupSubNodeAssignments
 *     KiUncommitGroupSubNodeAssignments
 */

__int64 __fastcall KiAllocateProcessorNumber(int a1, __int64 a2)
{
  int v3; // ebx
  unsigned __int16 v4; // si
  __int64 v5; // rdi
  unsigned __int16 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  __int64 *v10; // r8
  unsigned int v11; // r9d
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  _WORD *SchedulerSubNode; // rax
  int v16; // [rsp+50h] [rbp+8h]

  v3 = 0;
  v4 = -1;
  v5 = 0LL;
  v6 = 0;
  v7 = KeNodeBlock[a1];
  if ( KiSubNodeCount )
  {
    while ( 1 )
    {
      v8 = KiSubNodeConfigBlock + 24LL * v6;
      if ( *(unsigned __int16 *)(v8 + 2) == a1 )
      {
        v9 = *(_QWORD *)(v8 + 16) - ((*(_QWORD *)(v8 + 16) >> 1) & 0x5555555555555555LL);
        if ( (unsigned int)((0x101010101010101LL
                           * (((v9 & 0x3333333333333333LL)
                             + ((v9 >> 2) & 0x3333333333333333LL)
                             + (((v9 & 0x3333333333333333LL) + ((v9 >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24 < *(unsigned __int8 *)(v8 + 4) )
        {
          break;
        }
      }
      if ( ++v6 >= (unsigned __int16)KiSubNodeCount )
      {
        goto LABEL_5;
      }
    }
    v5 = KiSubNodeConfigBlock + 24LL * v6;
    v4 = v6;
  }
LABEL_5:
  if ( (*(_BYTE *)(v5 + 5) & 2) == 0 )
  {
    KiAdjustGroupConfiguration(v5);
    if ( (*(_BYTE *)(v5 + 5) & 2) == 0 )
    {
      KiCommitGroupSubNodeAssignments(*(_WORD *)(v5 + 6));
      v3 = 1;
    }
  }
  if ( *(_QWORD *)(KiSubNodes + 8LL * v4) )
  {
    goto LABEL_7;
  }
  SchedulerSubNode = KiAllocateSchedulerSubNode((_WORD *)v5);
  if ( SchedulerSubNode )
  {
    *(_QWORD *)(KiSubNodes + 8LL * v4) = SchedulerSubNode;
    *(_QWORD *)(v7 + 8LL * *(unsigned __int16 *)(v5 + 6) + 24) = SchedulerSubNode;
LABEL_7:
    v10 = &KiGroupBlock[4 * *(unsigned __int16 *)(v5 + 6)];
    LOWORD(v16) = *(_WORD *)(v5 + 6);
    v11 = 0;
    v12 = *v10 + 1;
    _BitScanReverse64(&v13, v12);
    *v10 |= v12;
    HIWORD(v16) = (unsigned __int8)v13;
    *(_DWORD *)a2 = v16;
    *(_QWORD *)(v5 + 16) |= 1LL << *(_BYTE *)(a2 + 2);
    return v11;
  }
  v11 = -1073741670;
  if ( v3 )
  {
    KiUncommitGroupSubNodeAssignments(*(_WORD *)(v5 + 6));
  }
  return v11;
}

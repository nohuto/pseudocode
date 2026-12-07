/*
 * XREFs of KiRemoveThreadFromScbQueue
 * Callers:
 *     KiGroupSchedulingMoveThread
 *     KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 *     KiRemoveThreadFromAnyReadyQueue
 *     KiRemoveThreadFromSchedulingGroup
 * Callees:
 *     KiRemoveSchedulingGroupQueue
 *     KiResortScbQueue
 */

void __fastcall KiRemoveThreadFromScbQueue(_RTL_RB_TREE *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // r10
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  char v9; // cl
  int v10; // eax
  __int64 v11; // rax

  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(a3 + 968), 0xFFFBFFFF);
  }
  v6 = a3 + 216;
  v7 = *(_QWORD **)(a3 + 216);
  v8 = *(_QWORD **)(v6 + 8);
  if ( v7[1] != v6 || *v8 != v6 )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  v7[1] = v8;
  if ( v8 == v7 )
  {
    v9 = *(_BYTE *)(a2 + 112);
    v10 = *(unsigned __int16 *)(a2 + 114) ^ (1 << a4);
    *(_WORD *)(a2 + 114) = v10;
    if ( (v9 & 2) == 0 && (v9 & 1) != 0 )
    {
      if ( !(_WORD)v10 )
      {
        v11 = *(_QWORD *)(a2 + 392);
        if ( (*(_BYTE *)(a2 + 400) & 1) != 0 )
        {
          if ( !v11 )
          {
LABEL_13:
            KiRemoveSchedulingGroupQueue(a1, a2, 1);
            goto LABEL_14;
          }
          v11 ^= a2 + 392;
        }
        if ( !v11 )
        {
          goto LABEL_13;
        }
      }
      KiResortScbQueue(a1, a2, 1);
    }
  }
LABEL_14:
  *(_DWORD *)(a3 + 116) &= ~0x2000u;
  *(_QWORD *)(a3 + 944) = 0LL;
}

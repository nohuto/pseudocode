/*
 * XREFs of MiComputeMaximumFaultCluster
 * Callers:
 *     MiDispatchFault
 * Callees:
 *     KiRspInIstStack
 *     MiFaultListPagesRemaining
 *     MiGetAnyMultiplexedVm
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiUnlockVadTree
 */

__int64 __fastcall MiComputeMaximumFaultCluster(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r11
  char *v4; // rax
  unsigned __int64 v5; // rdi
  __int16 v7; // ax
  bool v8; // dl
  void *v9; // rcx
  unsigned __int64 v10; // rax
  int v11; // ecx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r14
  __int64 **Address; // rbx
  char v16; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  _QWORD *v19; // rdx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rdi

  v2 = *(_QWORD *)(a1 + 16);
  v4 = (char *)(v2 & 0xFFFFFFFFFFFFFFFEuLL);
  v5 = *(_QWORD *)a1 & 0xFFFFFFFFFFFFF000uLL;
  if ( v2 != (v2 & 0xFFFFFFFFFFFFFFFEuLL) )
  {
    v10 = MiFaultListPagesRemaining((unsigned __int64 *)a1);
    v11 = 1;
    goto LABEL_12;
  }
  if ( (v2 & 1) != 0 )
  {
    v16 = *v4;
    if ( *v4 == 1 || v16 == 3 || v16 == 6 )
    {
      return 1LL;
    }
  }
  else if ( v2 )
  {
    v7 = *(_WORD *)(v2 + 368);
    v8 = 0;
    if ( v7 == 16 )
    {
      if ( (*(_DWORD *)(v2 + 376) & 0x200) != 0
        || !(unsigned int)KiRspInIstStack(3u, *(_QWORD *)(v2 + 384)) && !(unsigned int)KiRspInIstStack(2u, v17) )
      {
        v9 = &ExpInterlockedPopEntrySListFault;
        v8 = KiDynamicTraceEnabled
          && (v18 = *(_QWORD *)(v2 + 360), v18 >= ControlPc)
          && v18 < qword_140D1F2B0
          && KeGetCurrentIrql() == 15;
LABEL_7:
        if ( *(void **)(v2 + 360) == v9 || v8 )
        {
          return 1LL;
        }
      }
    }
    else if ( v7 == 51 )
    {
      v9 = (void *)qword_140D1F370;
      goto LABEL_7;
    }
  }
  v10 = 1LL;
  if ( *(unsigned __int8 *)(a1 + 81) > 1uLL )
  {
    v10 = *(unsigned __int8 *)(a1 + 81);
  }
  v11 = 0;
LABEL_12:
  if ( v10 == 1 )
  {
    return 1LL;
  }
  if ( !a2 || a2 > v10 )
  {
    a2 = v10;
  }
  v13 = 512LL - (((unsigned int)(v5 >> 9) >> 3) & 0x1FF);
  v14 = v13;
  if ( a2 <= v13 )
  {
    v14 = a2;
  }
  if ( v5 >= 0xFFFF800000000000uLL )
  {
    if ( !v11 )
    {
      v13 = 1LL;
      if ( *(char **)(a1 + 56) == MiGetAnyMultiplexedVm(1) )
      {
        v19 = P;
        if ( P )
        {
          do
          {
            v20 = v19[11] & 0xFFFFFFFFFFFFF000uLL;
            if ( v5 < v20 + v19[4] )
            {
              if ( v5 >= v20 )
              {
                break;
              }
              v19 = (_QWORD *)*v19;
            }
            else
            {
              v19 = (_QWORD *)v19[1];
            }
          }
          while ( v19 );
          if ( v19 )
          {
            v13 = 8LL;
            v21 = (v5 - (v19[11] & 0xFFFFFFFFFFFFF000uLL)) >> 12;
            if ( (v19[4] >> 12) - v21 < 8 )
            {
              v13 = (v19[4] >> 12) - v21;
            }
          }
        }
      }
    }
  }
  else
  {
    Address = *(__int64 ***)(a1 + 88);
    if ( Address || (MiLockVadTree(1), Address = MiLocateAddress(v5), MiUnlockVadTree(1, 0x11u), Address) )
    {
      v13 = (*((unsigned int *)Address + 7) | ((unsigned __int64)*((unsigned __int8 *)Address + 33) << 32))
          - (v5 >> 12)
          + 1;
    }
    else
    {
      v13 = 1LL;
    }
  }
  if ( v14 <= v13 )
  {
    return v14;
  }
  return v13;
}

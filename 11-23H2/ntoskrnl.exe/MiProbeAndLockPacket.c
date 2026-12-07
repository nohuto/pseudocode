/*
 * XREFs of MiProbeAndLockPacket
 * Callers:
 *     MiProbeAndLockPages
 *     MmLockPhysicalPagesByVa
 *     MmProbeAndLockPages
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiFaultInProbeAddress
 *     MiLockPageLeafPageTable
 *     MiLockProbePacketWorkingSet
 *     MiProbeLeafPteAccess
 *     MiProbeLockFrame
 *     MiProbePacketContended
 *     MiSetProbePagesAhead
 *     MiUnlockProbePacketWorkingSet
 */

__int64 __fastcall MiProbeAndLockPacket(__int64 a1)
{
  int v1; // ebp
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  __int64 v6; // r14
  unsigned __int64 v7; // r8
  __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  __int64 result; // rax
  __int64 i; // rcx
  int v12; // ecx
  struct _LIST_ENTRY *Flink; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r15
  __int64 *v19; // r14
  unsigned __int64 v20; // rax
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 72) & 0x40) == 0 )
    {
      **(_QWORD **)(a1 + 56) = -1LL;
    }
    v4 = 1LL;
    if ( (*(_DWORD *)(a1 + 72) & 0x20) == 0 )
    {
      break;
    }
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 < *(_QWORD *)(a1 + 152) || v5 > *(_QWORD *)(a1 + 160) )
    {
      break;
    }
    if ( (v1 & 0x3F) != 0 || !v1 || !(unsigned int)MiProbePacketContended(a1) )
    {
      v6 = *(_QWORD *)(a1 + 168);
      if ( v6 == -1 )
      {
        v7 = *(_QWORD *)(a1 + 24);
        v8 = *(_QWORD *)v7;
        if ( v7 >= 0xFFFFF6FB7DBED000uLL
          && v7 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && (v8 & 1) != 0
          && ((v8 & 0x20) == 0 || (v8 & 0x42) == 0) )
        {
          Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( Flink )
          {
            v14 = *((_QWORD *)&Flink->Flink + ((v7 >> 3) & 0x1FF));
            v15 = v8 | 0x20;
            if ( (v14 & 0x20) == 0 )
            {
              v15 = v8;
            }
            v8 = v15;
            if ( (v14 & 0x42) != 0 )
            {
              v8 = v15 | 0x42;
            }
          }
        }
        v21 = v8;
        v9 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v21) >> 12) & 0xFFFFFFFFFFLL;
      }
      else
      {
        v9 = v6 + ((*(_QWORD *)(a1 + 8) - *(_QWORD *)(a1 + 152)) >> 12);
      }
      *(_QWORD *)(a1 + 136) = v9;
      if ( v9 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v9 - 0x21FFFFFFFFD8LL), 0x36u) )
      {
        v16 = *(_QWORD *)(a1 + 160) + 1LL;
        if ( *(_QWORD *)(a1 + 16) <= v16 )
        {
          v16 = *(_QWORD *)(a1 + 16);
        }
        v17 = (v16 - (*(_QWORD *)(a1 + 8) & 0xFFFFFFFFFFFFF000uLL)) >> 12;
        if ( v17 > 1 )
        {
          v18 = 512 - (v9 & 0x1FF);
          if ( v17 <= v18 )
          {
            v18 = v17;
          }
          if ( v6 == -1 )
          {
            v19 = (__int64 *)(*(_QWORD *)(a1 + 24) + 8LL);
            if ( v18 > 1 )
            {
              do
              {
                v21 = *v19;
                v20 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v21) >> 12) & 0xFFFFFFFFFFLL;
                if ( v20 != v9 + 1 )
                {
                  break;
                }
                ++v19;
                ++v4;
                v9 = v20;
              }
              while ( v4 < v18 );
            }
          }
          else
          {
            v4 = v18;
          }
        }
      }
LABEL_13:
      result = MiProbeLockFrame(a1, v4);
      v2 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      *(_QWORD *)(a1 + 8) += v4 << 12;
      *(_QWORD *)(a1 + 24) += 8 * v4;
      if ( (*(_DWORD *)(a1 + 72) & 0x40) == 0 )
      {
        for ( i = *(_QWORD *)(a1 + 136); v4; --v4 )
        {
          **(_QWORD **)(a1 + 56) = i++;
          *(_QWORD *)(a1 + 56) += 8LL;
        }
      }
      goto LABEL_17;
    }
LABEL_33:
    MiUnlockProbePacketWorkingSet(a1);
    MiLockProbePacketWorkingSet(a1);
LABEL_17:
    ++v1;
    if ( *(_QWORD *)(a1 + 24) > *(_QWORD *)(a1 + 32) )
    {
      return v2;
    }
  }
  if ( (v1 & 0xF) == 0 && v1 && (unsigned int)MiProbePacketContended(a1) )
  {
    goto LABEL_33;
  }
  LODWORD(v21) = 0;
  v12 = MiLockPageLeafPageTable(a1);
  if ( *(_QWORD *)(a1 + 48) == ZeroPte )
  {
LABEL_30:
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
    goto LABEL_13;
  }
  while ( 1 )
  {
    result = MiProbeLeafPteAccess(a1, &v21);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !(_DWORD)v21 )
    {
      *(_QWORD *)(a1 + 136) = ((unsigned __int64)MI_READ_PTE_LOCK_FREE(a1 + 48) >> 12) & 0xFFFFFFFFFFLL;
      MiSetProbePagesAhead(a1);
      goto LABEL_13;
    }
    if ( (_DWORD)v21 != 1 )
    {
      result = MiFaultInProbeAddress(a1);
      if ( (int)result < 0 )
      {
        ++dword_140C67FB4;
        return result;
      }
    }
    v12 = MiLockPageLeafPageTable(a1);
    if ( *(_QWORD *)(a1 + 48) == ZeroPte )
    {
      goto LABEL_30;
    }
  }
}

/*
 * XREFs of StorUnitExecuteNvmeSrb
 * Callers:
 *     RaUnitScsiIrp
 * Callees:
 *     RaAllocateIoResource
 *     RaidAdapterExecuteXrb
 *     RaidAdapterMapBuffers
 *     RaidAdapterPoFxActivateComponent
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidZeroXrb
 *     StorAllocateContiguousIoResources
 */

__int64 __fastcall StorUnitExecuteNvmeSrb(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // ebx
  KIRQL v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rax
  PSLIST_ENTRY ContiguousIoResources; // rax
  __int64 v13; // rdx
  PSLIST_ENTRY v14; // rbx
  PSLIST_ENTRY v15; // r12
  _SLIST_ENTRY *v16; // rcx
  __int64 v17; // rax
  char Next; // al
  __int64 v19; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  ProcNumber = 0;
  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_QWORD *)(v3 + 8);
  *(_BYTE *)(v3 + 3) |= 1u;
  *(_BYTE *)(v6 + 3) = 0;
  v7 = v6 + *(unsigned int *)(v6 + 120);
  *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
  if ( *(_BYTE *)(v6 + 2) == 40 )
  {
    if ( DisableIEEE1667
      && *(_BYTE *)(v7 + 72) == 1
      && (unsigned int)(unsigned __int8)*(_DWORD *)(v7 + 8) - 129 <= 1
      && *(_BYTE *)(v7 + 51) == 0xEE )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      v9 = KfRaiseIrql(2u);
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      *(_PROCESSOR_NUMBER *)(v6 + 96) = ProcNumber;
      v11 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(a2 + 141) = -88;
      *(_QWORD *)(v11 + 8) = v6;
      if ( *(_BYTE *)(v7 + 72) == 1 )
      {
        ContiguousIoResources = (PSLIST_ENTRY)StorAllocateContiguousIoResources(
                                                ((*(_DWORD *)(v5 + 484) + 7) & 0xFFFFFFF8) + 1104,
                                                v10,
                                                v5);
      }
      else
      {
        ContiguousIoResources = RaAllocateIoResource(*(_QWORD *)(a1 + 664) + 64LL);
      }
      if ( ContiguousIoResources )
      {
        v14 = ContiguousIoResources + 3;
        v15 = ContiguousIoResources + 69;
        RaidZeroXrb(
          (__int64)&ContiguousIoResources[3],
          v13,
          *((_DWORD *)&ContiguousIoResources[49].Next + 2),
          *((void **)&ContiguousIoResources[50].Next + 1));
        if ( *(_BYTE *)(v6 + 2) == 40 )
        {
          v16 = *(_SLIST_ENTRY **)(v6 + 104);
        }
        else
        {
          v16 = *(_SLIST_ENTRY **)(v6 + 40);
        }
        v14[10].Next = (_SLIST_ENTRY *)a2;
        *((_QWORD *)&v14[10].Next + 1) = v6;
        v14[14].Next = (_SLIST_ENTRY *)a1;
        v17 = *(_QWORD *)(a2 + 8);
        *((_QWORD *)&v14[8].Next + 1) = 0LL;
        *((_QWORD *)&v14[6].Next + 1) = v17;
        v14[48].Next = v16;
        if ( (*(_BYTE *)(v5 + 4596) & 1) != 0 )
        {
          *(_DWORD *)((char *)&v14[1].Next + 2) = *(_DWORD *)(v6 + 96);
        }
        else
        {
          BYTE4(v14[1].Next) = -1;
          WORD1(v14[1].Next) = -1;
        }
        Next = (char)v14[1].Next;
        *((_DWORD *)&v14[1].Next + 2) = 0;
        LOBYTE(v14[1].Next) = Next & 0xE3 | 4;
        v14[11].Next = *(_SLIST_ENTRY **)(v6 + 80);
        v19 = *(_QWORD *)(v6 + 64);
        v14[12].Next = 0LL;
        *((_QWORD *)&v14[11].Next + 1) = v19;
        *(_QWORD *)(v6 + 96) = v14;
        *(_QWORD *)(v6 + 104) = v15;
        RaidAdapterMapBuffers(v5, a2);
        v14[41].Next = (_SLIST_ENTRY *)StorUnitExecuteNvmeSrbComplete;
        if ( *(_QWORD *)(v5 + 4896) )
        {
          RaidAdapterPoFxActivateComponent(v5, 0, 1u);
        }
        if ( *(_BYTE *)(v5 + 4306) )
        {
          RaidAdapterRaiseIrqlAndExecuteXrb(v5, v14);
        }
        else
        {
          RaidAdapterExecuteXrb(v5, v14);
        }
        v8 = 259;
      }
      else
      {
        v8 = -1073741823;
      }
      KeLowerIrql(v9);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v8;
}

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

__int64 __fastcall StorUnitExecuteNvmeSrb(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v5; // rsi
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  char *v7; // rbx
  unsigned int v8; // ebx
  KIRQL v9; // r15
  __int64 v10; // rdx
  _IO_STACK_LOCATION *v11; // rax
  PSLIST_ENTRY ContiguousIoResources; // rax
  __int64 v13; // rdx
  PSLIST_ENTRY v14; // rbx
  PSLIST_ENTRY v15; // r12
  _ACCESS_STATE *AccessState; // rcx
  _MDL *MdlAddress; // rax
  char Next; // al
  __int64 v19; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+50h] [rbp+8h] BYREF

  ProcNumber = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *(_QWORD *)(a1 + 24);
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  CurrentStackLocation->Control |= 1u;
  BYTE3(SecurityContext->SecurityQos) = 0;
  v7 = (char *)SecurityContext + LODWORD(SecurityContext[5].SecurityQos);
  a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 0LL;
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    if ( DisableIEEE1667
      && v7[72] == 1
      && (unsigned int)(unsigned __int8)*((_DWORD *)v7 + 2) - 129 <= 1
      && v7[51] == -18 )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      v9 = KfRaiseIrql(2u);
      KeGetCurrentProcessorNumberEx(&ProcNumber);
      LODWORD(SecurityContext[4].SecurityQos) = ProcNumber;
      v11 = a2->Tail.Overlay.CurrentStackLocation;
      *((_BYTE *)&a2->Tail.CompletionKey + 21) = -88;
      v11->Parameters.WMI.ProviderId = (unsigned __int64)SecurityContext;
      if ( v7[72] == 1 )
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
        if ( BYTE2(SecurityContext->SecurityQos) == 40 )
        {
          AccessState = SecurityContext[4].AccessState;
        }
        else
        {
          AccessState = *(_ACCESS_STATE **)&SecurityContext[1].DesiredAccess;
        }
        v14[10].Next = (_SLIST_ENTRY *)a2;
        *((_QWORD *)&v14[10].Next + 1) = SecurityContext;
        v14[14].Next = (_SLIST_ENTRY *)a1;
        MdlAddress = a2->MdlAddress;
        *((_QWORD *)&v14[8].Next + 1) = 0LL;
        *((_QWORD *)&v14[6].Next + 1) = MdlAddress;
        v14[48].Next = (_SLIST_ENTRY *)AccessState;
        if ( (*(_BYTE *)(v5 + 4596) & 1) != 0 )
        {
          *(_DWORD *)((char *)&v14[1].Next + 2) = SecurityContext[4].SecurityQos;
        }
        else
        {
          BYTE4(v14[1].Next) = -1;
          WORD1(v14[1].Next) = -1;
        }
        Next = (char)v14[1].Next;
        *((_DWORD *)&v14[1].Next + 2) = 0;
        LOBYTE(v14[1].Next) = Next & 0xE3 | 4;
        v14[11].Next = (_SLIST_ENTRY *)SecurityContext[3].AccessState;
        v19 = *(_QWORD *)&SecurityContext[2].DesiredAccess;
        v14[12].Next = 0LL;
        *((_QWORD *)&v14[11].Next + 1) = v19;
        SecurityContext[4].SecurityQos = (_SECURITY_QUALITY_OF_SERVICE *)v14;
        SecurityContext[4].AccessState = (_ACCESS_STATE *)v15;
        RaidAdapterMapBuffers(v5, (__int64)a2);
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

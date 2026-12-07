/*
 * XREFs of ?ndisPeriodicReceivesLearning@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KPEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqqqqqq_EtwWriteTransfer
 */

void __fastcall ndisPeriodicReceivesLearning(
        struct _NDIS_MINIPORT_BLOCK *a1,
        unsigned int a2,
        union _LARGE_INTEGER *a3)
{
  ULONG v4; // edi
  unsigned int v5; // r12d
  PNDIS_PER_PROCESSOR_SLOT__ *v7; // rsi
  __int64 v8; // rbx
  int v9; // r15d
  ULONG v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  _KDPC_WATCHDOG_INFORMATION v14; // [rsp+68h] [rbp-50h] BYREF

  v4 = 512;
  LOBYTE(v5) = 0;
  memset(&v14, 0, sizeof(v14));
  v7 = (PNDIS_PER_PROCESSOR_SLOT__ *)((char *)a1->PeriodicReceivesNblCountIndex + (KeGetPcr()->Prcb.Number << 12));
  v8 = *(_DWORD *)v7;
  v9 = ndisPeriodicReceivesNblCounts[v8];
  if ( KeQueryDpcWatchdogInformation(&v14) >= 0 )
  {
    if ( v14.DpcTimeLimit )
    {
      v4 = v9 * (1024 - (v14.DpcTimeCount << 10) / v14.DpcTimeLimit) / a2;
    }
    if ( v14.DpcWatchdogLimit )
    {
      v10 = (v14.DpcWatchdogCount << 10) / v14.DpcWatchdogLimit;
      if ( v10 > 0x200 )
      {
        v10 = 1024;
      }
      v5 = v9 * (1024 - v10) / a2;
    }
  }
  v11 = (unsigned int)(v8 + 1);
  if ( (unsigned int)v11 < 0xB && v4 < 0x200
    || (_DWORD)v8 && v4 > 0x300 && (v11 = (unsigned int)(v8 - 1), (_DWORD)v8 != 12) )
  {
    *(_DWORD *)v7 = v11;
    if ( (byte_1C00F7645 & 2) != 0 )
    {
      v12 = (unsigned int)v11;
      LODWORD(v11) = KeGetPcr()->Prcb.Number;
      McTemplateK0qqqqqqqq_EtwWriteTransfer(
        v11,
        (a1->NetLuid.Value >> 24) & 0xFFFFFF,
        &a1->InterfaceGuid,
        (a1->NetLuid.Value >> 24) & 0xFFFFFF,
        v11,
        a2,
        a3->LowPart,
        ndisPeriodicReceivesNblCounts[v8],
        ndisPeriodicReceivesNblCounts[v12],
        v4,
        v5);
    }
  }
}

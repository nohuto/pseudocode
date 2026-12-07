/*
 * XREFs of StorAllocateContiguousIoResources
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaidAdapterFreeMiniportDumpInfo
 *     RaidAdapterGetMiniportDumpInfo
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidAdapterSendRPMBCommandSynchronously
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidPnPPassToMiniPort
 *     RaidUnitAllocateResources
 *     RaidUnitSubmitResetRequest
 *     RaInitializePower
 *     RaUnitScsiFreeDumpPointersIoctl
 *     RaUnitScsiGetDumpPointersIoctl
 *     RaUnitStorageDataSetManagementIoctl
 *     RaWmiPassToMiniPort
 *     StorGetNVMeIdentifyInfo
 *     StorPortGetUncachedExtension
 *     StorSendMFNDCommand
 *     StorUnitExecuteNvmeSrb
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_QWORD *__fastcall StorAllocateContiguousIoResources(SIZE_T NumberOfBytes, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  PHYSICAL_ADDRESS v4; // rdx
  __int64 v6; // r10
  PHYSICAL_ADDRESS v7; // r8
  PHYSICAL_ADDRESS v8; // r9
  __int64 v9; // rsi
  _QWORD *ContiguousNodeMemory; // rax
  _QWORD *v11; // rcx
  char *v13; // rax
  PHYSICAL_ADDRESS v14[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS v16; // [rsp+88h] [rbp+20h] BYREF

  v15 = 0LL;
  v3 = NumberOfBytes + 24;
  v4 = *(PHYSICAL_ADDRESS *)(a3 + 4248);
  v6 = *(_QWORD *)(a3 + 760);
  v7 = *(PHYSICAL_ADDRESS *)(a3 + 4256);
  v14[0] = v4;
  v8 = *(PHYSICAL_ADDRESS *)(a3 + 4240);
  if ( !*(_QWORD *)(a3 + 5544) )
  {
    v3 = NumberOfBytes;
  }
  v16 = v7;
  if ( *(_BYTE *)(a3 + 768) && *(_DWORD *)(a3 + 788) == 3 )
  {
    v9 = v3;
    ContiguousNodeMemory = (_QWORD *)(*(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, unsigned int, __int64 *))(*(_QWORD *)(v6 + 8) + 272LL))(
                                       v6,
                                       v14,
                                       &v16,
                                       v3,
                                       0,
                                       0LL,
                                       0x80000000,
                                       &v15);
  }
  else
  {
    v9 = v3;
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v3, v4, v7, v8, 4u, 0x80000000);
  }
  v11 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    if ( *(_QWORD *)(a3 + 5544) )
    {
      v13 = (char *)ContiguousNodeMemory + v9 - 24;
      v11[104] = v13;
      *(_OWORD *)v13 = 0LL;
      *((_QWORD *)v13 + 2) = 0LL;
    }
    else
    {
      ContiguousNodeMemory[104] = 0LL;
    }
    v11[3] = v15;
    *((_DWORD *)v11 + 4) = v3;
  }
  return v11;
}

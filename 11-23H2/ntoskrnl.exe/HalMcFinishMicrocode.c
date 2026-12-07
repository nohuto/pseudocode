/*
 * XREFs of HalMcFinishMicrocode
 * Callers:
 *     HalpProcInitSystem
 * Callees:
 *     _guard_dispatch_icall
 *     HalpIsPartitionCpuManager
 *     HalpMcExportAndChargeNeededData
 *     HalpMcUpdateFindDataTableEntry
 *     MmGetSystemRoutineAddress
 */

char __fastcall HalMcFinishMicrocode(__int64 a1)
{
  __int64 (__fastcall *DataTableEntry)(_QWORD); // rax
  __int64 (__fastcall *v3)(_QWORD); // rbx
  UNICODE_STRING SystemRoutineName; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&SystemRoutineName.Length = 2621478LL;
  SystemRoutineName.Buffer = L"MmUnloadSystemImage";
  LOBYTE(DataTableEntry) = (unsigned __int8)HalpMcExportAndChargeNeededData();
  if ( a1 )
  {
    LOBYTE(DataTableEntry) = HalpIsPartitionCpuManager();
    if ( !(_BYTE)DataTableEntry )
    {
      DataTableEntry = (__int64 (__fastcall *)(_QWORD))HalpMcUpdateFindDataTableEntry((_QWORD *)(a1 + 16));
      v3 = DataTableEntry;
      if ( DataTableEntry )
      {
        DataTableEntry = (__int64 (__fastcall *)(_QWORD))MmGetSystemRoutineAddress(&SystemRoutineName);
        if ( DataTableEntry )
        {
          LOBYTE(DataTableEntry) = DataTableEntry(v3);
        }
      }
    }
  }
  return (char)DataTableEntry;
}

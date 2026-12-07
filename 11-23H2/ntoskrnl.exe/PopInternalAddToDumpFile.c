/*
 * XREFs of PopInternalAddToDumpFile
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 *     KiCollectTriageDumpDataBlocks
 *     PopAllocateHiberContext
 *     PopCreateDumpMdl
 *     PopDecompressHiberBlocks
 *     PopFreeHiberContext
 *     PopHiberReadChecksums
 *     PopIrpWatchdogBugcheck
 *     PopPowerActionWatchdog
 *     PopRequestRead
 *     PopRequestWrite
 *     PopRestoreHiberContext
 *     PopSaveHiberContext
 *     PopSetRange
 *     PopThermalWorker
 *     PoShutdownBugCheck
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     PopInternalSaveStackToDumpFile
 */

char __fastcall PopInternalAddToDumpFile(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 v4; // rdx

  if ( a1 )
  {
    if ( a2 )
    {
      v4 = ((a1 & 0xFFF) + (unsigned __int64)a2 + 4095) >> 12;
    }
    else
    {
      LODWORD(v4) = 1;
    }
    IoAddTriageDumpDataBlock(a1 & 0xFFFFFFFFFFFFF000uLL, (PVOID)(unsigned int)((_DWORD)v4 << 12));
  }
  if ( a3 )
  {
    PopInternalSaveStackToDumpFile(a3);
  }
  IoAddTriageDumpDataBlock((__int64)&PopHiberInfo, (PVOID)0xD8);
  IoAddTriageDumpDataBlock((__int64)&PopAction, (PVOID)0x1D0);
  if ( *(_QWORD *)&qword_140C3D138 )
  {
    IoAddTriageDumpDataBlock(*(__int64 *)&qword_140C3D138, (PVOID)0x1D8);
  }
  if ( qword_140C3D140 )
  {
    IoAddTriageDumpDataBlock(qword_140C3D140, (PVOID)0x1C8);
  }
  return IoAddTriageDumpDataBlock((__int64)&PopCB, (PVOID)0x220);
}

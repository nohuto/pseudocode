/*
 * XREFs of StorSetFunctionExtensionTable
 * Callers:
 *     RaCreateDriver
 * Callees:
 *     <none>
 */

__int64 (__fastcall *StorSetFunctionExtensionTable())(__int64 a1)
{
  __int64 (__fastcall *result)(__int64); // rax

  LODWORD(StorportExtensionTable) = 1;
  *((_QWORD *)&StorportExtensionTable + 1) = StorExtGetMessageInterruptInformation;
  *(_QWORD *)&xmmword_1C0093830 = StorExtPutScatterGatherList;
  *((_QWORD *)&xmmword_1C0093830 + 1) = StorExtBuildScatterGatherList;
  *(_QWORD *)&xmmword_1C0093840 = &StorExtFreePool;
  *((_QWORD *)&xmmword_1C0093840 + 1) = StorExtAllocatePool;
  *(_QWORD *)&xmmword_1C0093850 = StorExtGetSystemAddress;
  *((_QWORD *)&xmmword_1C0093850 + 1) = StorExtAcquireMSISpinLock;
  *(_QWORD *)&xmmword_1C0093860 = StorExtReleaseMSISpinLock;
  *((_QWORD *)&xmmword_1C0093860 + 1) = StorExtCompleteServiceIrp;
  result = StorExtGetOriginalMdl;
  qword_1C0093870 = (__int64)StorExtGetOriginalMdl;
  return result;
}

/*
 * XREFs of IppLoopbackUpdateECs @ 0x1C00B9FE0
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x1C00B5EA0 (IppUpdateGlobalRwParameters.c)
 *     IppInitializeProtocolSettings @ 0x1C00B8568 (IppInitializeProtocolSettings.c)
 * Callees:
 *     IppLbAllocateECs @ 0x1C00BA08C (IppLbAllocateECs.c)
 *     IppLbAllocateWorkItems @ 0x1C0183D04 (IppLbAllocateWorkItems.c)
 */

__int64 __fastcall IppLoopbackUpdateECs(__int64 a1, int a2, unsigned __int8 a3)
{
  struct _KMUTANT *v3; // r14
  unsigned int v4; // ebp
  ULONG MaximumProcessorCount; // eax
  int ECs; // ebx

  v3 = (struct _KMUTANT *)(a1 + 20176);
  v4 = a3;
  KeWaitForSingleObject((PVOID)(a1 + 20176), Executive, 0, 0, 0LL);
  if ( a2 )
  {
    ECs = IppLbAllocateECs(a1, v4);
    if ( ECs < 0 )
      goto LABEL_4;
    IppLbAllocateWorkItems(a1, v4);
    *(_BYTE *)(a1 + 19729) = v4;
    goto LABEL_3;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  ECs = IppLbAllocateECs(a1, MaximumProcessorCount);
  if ( ECs >= 0 )
  {
LABEL_3:
    *(_DWORD *)(a1 + 19732) = a2;
    ECs = 0;
  }
LABEL_4:
  KeReleaseMutex(v3, 0);
  return (unsigned int)ECs;
}

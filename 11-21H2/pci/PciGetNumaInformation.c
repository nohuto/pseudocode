/*
 * XREFs of PciGetNumaInformation @ 0x1C0046290
 * Callers:
 *     PciGetMessageAffinityMask @ 0x1C004E3B0 (PciGetMessageAffinityMask.c)
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     PciFreeNumaInformation @ 0x1C0071544 (PciFreeNumaInformation.c)
 */

__int64 PciGetNumaInformation()
{
  ULONG ActiveProcessorCount; // eax
  char *Pool2; // rax
  char *v2; // rsi
  NTSTATUS v3; // ebx
  ULONG v4; // ecx
  char *i; // rdx
  ULONG v6; // eax
  char *v7; // rbp
  int v8; // r14d
  unsigned int v9; // r15d
  unsigned int v10; // r12d
  __int16 v11; // di
  unsigned int v12; // eax
  unsigned int v13; // eax
  ULONG ReturnLength; // [rsp+70h] [rbp+8h] BYREF
  int InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  InputBuffer = 1;
  PciProcessorCount = ActiveProcessorCount;
  ReturnLength = 0;
  if ( NtQuerySystemInformationEx(SystemLogicalProcessorAndGroupInformation, &InputBuffer, 4u, 0LL, 0, &ReturnLength) != -1073741820 )
    return (unsigned int)-1073741823;
  Pool2 = (char *)ExAllocatePool2(256LL, ReturnLength, 1114202960LL);
  v2 = Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741670;
  v3 = NtQuerySystemInformationEx(
         SystemLogicalProcessorAndGroupInformation,
         &InputBuffer,
         4u,
         Pool2,
         ReturnLength,
         &ReturnLength);
  if ( v3 >= 0 )
  {
    v4 = ReturnLength;
    for ( i = v2; v4 >= 8; i += *((unsigned int *)i + 1) )
    {
      v6 = *((_DWORD *)i + 1);
      if ( v4 < v6 )
        break;
      ++PciNumaNodeCount;
      if ( !*((_WORD *)i + 20) )
        ++PciGroupZeroNumaNodeCount;
      v4 -= v6;
      ReturnLength = v4;
    }
    PciNumaNodesProcessorMask = (PVOID)ExAllocatePool2(256LL, (unsigned int)(16 * PciNumaNodeCount), 1114202960LL);
    if ( PciNumaNodesProcessorMask )
    {
      PciRoundRobinCurrentProcessor = (PVOID)ExAllocatePool2(256LL, (unsigned int)PciNumaNodeCount, 1114202960LL);
      if ( PciRoundRobinCurrentProcessor )
      {
        v7 = v2;
        v8 = PciGroupZeroNumaNodeCount;
        v9 = 0;
        v10 = 0;
        while ( v10 < PciNumaNodeCount )
        {
          v11 = *((_WORD *)v7 + 20);
          v12 = v9;
          if ( v11 )
            v12 = v8;
          *((_OWORD *)PciNumaNodesProcessorMask + v12) = *((_OWORD *)v7 + 2);
          ++v10;
          *((_BYTE *)PciRoundRobinCurrentProcessor + v12) = RtlFindLeastSignificantBit(*((_QWORD *)v7 + 4));
          v7 += *((unsigned int *)v7 + 1);
          v13 = v9 + 1;
          if ( v11 )
            v13 = v9;
          v9 = v13;
          if ( v11 )
            ++v8;
        }
        v3 = 0;
        goto LABEL_21;
      }
    }
    v3 = -1073741670;
  }
  PciFreeNumaInformation();
LABEL_21:
  ExFreePoolWithTag(v2, 0x42696350u);
  return (unsigned int)v3;
}

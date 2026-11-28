/*
 * XREFs of RssStartDistribution @ 0x1C027E590
 * Callers:
 *     <none>
 * Callees:
 *     RssAllocateBitMap @ 0x1C00CBC44 (RssAllocateBitMap.c)
 *     RssGetProcessorNumberFromIndex @ 0x1C00CBCA4 (RssGetProcessorNumberFromIndex.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 */

__int64 RssStartDistribution()
{
  int BitMap; // ebx
  int v1; // edx
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  PVOID Pool2; // rax
  __int64 v7; // rdx
  unsigned __int16 v8; // cx
  unsigned int v9; // edi
  unsigned int v10; // ebx
  WORD MaximumGroupCount; // dx
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+20h] [rbp-50h] BYREF
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+A0h] [rbp+30h] BYREF
  ULONG Length; // [rsp+A8h] [rbp+38h] BYREF

  KeInitializeSpinLock(&RssReassignmentLock);
  byte_1C0223760 &= 0xF8u;
  byte_1C0223E20 = 0;
  RssProcessorBlocks = 0LL;
  qword_1C0223DD0 = 0LL;
  BitMapHeader = 0LL;
  RssGloballyEnabled = 1;
  stru_1C0223DF0 = 0LL;
  qword_1C0223DD8 = 0LL;
  stru_1C0223E00 = 0LL;
  qword_1C0223750 = 0LL;
  Destination = 0LL;
  qword_1C0223DE0 = 0LL;
  qword_1C0223DE8 = 0LL;
  word_1C0223740 = KeQueryHighestNodeNumber() + 1;
  BitMap = NetioInitializeWorkQueue(&unk_1C0224F00, RssWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( BitMap < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_7c8c1b9e80313680bf0f1de68c49e958_Traceguids,
        BitMap);
    }
    unk_1C0224F00 = 0LL;
    xmmword_1C0224F10 = 0LL;
    xmmword_1C0224F20 = 0LL;
    goto LABEL_27;
  }
  RssMaxProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  RssActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  RssProcessorBlocks = (PVOID)ExAllocatePool2(
                                64LL,
                                (unsigned __int64)(unsigned int)RssMaxProcessorCount << 6,
                                1886614354LL);
  if ( !RssProcessorBlocks )
    goto LABEL_28;
  qword_1C0223DD0 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned int)RssMaxProcessorCount, 1886614354LL);
  if ( !qword_1C0223DD0 )
    goto LABEL_28;
  qword_1C0223DD8 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned int)RssMaxProcessorCount, 1886614354LL);
  if ( !qword_1C0223DD8 )
    goto LABEL_28;
  memset(qword_1C02232C0, 0, sizeof(qword_1C02232C0));
  LOBYTE(v1) = 4;
  memset(byte_1C02236C0, v1, sizeof(byte_1C02236C0));
  BitMap = RssAllocateBitMap((__int64)&BitMapHeader, v2, 1886614354LL);
  if ( BitMap < 0 )
    goto LABEL_27;
  BitMap = RssAllocateBitMap((__int64)&stru_1C0223DF0, v3, 1886614354LL);
  if ( BitMap < 0 )
    goto LABEL_27;
  BitMap = RssAllocateBitMap((__int64)&stru_1C0223E00, v4, 1886614354LL);
  if ( BitMap < 0 )
    goto LABEL_27;
  BitMap = RssAllocateBitMap((__int64)&Destination, v5, 1886614354LL);
  if ( BitMap < 0 )
    goto LABEL_27;
  Pool2 = (PVOID)ExAllocatePool2(64LL, 16LL * (unsigned __int16)word_1C0223740, 1886614354LL);
  qword_1C0223750 = Pool2;
  if ( !Pool2 )
  {
LABEL_28:
    BitMap = -1073741801;
    goto LABEL_27;
  }
  v8 = word_1C0223740;
  v9 = 0;
  if ( !word_1C0223740 )
  {
LABEL_13:
    v10 = 0;
    if ( RssActiveProcessorCount )
    {
      do
      {
        ProcessorNumber = 0;
        memset(&Information, 0, sizeof(Information));
        Length = 80;
        RssGetProcessorNumberFromIndex(v10, &ProcessorNumber);
        if ( KeQueryLogicalProcessorRelationship(&ProcessorNumber, RelationNumaNode, &Information, &Length) < 0 )
          __int2c();
        if ( &Information.Group.GroupInfo[0].Reserved[14] > (BYTE *)((char *)&Information + Length) )
          __int2c();
        if ( Information.Size != Length )
          __int2c();
        if ( Information.Relationship != RelationNumaNode )
          __int2c();
        MaximumGroupCount = Information.Group.MaximumGroupCount;
        *((_WORD *)RssProcessorBlocks + 32 * (unsigned __int64)v10 + 18) = Information.Group.MaximumGroupCount;
        RtlSetBit((PRTL_BITMAP)qword_1C0223750 + MaximumGroupCount, v10++);
      }
      while ( v10 < RssActiveProcessorCount );
      v8 = word_1C0223740;
    }
    qword_1C0223DE0 = (PVOID)ExAllocatePool2(64LL, 4LL * v8, 1886614354LL);
    if ( qword_1C0223DE0 )
    {
      qword_1C0223DE8 = (PVOID)ExAllocatePool2(64LL, 4LL * (unsigned __int16)word_1C0223740, 1886614354LL);
      if ( qword_1C0223DE8 )
      {
        qword_1C0223748 = 20000000000LL;
        BitMap = 0;
        qword_1C0223748 = 20000000000LL / KeQueryTimeIncrement();
        goto LABEL_27;
      }
    }
    goto LABEL_28;
  }
  while ( 1 )
  {
    BitMap = RssAllocateBitMap((__int64)Pool2 + 16 * v9, v7, 1886614354LL);
    if ( BitMap < 0 )
      break;
    v8 = word_1C0223740;
    if ( ++v9 >= (unsigned __int16)word_1C0223740 )
      goto LABEL_13;
    Pool2 = qword_1C0223750;
  }
LABEL_27:
  RssStartedModules |= 8uLL;
  return (unsigned int)BitMap;
}

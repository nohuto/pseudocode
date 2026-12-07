/*
 * XREFs of RssStartDistribution
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     RssAllocateBitMap
 *     RssGetProcessorNumberFromIndex
 *     WPP_SF_d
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
  USHORT MaximumGroupCount; // dx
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
  BitMap = NetioInitializeWorkQueue(
             (__int64)&unk_1C0224F00,
             (__int64)RssWorkQueueRoutine,
             (__int64)TcpipDriverObject,
             0LL);
  if ( BitMap < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_7c8c1b9e80313680bf0f1de68c49e958_Traceguids, BitMap);
    }
    unk_1C0224F00 = 0LL;
    xmmword_1C0224F10 = 0LL;
    xmmword_1C0224F20 = 0LL;
    goto LABEL_27;
  }
  RssMaxProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  RssActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  RssProcessorBlocks = ExAllocatePool2(
                         POOL_FLAG_NON_PAGED,
                         (unsigned __int64)(unsigned int)RssMaxProcessorCount << 6,
                         'pssR');
  if ( !RssProcessorBlocks )
  {
    goto LABEL_28;
  }
  qword_1C0223DD0 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)RssMaxProcessorCount, 'pssR');
  if ( !qword_1C0223DD0 )
  {
    goto LABEL_28;
  }
  qword_1C0223DD8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned int)RssMaxProcessorCount, 'pssR');
  if ( !qword_1C0223DD8 )
  {
    goto LABEL_28;
  }
  memset(qword_1C02232C0, 0, sizeof(qword_1C02232C0));
  LOBYTE(v1) = 4;
  memset(byte_1C02236C0, v1, sizeof(byte_1C02236C0));
  BitMap = RssAllocateBitMap((__int64)&BitMapHeader, v2, 0x70737352u);
  if ( BitMap < 0 )
  {
    goto LABEL_27;
  }
  BitMap = RssAllocateBitMap((__int64)&stru_1C0223DF0, v3, 0x70737352u);
  if ( BitMap < 0 )
  {
    goto LABEL_27;
  }
  BitMap = RssAllocateBitMap((__int64)&stru_1C0223E00, v4, 0x70737352u);
  if ( BitMap < 0 )
  {
    goto LABEL_27;
  }
  BitMap = RssAllocateBitMap((__int64)&Destination, v5, 0x70737352u);
  if ( BitMap < 0 )
  {
    goto LABEL_27;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * (unsigned __int16)word_1C0223740, 'pssR');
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
        {
          __int2c();
        }
        if ( &Information.SharedComputeUnit + 1 > (SHARED_COMPUTE_UNIT_RELATIONSHIP *)((char *)&Information + Length) )
        {
          __int2c();
        }
        if ( Information.Size != Length )
        {
          __int2c();
        }
        if ( Information.Relationship != RelationNumaNode )
        {
          __int2c();
        }
        MaximumGroupCount = Information.Group.MaximumGroupCount;
        *((_WORD *)RssProcessorBlocks + 32 * (unsigned __int64)v10 + 18) = Information.Group.MaximumGroupCount;
        RtlSetBit((PRTL_BITMAP)qword_1C0223750 + MaximumGroupCount, v10++);
      }
      while ( v10 < RssActiveProcessorCount );
      v8 = word_1C0223740;
    }
    qword_1C0223DE0 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v8, 'pssR');
    if ( qword_1C0223DE0 )
    {
      qword_1C0223DE8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * (unsigned __int16)word_1C0223740, 'pssR');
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
    BitMap = RssAllocateBitMap((__int64)Pool2 + 16 * v9, v7, 0x70737352u);
    if ( BitMap < 0 )
    {
      break;
    }
    v8 = word_1C0223740;
    if ( ++v9 >= (unsigned __int16)word_1C0223740 )
    {
      goto LABEL_13;
    }
    Pool2 = qword_1C0223750;
  }
LABEL_27:
  RssStartedModules |= 8uLL;
  return (unsigned int)BitMap;
}

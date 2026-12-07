/*
 * XREFs of MiAllocatePagesForMdl
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 *     MiAllocateUserPhysicalPages
 *     MmAllocateNonCachedMemory
 *     MmAllocatePagesForMdl
 *     MmAllocatePartitionNodePagesForMdlEx
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpGetDurationSince
 *     EtwWriteEx
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     memset
 *     MiFindPagesForMdl
 *     MiInitializeMdlBatchPages
 *     MiLogMdlRangeEvent
 *     MiObtainMdlCharges
 *     MiRemoveMdlPages
 *     MiReturnMdlExcess
 *     MiValidateMdlAllocationRequest
 */

__int64 __fastcall MiAllocatePagesForMdl(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int a6,
        int a7,
        signed int a8,
        __int64 a9,
        __int64 a10)
{
  LARGE_INTEGER PerformanceCounter; // r15
  __int64 v15; // r13
  unsigned int v16; // r12d
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // eax
  ULONGLONG Ptr; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // r13
  int v23; // r12d
  __int64 v24; // r13
  int v26; // [rsp+50h] [rbp-B0h]
  _QWORD v27[12]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v28[6]; // [rsp+C0h] [rbp-40h] BYREF
  int v29; // [rsp+F0h] [rbp-10h]
  int v30; // [rsp+F4h] [rbp-Ch]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F8h] [rbp-8h] BYREF

  memset(v27, 0, 0x58uLL);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (int)MiValidateMdlAllocationRequest((__int64)v27, a1, a2, a3, a4, a5, a6, a7, a8, a9) >= 0 )
  {
    if ( a10 )
    {
      HIDWORD(v27[10]) |= 1u;
      v27[8] = a10;
    }
    if ( (int)MiObtainMdlCharges((__int64)v27) < 0 )
    {
      if ( (v27[10] & 0x100000000LL) != 0 )
      {
        v27[8] = 0LL;
      }
    }
    else
    {
      v15 = v27[8];
      v16 = 0;
      v26 = 0;
      UserData.Ptr = v27[4];
      *(_DWORD *)(v27[8] + 40LL) = 0;
      MiFindPagesForMdl((__int64)v27);
      v19 = *(_DWORD *)(v15 + 40);
      Ptr = UserData.Ptr;
      v21 = v27[6] * ((unsigned __int64)v19 >> 12);
      if ( v21 != UserData.Ptr )
      {
        while ( SLOBYTE(v27[7]) < 0 )
        {
          if ( v26 == v19 )
          {
            if ( v16 > 3 || KeGetCurrentIrql() >= 2u || (v27[7] & 8) != 0 )
            {
LABEL_26:
              if ( v21 == Ptr )
              {
                goto LABEL_6;
              }
              break;
            }
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
            ++v16;
          }
          else
          {
            v16 = 0;
          }
          LODWORD(v27[7]) &= ~0x10000u;
          v26 = *(_DWORD *)(v15 + 40);
          MiFindPagesForMdl((__int64)v27);
          v19 = *(_DWORD *)(v15 + 40);
          Ptr = UserData.Ptr;
          v21 = v27[6] * ((unsigned __int64)v19 >> 12);
          if ( v21 == UserData.Ptr )
          {
            goto LABEL_26;
          }
        }
        MiReturnMdlExcess((__int64)v27, Ptr, v17, v18);
      }
LABEL_6:
      v22 = v27[8];
      if ( v27[8] )
      {
        if ( (a8 & 0x40) == 0 )
        {
          MiInitializeMdlBatchPages((__int64)v27);
        }
        if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
        {
          MiLogMdlRangeEvent((_QWORD *)(v22 + 48), 0x278u, (unsigned __int64)*(unsigned int *)(v22 + 40) >> 12, v27[6]);
        }
        if ( (v27[7] & 0x100) != 0 )
        {
          v27[8] = MiRemoveMdlPages((char *)v22, (__int64)v27, v17);
        }
      }
    }
  }
  v23 = v27[7];
  v24 = v27[8];
  if ( EtwEventEnabled(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MDL_ALLOCATION) )
  {
    v28[0] = EtwpGetDurationSince(PerformanceCounter.QuadPart);
    v28[1] = a5;
    v28[5] = v24;
    UserData.Ptr = (ULONGLONG)v28;
    v28[2] = a2;
    v28[3] = a3;
    v28[4] = a4;
    v29 = a7;
    v30 = v23;
    *(_QWORD *)&UserData.Size = 56LL;
    EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MDL_ALLOCATION, 0LL, 1u, 0LL, 0LL, 1u, &UserData);
  }
  return v27[8];
}

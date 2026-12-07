/*
 * XREFs of MiAllocateContiguousMemory
 * Callers:
 *     MmAllocateContiguousMemory
 *     MmAllocateContiguousMemoryEx
 *     MmAllocateContiguousNodeMemory
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpGetDurationSince
 *     EtwWriteEx
 *     ExAllocateContiguousHeapPool
 *     ExInsertPoolTag
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     MiFindContiguousPagesEx
 *     MiFreeContiguousPages
 *     MiLockPageInline
 *     MiLogPerfMemoryRangeEvent
 *     MiMapContiguousMemory
 *     MiProtectionToCacheAttribute
 *     MmGetPhysicalAddress
 *     MmUnmapIoSpace
 */

unsigned __int64 __fastcall MiAllocateContiguousMemory(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned int a6,
        _SLIST_HEADER *a7,
        unsigned int a8,
        int a9)
{
  unsigned int v10; // ebx
  unsigned __int64 v11; // r15
  PHYSICAL_ADDRESS PhysicalAddress; // rdi
  ULONGLONG Ptr; // rsi
  unsigned __int64 v14; // rax
  unsigned __int64 ContiguousHeapPool; // r12
  unsigned __int64 v16; // r13
  unsigned int v17; // edx
  int v18; // r8d
  __int64 v19; // r10
  __int64 v20; // r11
  unsigned int v21; // r15d
  unsigned __int16 v22; // r9
  unsigned int v23; // r9d
  unsigned int v24; // ebx
  unsigned int *v25; // r14
  unsigned int *v26; // rax
  unsigned int v27; // ecx
  unsigned __int64 v28; // r15
  int v29; // r14d
  __int64 v30; // r9
  __int64 v31; // rdx
  unsigned int *v32; // rbx
  BOOL v33; // ebx
  unsigned __int64 v34; // rax
  __int64 v35; // r9
  unsigned __int64 v36; // r14
  __int64 v37; // rbx
  unsigned __int64 v38; // rsi
  unsigned __int8 v39; // r10
  char v40; // al
  unsigned __int64 *v41; // r14
  unsigned __int64 v42; // r14
  int Alignment_low; // ebx
  SIZE_T v45; // rdx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r9
  int v49; // eax
  bool v50; // zf
  unsigned __int8 v51; // [rsp+70h] [rbp-90h]
  unsigned __int8 v52; // [rsp+71h] [rbp-8Fh]
  unsigned int v53; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v56; // [rsp+88h] [rbp-78h] BYREF
  _SLIST_HEADER *v57; // [rsp+90h] [rbp-70h]
  unsigned __int64 v58; // [rsp+98h] [rbp-68h]
  unsigned __int64 v59; // [rsp+A0h] [rbp-60h]
  unsigned int *v60; // [rsp+A8h] [rbp-58h]
  unsigned int v61; // [rsp+B0h] [rbp-50h]
  unsigned int v62; // [rsp+B4h] [rbp-4Ch]
  BOOL v63; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v64; // [rsp+C0h] [rbp-40h]
  _QWORD v65[7]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v66; // [rsp+108h] [rbp+8h]
  unsigned int v67; // [rsp+10Ch] [rbp+Ch]
  int v68; // [rsp+110h] [rbp+10h]
  unsigned int v69; // [rsp+114h] [rbp+14h]
  int v70; // [rsp+118h] [rbp+18h]
  int v71; // [rsp+11Ch] [rbp+1Ch]
  int v72; // [rsp+120h] [rbp+20h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp+30h] BYREF

  v10 = a5;
  v11 = a3;
  v57 = a7;
  v59 = a4;
  v58 = a2;
  v53 = a5;
  UserData.Ptr = KeQueryPerformanceCounter(0LL).QuadPart;
  PhysicalAddress.QuadPart = -1LL;
  v51 = 0;
  Ptr = UserData.Ptr;
  v14 = *a1;
  v56 = -1LL;
  v64 = 0LL;
  v63 = MmProtectFreedNonPagedPool != 0;
  ContiguousHeapPool = 0LL;
  v16 = (v14 >> 12) + ((v14 & 0xFFF) != 0);
  if ( (a5 & 2) != 0 && (MiFlags & 0x8000) != 0 )
  {
    v10 = a5 & 0xFFFFFFFD;
    v53 = a5 & 0xFFFFFFFD;
  }
  if ( v59 && v16 > v59 || v58 > v11 || v58 + v16 <= v58 || v58 + v16 - 1 > v11 )
  {
    goto LABEL_46;
  }
  v21 = MiProtectionToCacheAttribute(v10, 0LL, MmProtectFreedNonPagedPool != 0, 1LL);
  v62 = v21;
  if ( (unsigned __int16)KeNumberNodes > v22 )
  {
    v23 = a6;
    if ( a6 == 0x80000000 )
    {
      v24 = *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[KeGetCurrentThread()->IdealProcessor] + 192) + 138LL);
      goto LABEL_9;
    }
  }
  else
  {
    v23 = v17;
    a6 = v17;
  }
  v24 = v23;
  if ( v23 >= (unsigned __int16)KeNumberNodes )
  {
LABEL_65:
    v11 = a3;
LABEL_46:
    v41 = a1;
    goto LABEL_42;
  }
LABEL_9:
  v25 = (unsigned int *)(qword_140C65B58 + 4LL * v24 * (unsigned __int16)KeNumberNodes);
  v26 = &v25[(unsigned __int16)KeNumberNodes];
  if ( v23 != 0x80000000 )
  {
    v26 = v25 + 1;
  }
  v60 = v26;
  if ( (v53 & 2) == 0 && v57 == (_SLIST_HEADER *)MiSystemPartition && !v18 && v21 == 1 && v16 <= 0x200 )
  {
    v27 = 1953394499;
    if ( a8 != 1416523587 )
    {
      v27 = a8;
    }
    v61 = v27;
    v28 = v16 << 12;
    while ( 1 )
    {
      ContiguousHeapPool = ExAllocateContiguousHeapPool(v19, a3, v20, v16 << 12, *v25, v27);
      if ( ContiguousHeapPool )
      {
        break;
      }
      v27 = v61;
      ++v25;
      v19 = v58;
      v20 = v59;
      if ( v25 == v60 )
      {
        v21 = v62;
        goto LABEL_22;
      }
    }
    v40 = 1;
    v51 = 1;
    goto LABEL_38;
  }
LABEL_22:
  if ( (a9 & 1) != 0 )
  {
    goto LABEL_63;
  }
  v29 = 135266304;
  v30 = v20;
  v31 = v19;
  v32 = (unsigned int *)(qword_140C65B58 + 4LL * v24 * (unsigned __int16)KeNumberNodes);
  while ( (int)MiFindContiguousPagesEx(v57, v31, a3, v30, 0, v16, v21, *v32, 0x80000000, v29, 2, 0LL, &v56) < 0 )
  {
    if ( ++v32 == v60 )
    {
      goto LABEL_63;
    }
    v30 = v59;
    v29 &= ~0x8000000u;
    v31 = v58;
  }
  v33 = v63;
  v28 = v16 << 12;
  v64 = v16;
  v34 = MiMapContiguousMemory(v56 << 12, v16 << 12, v16 << 12, v53, v63);
  ContiguousHeapPool = v34;
  if ( v34 && !(unsigned int)ExInsertPoolTag(a8, v34, v16 << 12, v35, v33) )
  {
    v45 = v16 << 12;
    if ( v33 )
    {
      v45 = v28 + 4096;
    }
    MmUnmapIoSpace((PVOID)ContiguousHeapPool, v45);
    ContiguousHeapPool = 0LL;
  }
  v36 = 48 * v56 - 0x220000000000LL;
  v60 = (unsigned int *)(v36 + 48 * v16);
  v37 = ContiguousHeapPool ? ((ContiguousHeapPool >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL : 0LL;
  v38 = (unsigned __int64)v60;
  do
  {
    v39 = MiLockPageInline(v36);
    v52 = v39;
    *(_QWORD *)(v36 + 8) = v37;
    _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v39 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v49 = ~(unsigned __int16)(-1LL << (v39 + 1));
        v50 = (v49 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v49;
        if ( v50 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          v39 = v52;
        }
      }
    }
    __writecr8(v39);
    v36 += 48LL;
    if ( v37 )
    {
      v37 += 8LL;
    }
  }
  while ( v36 < v38 );
  Ptr = UserData.Ptr;
  if ( !ContiguousHeapPool )
  {
LABEL_63:
    if ( v56 != -1LL )
    {
      MiFreeContiguousPages(v56, v64);
    }
    goto LABEL_65;
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogPerfMemoryRangeEvent(ContiguousHeapPool, 0LL, 0xDu, v16);
  }
  v40 = 0;
LABEL_38:
  if ( !v40 && v57 == (_SLIST_HEADER *)MiSystemPartition )
  {
    _InterlockedExchangeAdd64(&qword_140C69A78, v16);
  }
  v41 = a1;
  *a1 = v28;
  v11 = a3;
LABEL_42:
  v42 = *v41;
  Alignment_low = LOWORD(v57->Alignment);
  if ( EtwEventEnabled(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_CONT_ALLOCATION) )
  {
    if ( ContiguousHeapPool )
    {
      PhysicalAddress = MmGetPhysicalAddress((PVOID)ContiguousHeapPool);
    }
    v65[0] = EtwpGetDurationSince(Ptr);
    v65[2] = v58 << 12;
    v65[4] = v59 << 12;
    v66 = v53;
    v67 = a6;
    v69 = a8;
    v70 = a9;
    v71 = v51;
    UserData.Ptr = (ULONGLONG)v65;
    v65[1] = v42;
    v65[3] = (v11 << 12) | 0xFFF;
    v65[5] = PhysicalAddress.QuadPart;
    v65[6] = ContiguousHeapPool;
    v68 = Alignment_low;
    v72 = 0;
    *(_QWORD *)&UserData.Size = 84LL;
    EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_CONT_ALLOCATION, 0LL, 1u, 0LL, 0LL, 1u, &UserData);
  }
  return ContiguousHeapPool;
}

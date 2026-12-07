/*
 * XREFs of KiInsertNewDpcRuntime
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiInsertNewDpcRuntime(__int64 a1, __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // r13
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // rbp
  _QWORD *v8; // rax
  _QWORD *v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rdi
  struct _KPRCB *v12; // rcx
  signed __int32 *v13; // rdi
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 v16; // rbx
  char *Pool2; // r14
  char v18; // cl
  unsigned __int64 v19; // rcx
  unsigned int v20; // edi
  __int64 v21; // r9
  __int64 v22; // r11
  _QWORD *v23; // r8
  __int64 v24; // rdx
  void *v25; // rbp
  int v26; // ebx
  struct _KPRCB *v27; // rcx
  signed __int32 *SchedulerAssist; // rdi
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  __int64 v31; // [rsp+20h] [rbp-58h]
  __int64 v32; // [rsp+80h] [rbp+8h]

  CurrentPrcb = KeGetCurrentPrcb();
  v4 = a3;
  v5 = *(_DWORD *)(a1 + 4) >> 5;
  v6 = a2;
  if ( *(_DWORD *)a1 >= (unsigned int)(2 * v5) )
  {
    v16 = (unsigned int)(2 * v5);
    if ( (unsigned int)v16 < 4 )
    {
      v16 = 4LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)v16, 'thrD');
    if ( Pool2 )
    {
      _disable();
      KxAcquireSpinLock(&CurrentPrcb->DpcData[0].DpcLock);
      if ( (((_DWORD)v16 - 1) & (unsigned int)v16) != 0 )
      {
        v18 = -1;
        do
        {
          ++v18;
          LODWORD(v16) = (unsigned int)v16 >> 1;
        }
        while ( (_DWORD)v16 );
        v16 = (unsigned int)(1 << v18);
      }
      if ( (unsigned int)v16 > 0x4000000 )
      {
        v16 = 0x4000000LL;
      }
      v19 = (unsigned int)v16;
      if ( Pool2 > &Pool2[8 * v16] )
      {
        v19 = 0LL;
      }
      if ( v19 )
      {
        memset64(Pool2, a1 | 1, v19);
      }
      v20 = 0;
      v21 = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F);
      if ( (*(_DWORD *)(a1 + 4) & 0xFFFFFFE0) != 0 )
      {
        do
        {
          v22 = *(_QWORD *)(a1 + 8);
          while ( 1 )
          {
            v23 = *(_QWORD **)(v22 + 8LL * v20);
            if ( ((unsigned __int8)v23 & 1) != 0 )
            {
              break;
            }
            *(_QWORD *)(v22 + 8LL * v20) = *v23;
            v32 = v21 & v23[1];
            v24 = (37
                 * (BYTE6(v32)
                  + 37
                  * (BYTE5(v32)
                   + 37
                   * (BYTE4(v32)
                    + 37 * (BYTE3(v32) + 37 * (BYTE2(v32) + 37 * (BYTE1(v32) + 37 * ((unsigned __int8)v32 + 11623883)))))))
                 + HIBYTE(v32)) & (unsigned int)(v16 - 1);
            *v23 = *(_QWORD *)&Pool2[8 * v24];
            *(_QWORD *)&Pool2[8 * v24] = v23;
          }
          ++v20;
        }
        while ( v20 < *(_DWORD *)(a1 + 4) >> 5 );
      }
      v25 = *(void **)(a1 + 8);
      v26 = *(_DWORD *)(a1 + 4) & 0x1F | (32 * v16);
      *(_QWORD *)(a1 + 8) = Pool2;
      *(_DWORD *)(a1 + 4) = v26;
      KxReleaseSpinLock((volatile signed __int64 *)&CurrentPrcb->DpcData[0].DpcLock);
      v27 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v27->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v29 = *SchedulerAssist;
        do
        {
          v30 = v29;
          v29 = _InterlockedCompareExchange(SchedulerAssist, v29 & 0xFFDFFFFF, v29);
        }
        while ( v30 != v29 );
        if ( (v29 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v27);
        }
      }
      _enable();
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
      v6 = a2;
      v4 = a3;
    }
  }
  v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'thrD');
  v9 = v8;
  if ( v8 )
  {
    v8[1] = v6;
    v8[2] = v4;
    *((_BYTE *)v8 + 24) = 1;
    _disable();
    KxAcquireSpinLock(&CurrentPrcb->DpcData[0].DpcLock);
    v31 = v9[1] & (-1LL << (*(_DWORD *)(a1 + 4) & 0x1F));
    v10 = *(_QWORD *)(a1 + 8);
    v11 = (37
         * (BYTE6(v31)
          + 37
          * (BYTE5(v31)
           + 37
           * (BYTE4(v31)
            + 37 * (BYTE3(v31) + 37 * (BYTE2(v31) + 37 * (BYTE1(v31) + 37 * ((unsigned __int8)v31 + 11623883)))))))
         + HIBYTE(v31)) & (unsigned int)((*(_DWORD *)(a1 + 4) >> 5) - 1);
    *v9 = *(_QWORD *)(v10 + 8 * v11);
    *(_QWORD *)(v10 + 8 * v11) = v9;
    ++*(_DWORD *)a1;
    KxReleaseSpinLock((volatile signed __int64 *)&CurrentPrcb->DpcData[0].DpcLock);
    v12 = KeGetCurrentPrcb();
    v13 = (signed __int32 *)v12->SchedulerAssist;
    if ( v13 )
    {
      _m_prefetchw(v13);
      v14 = *v13;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(v13, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v12);
      }
    }
    _enable();
  }
}

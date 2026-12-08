/*
 * XREFs of HalpDmaFreeMapRegisters
 * Callers:
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalDmaFreeCrashDumpRegistersEx
 *     HalpDmaFreeCrashDumpRegisters
 *     HalpDmaProcessMapRegisterQueueV2
 *     IoFreeMapRegistersV2
 *     IoFreeMapRegistersV3
 * Callees:
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaReturnPageToOwner
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 */

void __fastcall HalpDmaFreeMapRegisters(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // r14d
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  char v11; // di
  char v12; // bp
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v15; // rdx
  void *v16; // rcx
  unsigned __int8 v17; // cl
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *v19; // r10
  int v20; // eax
  bool v21; // zf
  _OWORD v22[3]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v23; // [rsp+60h] [rbp-48h]
  _QWORD *v24; // [rsp+B8h] [rbp+10h]

  v3 = 0;
  v23 = 0LL;
  v7 = (_QWORD *)a2;
  memset(v22, 0, sizeof(v22));
  if ( a3 )
  {
    do
    {
      v8 = 2LL;
      v24 = (_QWORD *)v7[1];
      v9 = v7[6];
      if ( (v9 & 0x20) != 0 )
      {
        v10 = v9 & 0xFFFFFFFFFFFFFFDFuLL;
        v11 = 0;
        v12 = 0;
        v7[6] = v10;
        CurrentIrql = 0;
        if ( (v10 & 0xFFFFFFFFFFFFF000uLL) == 0 )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql > 2u )
          {
            KeBugCheckEx(0xACu, 0x1000uLL, 0xEF03uLL, 0LL, 0LL);
          }
          if ( CurrentIrql < 2u )
          {
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
            {
              SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
              if ( CurrentIrql == 2 )
              {
                LODWORD(v15) = 4;
              }
              else
              {
                v8 = (unsigned int)CurrentIrql + 1;
                v15 = (-1LL << (CurrentIrql + 1)) & 4;
              }
              SchedulerAssist[5] |= v15;
            }
            v12 = 1;
          }
          HalpDmaAcquireBufferMappings(v8, v7, 1u, (__int64)v22);
          v11 = 1;
        }
        v16 = (void *)(v7[6] & 0xFFFFFFFFFFFFF000uLL);
        if ( v16 )
        {
          memset(v16, 0, 0x1000uLL);
        }
        if ( v11 )
        {
          HalpDmaReleaseBufferMappings((__int64)v16, a2, 1u, (__int64)v22);
        }
        if ( v12 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v17 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && CurrentIrql <= 0xFu && v17 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v19 = CurrentPrcb->SchedulerAssist;
              v20 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
              v21 = (v20 & v19[5]) == 0;
              v19[5] &= v20;
              if ( v21 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          __writecr8(CurrentIrql);
        }
      }
      HalpDmaReturnPageToOwner(a1, *(_QWORD *)(a1 + 160), (unsigned __int64)v7);
      v7 = v24;
      ++v3;
    }
    while ( v3 < a3 );
  }
}

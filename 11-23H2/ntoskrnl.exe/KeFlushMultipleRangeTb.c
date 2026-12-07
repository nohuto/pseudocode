/*
 * XREFs of KeFlushMultipleRangeTb
 * Callers:
 *     MiAgeWorkingSetTail
 *     MiFlushTbList
 * Callees:
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KeFlushProcessWriteBuffers
 *     KiFlushAffinity
 *     KiFlushRangeTb
 *     KiIsSecureProcessFlush
 *     KiPrepareFlushParameters
 *     KiPreprocessFlushTb
 *     KiRemoveSystemWorkPriorityKick
 *     KxFlushMultipleTb
 *     VmFlushTb
 */

unsigned __int8 __fastcall KeFlushMultipleRangeTb(unsigned int a1, unsigned __int64 *a2, unsigned int a3, int a4)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  char v9; // bl
  unsigned __int8 result; // al
  unsigned __int64 *v11; // rbx
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v13; // bl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  volatile _KAFFINITY_EX *v18; // rax
  __int64 v19; // r8
  char v20; // r11
  __int64 v21; // r9
  char v22; // r10
  unsigned __int8 v23; // bl
  _DWORD *v24; // r9
  __int64 v25; // rdx
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r9
  _DWORD *v28; // r8
  int v29; // eax
  char v30; // [rsp+40h] [rbp-10h] BYREF
  char v31[7]; // [rsp+41h] [rbp-Fh] BYREF
  __int64 v32; // [rsp+48h] [rbp-8h] BYREF
  unsigned __int8 v33; // [rsp+88h] [rbp+38h] BYREF

  LODWORD(v4) = 0;
  v5 = a1;
  v32 = 0LL;
  v30 = 0;
  v31[0] = 0;
  v33 = 0;
  v9 = 0;
  if ( KiPreprocessFlushTb(0, a3, a4, &v30, &v33) )
  {
    if ( (_DWORD)v5 )
    {
      v11 = a2;
      v4 = v5;
      do
      {
        KiFlushRangeTb(*v11++, a3);
        --v4;
      }
      while ( v4 );
    }
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v13 = v33;
      if ( v33 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v13 = v33;
        v16 = ~(unsigned __int16)(-1LL << (v33 + 1));
        v17 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    else
    {
      v13 = v33;
    }
    __writecr8(v13);
    v9 = 1;
  }
  result = KiIsSecureProcessFlush(*a2, a3);
  if ( result || v30 )
  {
    KiPrepareFlushParameters(a3, (unsigned __int64 *)&v32, v31);
    v18 = KiFlushAffinity(a4);
    LOBYTE(v19) = v31[0];
    LOBYTE(v21) = v20;
    result = HvlFlushRangeListTb(v32, (__int64)v18, v19, v21, v22, v5, (__int64 *)a2);
    v9 |= result;
  }
  if ( v9 )
  {
    if ( a3 == 4 )
    {
      result = KeFlushProcessWriteBuffers(1);
    }
  }
  else
  {
    result = KxFlushMultipleTb(v5, (__int64)a2, a3, a4);
  }
  if ( VmTbFlushEnabled != (_BYTE)v4 )
  {
    result = (unsigned __int8)VmFlushTb(v5, a2, a3);
  }
  if ( ExTbFlushActive != (_DWORD)v4 )
  {
    v23 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu )
    {
      v24 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v23 == 15 )
      {
        LODWORD(v25) = 0x8000;
      }
      else
      {
        v25 = (-1LL << (v23 + 1)) & 0xFFFC;
      }
      v24[5] |= v25;
    }
    ExFlushTb(v5, (__int64)a2, a3);
    if ( (_DWORD)KiIrqlFlags )
    {
      v26 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && v23 <= 0xFu && v26 >= 2u )
      {
        v27 = KeGetCurrentPrcb();
        v28 = v27->SchedulerAssist;
        v29 = ~(unsigned __int16)(-1LL << (v23 + 1));
        v17 = (v29 & v28[5]) == 0;
        v28[5] &= v29;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(v27);
        }
      }
    }
    result = v23;
    __writecr8(v23);
  }
  return result;
}

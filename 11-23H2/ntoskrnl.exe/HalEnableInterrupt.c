/*
 * XREFs of HalEnableInterrupt
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     HalpAcquireHighLevelLock
 *     HalpEnableSecondaryInterrupt
 *     HalpInterruptGsiToLine
 *     HalpInterruptSetLineState
 *     HalpInterruptSetProblemEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalEnableInterrupt(__int64 a1)
{
  int v2; // edi
  unsigned int v3; // esi
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebx
  int v7; // edx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  unsigned int v13; // [rsp+20h] [rbp-40h]
  unsigned int v14; // [rsp+38h] [rbp-28h]
  _DWORD v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+80h] [rbp+20h] BYREF
  int v19; // [rsp+84h] [rbp+24h]
  __int64 v20; // [rsp+88h] [rbp+28h] BYREF

  v20 = 0LL;
  v15[1] = 0;
  if ( *(_DWORD *)a1 != 1 )
  {
    v13 = 204;
LABEL_13:
    v7 = 19;
    goto LABEL_15;
  }
  v18 = -1;
  v2 = *(_DWORD *)(a1 + 8);
  v16 = a1 + 32;
  v17 = a1 + 48;
  v15[0] = 1;
  v19 = 1;
  if ( v2 )
  {
    if ( v2 == 3 )
    {
      return 0;
    }
    v13 = 313;
    goto LABEL_13;
  }
  v3 = *(_DWORD *)(a1 + 64);
  if ( (int)HalpInterruptGsiToLine(v3, &v20) < 0 )
  {
    if ( ((unsigned __int8 (__fastcall *)(_QWORD, _QWORD))off_140C01B90[0])(0LL, v3) )
    {
      return (unsigned int)HalpEnableSecondaryInterrupt((_DWORD *)a1);
    }
    v13 = 272;
    v7 = 18;
LABEL_15:
    HalpInterruptSetProblemEx(0LL, v7, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", v13);
    return (unsigned int)-1073741811;
  }
  v4 = HalpAcquireHighLevelLock(&HalpInterruptLock);
  v5 = HalpInterruptSetLineState(
         &v20,
         *(_DWORD *)(a1 + 12),
         *(_BYTE *)(a1 + 16),
         *(_DWORD *)(a1 + 24),
         *(_DWORD *)(a1 + 20),
         (__int64)v15,
         (__int64)&v18,
         v14);
  KxReleaseSpinLock((volatile signed __int64 *)&HalpInterruptLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v4);
  return v5;
}

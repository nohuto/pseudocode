/*
 * XREFs of KiProcessControlProtection
 * Callers:
 *     KiControlProtectionFault
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     KiCheckUserAddressCetCompat
 *     KiFixupControlProtectionUserModeReturnMismatch
 *     KiLogControlProtectionUserModeReturnMismatch
 *     KiProcessControlProtectionFromKernelMode
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiProcessControlProtection(__int64 a1)
{
  __int64 v2; // r11
  volatile signed __int32 *UserCetLogging; // r9
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // r8
  unsigned __int8 v8; // al
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r9
  bool v11; // zf
  unsigned int v12; // [rsp+24h] [rbp-94h]

  if ( *(_WORD *)(a1 + 368) == 16 )
  {
    return KiProcessControlProtectionFromKernelMode(a1);
  }
  v2 = *(_QWORD *)(a1 + 360);
  v12 = 2;
  UserCetLogging = (volatile signed __int32 *)KeGetCurrentThread()->ApcState.Process->UserCetLogging;
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    KeGetCurrentIrql();
    __writecr8(1uLL);
  }
  if ( *(_WORD *)(a1 + 368) == 51 && *(_QWORD *)(a1 + 352) == 1LL )
  {
    v5 = __readmsr(0x6A7u);
    if ( (v5 & 7) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 384);
      if ( (v6 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v6 + 8 > 0x7FFFFFFF0000LL || v6 + 8 < v6 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
      v7 = *(_QWORD *)v6;
      if ( (unsigned __int64)(*(_QWORD *)v6 - 0x10000LL) <= 0x7FFFFFFDFFFFLL
        && (unsigned __int64)(v2 - 0x10000) <= 0x7FFFFFFDFFFFLL )
      {
        if ( v7 == qword_140D1F3B0 )
        {
          *(_QWORD *)v6 = *(_QWORD *)v5;
          v12 = 3;
          _InterlockedAdd(UserCetLogging + 21, 1u);
        }
        else
        {
          while ( 1 )
          {
            v5 += 8LL;
            if ( *(_QWORD *)v5 < 0x10000uLL )
            {
              break;
            }
            if ( *(_QWORD *)v5 == v7 )
            {
              __writemsr(0x6A7u, v5);
              v12 = 1;
              _InterlockedAdd(UserCetLogging + 20, 1u);
              break;
            }
            if ( (v5 & 0xFFF) == 0 )
            {
              if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
              {
                break;
              }
              v7 = *(_QWORD *)v6;
            }
          }
        }
      }
    }
  }
  if ( !CurrentIrql )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v8 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v8 - 2) <= 0xDu )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v11 = (SchedulerAssist[5] & 0xFFFF0001) == 0;
        SchedulerAssist[5] &= 0xFFFF0001;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(0LL);
  }
  return v12;
}

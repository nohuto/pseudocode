/*
 * XREFs of KiSendThawExecution
 * Callers:
 *     KeBugCheck2
 *     KeRebootSystemForRecovery
 *     KeThawExecution
 *     KiBugCheckRecoveryCleanupFromCrashDump
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KiSetDebuggerOwner
 *     memset
 */

char __fastcall KiSendThawExecution(char a1)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v3; // r9
  bool v4; // cc
  int v5; // ecx
  struct _KPRCB *v6; // rcx
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int16 *v9[2]; // [rsp+30h] [rbp-D8h] BYREF
  _WORD v10[4]; // [rsp+40h] [rbp-C8h]
  _QWORD v11[34]; // [rsp+48h] [rbp-C0h] BYREF

  *(_DWORD *)&v10[1] = 0;
  v10[3] = 0;
  memset(&v11[1], 0, 0x100uLL);
  KeGetCurrentPrcb()->IpiFrozen = 0;
  LOBYTE(CurrentPrcb) = KiSetDebuggerOwner(0LL);
  if ( ((unsigned int)KeNumberProcessors_0 > 1 || *(_DWORD *)(v3 + 36)) && !PoAllProcIntrDisabled )
  {
    if ( KiResumeForReboot
      || (LODWORD(CurrentPrcb) = _InterlockedExchangeAdd(&KiFreezeNestingLevel, 0xFFFFFFFF),
          v4 = (int)CurrentPrcb <= 1,
          LOBYTE(CurrentPrcb) = (_BYTE)CurrentPrcb - 1,
          v4)
      && ((KiBugCheckActive & 3) == 0
       || (CurrentPrcb = KeGetCurrentPrcb(), (unsigned int)KiBugCheckActive >> 4 != CurrentPrcb->Number)
       || !KiBugcheckOwnerKeepsOthersFrozen) )
    {
      LODWORD(v11[0]) = 2097153;
      memset((char *)v11 + 4, 0, 0x104uLL);
      LODWORD(v8) = 0;
      if ( (_DWORD)KeNumberProcessors_0 )
      {
        v5 = v8;
        do
        {
          v6 = (struct _KPRCB *)KiProcessorBlock[v5];
          if ( v6 != KeGetCurrentPrcb() )
          {
            if ( (v6->IpiFrozen & 0xF) == 2 )
            {
              v6->IpiFrozen = 3;
              if ( a1 )
              {
                KeAddProcessorAffinityEx((unsigned __int16 *)v11, v8);
              }
            }
            else
            {
              v6->IpiFrozen = 0;
            }
          }
          LODWORD(v8) = v8 + 1;
          v5 = v8;
        }
        while ( (unsigned int)v8 < (unsigned int)KeNumberProcessors_0 );
      }
      v9[1] = (unsigned __int16 *)v11[1];
      v9[0] = (unsigned __int16 *)v11;
      v10[0] = 0;
      while ( 1 )
      {
        LODWORD(CurrentPrcb) = KeEnumerateNextProcessor(&v8, v9);
        if ( (_DWORD)CurrentPrcb )
        {
          break;
        }
        while ( *(_DWORD *)(KiProcessorBlock[(unsigned int)v8] + 11656) == 3 )
        {
          _mm_pause();
        }
      }
    }
  }
  return (char)CurrentPrcb;
}

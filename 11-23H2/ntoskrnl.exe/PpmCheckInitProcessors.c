/*
 * XREFs of PpmCheckInitProcessors
 * Callers:
 *     PoInitSystem
 *     PopNewProcessorCallback
 *     PpmReapplyPerfPolicy
 * Callees:
 *     __security_check_cookie
 *     HvlIsRootPowerSchedulerQosPresent
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeIsEmptyAffinityEx
 *     KeQueryActiveProcessorAffinity2
 *     KiOrAffinityEx
 *     KiSubtractAffinityEx
 *     memset
 *     PopExecuteOnTargetProcessors
 *     PpmAcquireLock
 *     PpmAllocatePerfCheck
 *     PpmCheckApplyParkConstraints
 *     PpmCheckReInit
 *     PpmConvertTime
 *     PpmParkRegisterParking
 *     PpmReinitializeHeteroEngine
 *     PpmReleaseLock
 *     PpmUpdateProcessorPolicy
 */

void __fastcall PpmCheckInitProcessors(int a1, int a2)
{
  __int64 Prcb; // rax
  __int64 v5; // rax
  unsigned int v6; // edx
  unsigned __int64 v7; // rax
  __int64 v8; // r11
  unsigned int v9; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v10; // [rsp+24h] [rbp-DCh] BYREF
  unsigned __int16 *v11[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int16 v12; // [rsp+38h] [rbp-C8h]
  int v13; // [rsp+3Ah] [rbp-C6h]
  __int16 v14; // [rsp+3Eh] [rbp-C2h]
  unsigned __int16 *v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v16; // [rsp+50h] [rbp-B0h]
  int v17; // [rsp+52h] [rbp-AEh]
  __int16 v18; // [rsp+56h] [rbp-AAh]
  _QWORD v19[34]; // [rsp+60h] [rbp-A0h] BYREF

  v13 = 0;
  v14 = 0;
  v10 = 0;
  v9 = 0;
  LODWORD(v19[0]) = 2097153;
  memset((char *)v19 + 4, 0, 0x104uLL);
  if ( a1
    || (PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock),
        KeQueryActiveProcessorAffinity2((__int64)v19),
        (unsigned __int8)KiSubtractAffinityEx((unsigned __int16 *)v19, (char *)&PpmCheckRegistered, v19, WORD1(v19[0]))) )
  {
    KiOrAffinityEx((char *)&PpmCheckRegistered, v19, &PpmCheckRegistered, word_140C0BE72);
    if ( !(unsigned int)KeIsEmptyAffinityEx(v19) )
    {
      v11[1] = (unsigned __int16 *)v19[1];
      v11[0] = (unsigned __int16 *)v19;
      v12 = 0;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v10, v11) )
      {
        Prcb = KeGetPrcb(v10);
        PpmAllocatePerfCheck(Prcb + 33968);
      }
      PopExecuteOnTargetProcessors((__int64)v19, (__int64)PpmCheckProcessorInit, 0LL, 0LL);
    }
    if ( !(unsigned int)KeIsEmptyAffinityEx(v19) || a2 )
    {
      PpmParkRegisterParking();
    }
    if ( _bittest64((const signed __int64 *)&KeGetCurrentPrcb()->FeatureBits, 0x27u) )
    {
      PpmAllowedActions |= 0x400u;
      v9 |= 0x400u;
      PpmUpdateProcessorPolicy(&v9, 0LL);
    }
    PpmCheckReInit();
    PpmCheckApplyParkConstraints();
    v17 = 0;
    v18 = 0;
    v9 = 0;
    if ( KeGetCurrentPrcb()->PowerState.Hypervisor == ProcHypervisorPresent
      && HvlIsRootPowerSchedulerQosPresent()
      && !PpmPerfVmQosSupported )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
      v15[1] = (unsigned __int16 *)qword_140C0BE78[0];
      v16 = 0;
      v15[0] = (unsigned __int16 *)&PpmCheckRegistered;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v9, v15) )
      {
        v5 = KeGetPrcb(v9);
        v6 = PpmPerfQosTransitionHysteresisOverride;
        if ( PpmPerfQosTransitionHysteresisOverride == -1 )
        {
          v6 = PpmPerfQosTransitionHysteresis;
        }
        v7 = PpmConvertTime(v6, 0xF4240uLL, 1000000LL * *(unsigned int *)(v5 + 68));
        *(_QWORD *)(v8 + 34104) = v7;
      }
      PpmPerfQosManageIdleProcessors = 0;
      PpmPerfVmQosSupported = 1;
      PpmReinitializeHeteroEngine(1, 0);
    }
  }
  else
  {
    PpmReleaseLock(&PpmPerfPolicyLock);
  }
}

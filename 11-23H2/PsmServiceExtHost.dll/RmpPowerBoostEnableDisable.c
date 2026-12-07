/*
 * XREFs of ?RmpPowerBoostEnableDisable@@YAJPEAU_RM_SERVICE_GLOBALS@@K@Z
 * Callers:
 *     ?RmpEnforcementUnoptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@U3@U3@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@5544@Z
 *     ?RmpPowerBoostAcquireLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostArmWatchdog@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpPowerBoostReleaseLockExclusive@@YAXPEAU_RM_POWERBOOST_CONTEXT@@@Z
 *     ?RmpSystemApplyInswapPowerBoost@@YAJK@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall RmpPowerBoostEnableDisable(_RTL_SRWLOCK *a1, __int64 a2)
{
  _RTL_SRWLOCK *v2; // rbx
  int v4; // esi
  char *Ptr; // rax
  _TP_TIMER *v6; // rcx
  NTSTATUS v7; // edi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 Ptr_low; // rcx
  int v11; // eax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  PVOID v15; // [rsp+60h] [rbp+17h] BYREF
  PVOID v16; // [rsp+68h] [rbp+1Fh] BYREF
  PVOID v17[6]; // [rsp+70h] [rbp+27h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+B0h] [rbp+67h] BYREF
  bool v19; // [rsp+B8h] [rbp+6Fh] BYREF
  bool v20; // [rsp+C0h] [rbp+77h] BYREF
  NTSTATUS v21; // [rsp+C8h] [rbp+7Fh] BYREF

  v2 = a1 + 13;
  v4 = a2;
  RmpPowerBoostAcquireLockExclusive(a1 + 13, a2);
  if ( v4 )
  {
    if ( ((__int64)a1[441].Ptr & 1) != 0 )
    {
      v7 = STATUS_INVALID_PARAMETER_1;
      goto LABEL_6;
    }
    if ( ((__int64)v2[8].Ptr & 1) != 0 )
    {
      RtlQueryUnbiasedInterruptTime(&InterruptTime);
      v14 = InterruptTime.QuadPart / 0x2710uLL;
      ++v2[2].Ptr;
      v2[1].Ptr = (PVOID)v14;
    }
    else
    {
      RtlQueryUnbiasedInterruptTime(&InterruptTime);
      v13 = InterruptTime.QuadPart / 0x2710uLL;
      v2->Ptr = (PVOID)(InterruptTime.QuadPart / 0x2710uLL);
      v2[1].Ptr = (PVOID)v13;
      v7 = RmpSystemApplyInswapPowerBoost(v4);
      if ( v7 < 0 )
      {
        goto LABEL_6;
      }
      LODWORD(v2[8].Ptr) |= 2u;
      v2[2].Ptr = (PVOID)1;
      RmpPowerBoostArmWatchdog((struct _RM_POWERBOOST_CONTEXT *)v2);
    }
  }
  else
  {
    Ptr = (char *)v2[2].Ptr;
    if ( Ptr == (char *)1 && ((__int64)v2[8].Ptr & 2) != 0 )
    {
      RmpSystemApplyInswapPowerBoost(0);
      v6 = (_TP_TIMER *)v2[3].Ptr;
      LODWORD(v2[8].Ptr) &= ~2u;
      v2[2].Ptr = 0LL;
      SetThreadpoolTimer(v6, 0LL, 0, 0);
      LODWORD(v2[8].Ptr) &= ~1u;
    }
    else
    {
      v2[2].Ptr = Ptr - 1;
    }
  }
  v7 = 0;
LABEL_6:
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    Ptr_low = LODWORD(v2[8].Ptr);
    v11 = (int)v2[8].Ptr;
    v21 = v7;
    LOBYTE(Ptr_low) = Ptr_low & 1;
    LOBYTE(InterruptTime.LowPart) = Ptr_low;
    v19 = (v11 & 2) != 0;
    v15 = v2[2].Ptr;
    v20 = v4 != 0;
    v16 = v2[1].Ptr;
    v17[0] = v2->Ptr;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      Ptr_low,
      byte_1800C47CA,
      v8,
      v9,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&InterruptTime,
      (__int64)&v19);
  }
  RmpPowerBoostReleaseLockExclusive((struct _RM_POWERBOOST_CONTEXT *)v2);
  return (unsigned int)v7;
}

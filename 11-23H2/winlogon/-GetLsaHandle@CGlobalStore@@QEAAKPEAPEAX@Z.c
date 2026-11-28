/*
 * XREFs of ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14002281C
 * Callers:
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400041C0 (-TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400226D0 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023EE0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x140025BFC (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z @ 0x14007EFA4 (-GetKerberosPackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140083CAC (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008ED00 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x14009ADA8 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     EnablePrivilege @ 0x140023CA0 (EnablePrivilege.c)
 */

__int64 __fastcall CGlobalStore::GetLsaHandle(CGlobalStore *this, void **a2)
{
  ULONG v4; // ebx
  _RTL_CRITICAL_SECTION *v5; // r15
  __int64 v6; // rcx
  HANDLE *v7; // rsi
  NTSTATUS v8; // eax
  int v9; // eax
  CUser *v10; // rcx
  __int64 v11; // rdx
  _STRING DestinationString; // [rsp+28h] [rbp-40h] BYREF
  ULONG SecurityMode; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v7 = (HANDLE *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    v8 = EnablePrivilege(v6);
    if ( v8 < 0 )
    {
      v4 = RtlNtStatusToDosError(v8);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 10LL;
        goto LABEL_12;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids);
      }
      RtlInitString(&DestinationString, "Winlogon");
      v9 = LsaRegisterLogonProcess(&DestinationString, v7, &SecurityMode);
      if ( v9 < 0 )
      {
        v4 = RtlNtStatusToDosError(v9);
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 12LL;
LABEL_12:
          WPP_SF_l(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids);
        }
      }
    }
  }
  if ( !v4 )
    *a2 = *v7;
  RtlLeaveCriticalSection(v5);
  return v4;
}

/*
 * XREFs of ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400167F8
 * Callers:
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140003480 (-TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140016740 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400770C0 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400165C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x14001A518 (-GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z.c)
 */

__int64 __fastcall CGlobalStore::GetNegotiatePackage(CGlobalStore *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  CUser *v6; // rcx
  __int64 v7; // rdx
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  HANDLE LsaHandle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  LsaHandle = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 1) != 0 )
    goto LABEL_14;
  v4 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
  if ( v4 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_14;
    }
    v7 = 13LL;
LABEL_10:
    WPP_SF_l(*((_QWORD *)v6 + 2), v7, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids, v4);
    goto LABEL_14;
  }
  RtlInitString(&DestinationString, "Negotiate");
  v5 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 22);
  if ( v5 >= 0 )
  {
    CGlobalStore::GetMsv10Package(this, (unsigned int *)&LsaHandle);
    goto LABEL_14;
  }
  v4 = RtlNtStatusToDosError(v5);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 14LL;
    goto LABEL_10;
  }
LABEL_14:
  if ( !v4 )
  {
    *((_DWORD *)this + 45) |= 1u;
    *a2 = *((_DWORD *)this + 22);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v4;
}

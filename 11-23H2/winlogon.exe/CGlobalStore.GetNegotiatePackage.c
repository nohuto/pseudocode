/*
 * XREFs of ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 *     ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 *     WPP_SF_l
 */

__int64 __fastcall CGlobalStore::GetNegotiatePackage(CGlobalStore *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  _STRING DestinationString; // [rsp+28h] [rbp-30h] BYREF
  HANDLE LsaHandle; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  LsaHandle = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 1) != 0 )
  {
    goto LABEL_14;
  }
  v4 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
  if ( v4 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_14;
    }
    v7 = 13;
LABEL_10:
    WPP_SF_l(v6->Logger, v7, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v4);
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
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v7 = 14;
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

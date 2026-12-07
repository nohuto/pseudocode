/*
 * XREFs of ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_DD
 *     WPP_SF_l
 */

void __fastcall TransferCredentialsWorkerThread(PTP_CALLBACK_INSTANCE Instance, _LUID *Context)
{
  int NegotiatePackage; // eax
  NTSTATUS v4; // eax
  void *v5; // rcx
  CUser *v6; // rcx
  unsigned __int16 v7; // dx
  PVOID *ProtocolReturnBuffer; // [rsp+20h] [rbp-29h]
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-9h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-5h] BYREF
  HANDLE LsaHandle; // [rsp+48h] [rbp-1h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp+7h] BYREF
  PVOID v13; // [rsp+58h] [rbp+Fh] BYREF
  _LUID *v14; // [rsp+60h] [rbp+17h] BYREF
  int ProtocolSubmitBuffer; // [rsp+68h] [rbp+1Fh] BYREF
  _LUID DestinationLuid[2]; // [rsp+6Ch] [rbp+23h] BYREF
  int v17; // [rsp+7Ch] [rbp+33h]

  ProtocolStatus = 0;
  v13 = 0LL;
  LsaHandle = 0LL;
  v14 = Context;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  NegotiatePackage = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
  if ( NegotiatePackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v7 = 15;
LABEL_24:
    WPP_SF_l(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, NegotiatePackage);
    goto LABEL_13;
  }
  NegotiatePackage = CGlobalStore::GetNegotiatePackage(xGlobalContext, &AuthenticationPackage);
  if ( NegotiatePackage )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v7 = 16;
    goto LABEL_24;
  }
  ProtocolSubmitBuffer = 1026;
  v17 = 4;
  *(_OWORD *)&DestinationLuid[0].LowPart = 0LL;
  RtlCopyLuid(DestinationLuid, Context);
  DestinationLuid[1] = (_LUID)*((_QWORD *)qword_1400E4530 + 16);
  v4 = LsaCallAuthenticationPackage(
         LsaHandle,
         AuthenticationPackage,
         &ProtocolSubmitBuffer,
         0x18u,
         &v13,
         &ReturnBufferLength,
         &ProtocolStatus);
  if ( v4 < 0 || ProtocolStatus < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LODWORD(ProtocolReturnBuffer) = ProtocolStatus;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v4,
        ProtocolReturnBuffer);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x12u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
LABEL_13:
  v5 = (void *)Context[1];
  if ( v5 )
  {
    NtClose(v5);
  }
  UHHeapFree((void **)&v14);
}

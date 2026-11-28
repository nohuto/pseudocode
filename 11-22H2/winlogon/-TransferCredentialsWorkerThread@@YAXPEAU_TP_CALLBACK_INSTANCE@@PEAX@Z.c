/*
 * XREFs of ?TransferCredentialsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x1400041C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400226C0 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14002280C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WPP_SF_DD @ 0x140087644 (WPP_SF_DD_ea_140087644.c)
 */

void __fastcall TransferCredentialsWorkerThread(PTP_CALLBACK_INSTANCE a1, _LUID *a2)
{
  unsigned int NegotiatePackage; // eax
  __int64 v4; // rdx
  NTSTATUS v5; // eax
  void *v6; // rcx
  CUser *v7; // rcx
  __int64 v8; // rdx
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-9h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-5h] BYREF
  HANDLE LsaHandle; // [rsp+48h] [rbp-1h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp+7h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+58h] [rbp+Fh] BYREF
  _LUID *v14; // [rsp+60h] [rbp+17h] BYREF
  int ProtocolSubmitBuffer; // [rsp+68h] [rbp+1Fh] BYREF
  _LUID DestinationLuid[2]; // [rsp+6Ch] [rbp+23h] BYREF
  int v17; // [rsp+7Ch] [rbp+33h]

  ProtocolStatus = 0;
  ProtocolReturnBuffer = 0LL;
  LsaHandle = 0LL;
  v14 = a2;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  NegotiatePackage = CGlobalStore::GetLsaHandle(xGlobalContext, &LsaHandle);
  if ( NegotiatePackage )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v8 = 15LL;
LABEL_24:
    WPP_SF_l(*((_QWORD *)v7 + 2), v8, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, NegotiatePackage);
    goto LABEL_13;
  }
  NegotiatePackage = CGlobalStore::GetNegotiatePackage(xGlobalContext, &AuthenticationPackage);
  if ( NegotiatePackage )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_13;
    }
    v8 = 16LL;
    goto LABEL_24;
  }
  ProtocolSubmitBuffer = 1026;
  v17 = 4;
  *(_OWORD *)&DestinationLuid[0].LowPart = 0LL;
  RtlCopyLuid(DestinationLuid, a2);
  DestinationLuid[1] = (_LUID)*((_QWORD *)qword_1400E34E0 + 16);
  v5 = LsaCallAuthenticationPackage(
         LsaHandle,
         AuthenticationPackage,
         &ProtocolSubmitBuffer,
         0x18u,
         &ProtocolReturnBuffer,
         &ReturnBufferLength,
         &ProtocolStatus);
  if ( v5 < 0 || ProtocolStatus < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        17LL,
        &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        (unsigned int)v5,
        ProtocolStatus);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
LABEL_13:
  v6 = (void *)a2[1];
  if ( v6 )
    NtClose(v6);
  UHHeapFree(&v14, v4);
}

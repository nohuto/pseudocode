/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z
 * Callees:
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     WPP_SF_l
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  int v4; // esi
  int v5; // eax
  int v6; // eax
  int v7; // edi
  __int64 v8; // rax
  int v9; // esi
  WPP_TRACE_CONTROL_BLOCK *v10; // r10
  unsigned __int16 v11; // dx
  _BYTE v13[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-94h]
  int v15; // [rsp+48h] [rbp-90h]
  int v16; // [rsp+4Ch] [rbp-8Ch]
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp-88h] BYREF
  HANDLE LsaHandle; // [rsp+58h] [rbp-80h] BYREF
  __int64 v19; // [rsp+60h] [rbp-78h] BYREF
  PVOID Buffer[3]; // [rsp+68h] [rbp-70h] BYREF
  _STRING DestinationString; // [rsp+80h] [rbp-58h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+90h] [rbp-48h] BYREF

  Buffer[1] = this;
  Buffer[2] = a2;
  v14 = 0;
  v13[0] = 0;
  LsaHandle = 0LL;
  v15 = 0;
  v4 = 0;
  v16 = 0;
  v19 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 2) != 0 )
  {
    goto LABEL_36;
  }
  v5 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
  v14 = v5;
  if ( v5 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_36;
    }
    v11 = 15;
LABEL_35:
    WPP_SF_l(v10->Logger, v11, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v5);
    goto LABEL_36;
  }
  RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
  v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 23);
  if ( v6 < 0 )
  {
    v5 = RtlNtStatusToDosError(v6);
    v14 = v5;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      goto LABEL_36;
    }
    v11 = 16;
    goto LABEL_35;
  }
  if ( !IsWinStationConnectAndLockDesktopPresent()
    || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)v13) )
  {
    v13[0] = 0;
  }
  if ( (unsigned __int8)WinStationGetConnectionProperty(
                          0xFFFFFFFFLL,
                          (__int64)&PROPERTY_TYPE_ALLOW_BLANK_PASSWORD,
                          (__int64)&v19) )
  {
    if ( *(_WORD *)v19 == 1 )
    {
      v4 = *(_DWORD *)(v19 + 8);
      v16 = v4;
    }
    WinStationFreePropertyValue();
  }
  v7 = 32;
  v15 = 32;
  v8 = *((_QWORD *)this + 40);
  if ( v8 && (*(_DWORD *)(v8 + 240) || *(_DWORD *)(v8 + 148) == 3)
    || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v13[0]
    || v4 )
  {
    v7 = 35;
    v15 = 35;
  }
  Buffer[0] = 0LL;
  ProtocolStatus = 0;
  ProtocolSubmitBuffer[0] = 12;
  ProtocolSubmitBuffer[1] = v7;
  ProtocolSubmitBuffer[2] = 0;
  v9 = LsaCallAuthenticationPackage(
         *((HANDLE *)this + 9),
         *((_DWORD *)this + 23),
         ProtocolSubmitBuffer,
         0xCu,
         Buffer,
         (PULONG)&LsaHandle,
         &ProtocolStatus);
  if ( Buffer[0] )
  {
    LsaFreeReturnBuffer(Buffer[0]);
  }
  if ( v9 >= 0 )
  {
    *((_DWORD *)this + 25) = v7;
    goto LABEL_36;
  }
  v5 = RtlNtStatusToDosError(v9);
  v14 = v5;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v11 = 17;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v14 )
  {
    *((_DWORD *)this + 45) |= 2u;
    *a2 = *((_DWORD *)this + 23);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v14;
}

/*
 * XREFs of ?GetMsv10Package@CGlobalStore@@QEAAKPEAK@Z @ 0x14001A518
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x140016740 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400167F8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400165C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z @ 0x14001A7D0 (-SetMsv10ProcessOptions@CGlobalStore@@QEAAJEK@Z.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 */

__int64 __fastcall CGlobalStore::GetMsv10Package(CGlobalStore *this, unsigned int *a2)
{
  int v4; // esi
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rax
  NTSTATUS v9; // eax
  CUser *v10; // rcx
  __int64 v11; // rdx
  unsigned int v13; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  _STRING DestinationString; // [rsp+38h] [rbp-40h] BYREF
  char v16; // [rsp+90h] [rbp+18h] BYREF
  HANDLE LsaHandle; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0;
  v16 = 0;
  LsaHandle = 0LL;
  v4 = 0;
  v14 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  if ( (*((_BYTE *)this + 180) & 2) == 0 )
  {
    v5 = CGlobalStore::GetLsaHandle(this, &LsaHandle);
    v13 = v5;
    if ( v5 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 15LL;
        goto LABEL_18;
      }
    }
    else
    {
      RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
      v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)this + 23);
      if ( v6 < 0 )
      {
        v5 = RtlNtStatusToDosError(v6);
        v13 = v5;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 16LL;
          goto LABEL_18;
        }
      }
      else
      {
        if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
          || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v16) )
        {
          v16 = 0;
        }
        if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &PROPERTY_TYPE_ALLOW_BLANK_PASSWORD, &v14) )
        {
          if ( *(_WORD *)v14 == 1 )
            v4 = *(_DWORD *)(v14 + 8);
          WinStationFreePropertyValue();
        }
        v7 = 32;
        v8 = *((_QWORD *)this + 40);
        if ( v8 && (*(_DWORD *)(v8 + 240) || *(_DWORD *)(v8 + 148) == 3)
          || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v16
          || v4 )
        {
          v7 = 35;
        }
        v9 = CGlobalStore::SetMsv10ProcessOptions(this, 0, v7);
        if ( v9 < 0 )
        {
          v5 = RtlNtStatusToDosError(v9);
          v13 = v5;
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            v11 = 17LL;
LABEL_18:
            WPP_SF_l(*((_QWORD *)v10 + 2), v11, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids, v5);
          }
        }
      }
    }
  }
  if ( !v13 )
  {
    *((_DWORD *)this + 45) |= 2u;
    *a2 = *((_DWORD *)this + 23);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  return v13;
}

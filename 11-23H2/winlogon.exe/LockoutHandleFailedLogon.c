/*
 * XREFs of ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z
 * Callers:
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     UHHeapFree
 */

__int64 __fastcall LockoutHandleFailedLogon(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rdi
  char *v7; // rbx
  __int64 v8; // rdx
  CloudPCHelpers *v9; // rcx
  __int64 v10; // r8
  int *v11; // r9
  char v12; // al
  __int64 result; // rax
  PSID lpUserSid; // [rsp+20h] [rbp-49h]
  ULONG v15; // [rsp+50h] [rbp-19h] BYREF
  ULONG SecondsSince1980; // [rsp+54h] [rbp-15h] BYREF
  char v17[8]; // [rsp+58h] [rbp-11h] BYREF
  LPCWSTR Strings; // [rsp+60h] [rbp-9h] BYREF
  char *v19; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int16 v20[8]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v21; // [rsp+80h] [rbp+17h]
  __int64 v22; // [rsp+90h] [rbp+27h]
  __int16 v23; // [rsp+98h] [rbp+2Fh]

  v3 = (unsigned int)dword_1400E3B14;
  v22 = 0LL;
  v23 = 0;
  ++s_xLockoutData;
  *(_OWORD *)v20 = *(_OWORD *)L"Console";
  v21 = 0LL;
  if ( s_xLockoutData > 5u )
  {
    SecondsSince1980 = 0;
    v15 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        v19 = (char *)WLAlloc(0x8F8uLL);
        v7 = v19;
        if ( v19 )
        {
          if ( IsWinStationConnectAndLockDesktopPresent() )
          {
            LODWORD(lpUserSid) = 1216;
            if ( (unsigned __int8)WinStationQueryInformationW(
                                    0LL,
                                    0xFFFFFFFFLL,
                                    6LL,
                                    (__int64)v19,
                                    (__int64)lpUserSid,
                                    (__int64)v17) )
            {
              StringCchCopyW(v20, 0x15uLL, (size_t *)(v7 + 4));
            }
          }
          Strings = v20;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          UHHeapFree((void **)&v19);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    s_xLockoutData = 6;
    if ( !RtlTimeToSecondsSince1980(
            (PLARGE_INTEGER)&s_xLockoutData + (unsigned int)dword_1400E3B14 + 1,
            &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v15)
      || v15 - SecondsSince1980 < 0x3C )
    {
      v12 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v9, v8, v10, v11);
      WlDisplayStatusByResourceId(v12 != 0 ? 7140 : 1002, 2, 0x10u, 0LL);
      Sleep(0x7530u);
      if ( !a3 )
      {
        return 0LL;
      }
    }
  }
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 2) = Time->LowPart;
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 3) = Time->HighPart;
  result = 1LL;
  dword_1400E3B14 = (dword_1400E3B14 + 6) % 5u;
  return result;
}

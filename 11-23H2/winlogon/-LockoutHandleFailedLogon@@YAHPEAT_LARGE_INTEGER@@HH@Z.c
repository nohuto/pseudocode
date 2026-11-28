/*
 * XREFs of ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x140088934
 * Callers:
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140087C40 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008FC30 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF9C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002095C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F904 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140079E30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall LockoutHandleFailedLogon(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rdi
  char *v7; // rbx
  CloudPCHelpers *v8; // rcx
  char v9; // al
  __int64 result; // rax
  ULONG v11; // [rsp+50h] [rbp-19h] BYREF
  ULONG SecondsSince1980; // [rsp+54h] [rbp-15h] BYREF
  char v13[8]; // [rsp+58h] [rbp-11h] BYREF
  LPCWSTR Strings; // [rsp+60h] [rbp-9h] BYREF
  char *v15; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int16 v16[8]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v17; // [rsp+80h] [rbp+17h]
  __int64 v18; // [rsp+90h] [rbp+27h]
  __int16 v19; // [rsp+98h] [rbp+2Fh]

  v3 = (unsigned int)dword_1400E3B14;
  v18 = 0LL;
  v19 = 0;
  ++s_xLockoutData;
  *(_OWORD *)v16 = *(_OWORD *)L"Console";
  v17 = 0LL;
  if ( s_xLockoutData > 5u )
  {
    SecondsSince1980 = 0;
    v11 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        v15 = (char *)WLAlloc(0x8F8uLL);
        v7 = v15;
        if ( v15 )
        {
          if ( IsWinStationConnectAndLockDesktopPresent() )
          {
            if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 6LL, v15, 1216, v13) )
              StringCchCopyW(v16, 0x15uLL, (size_t *)(v7 + 4));
          }
          Strings = (LPCWSTR)v16;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          UHHeapFree((void **)&v15);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    s_xLockoutData = 6;
    if ( !RtlTimeToSecondsSince1980(
            (PLARGE_INTEGER)&s_xLockoutData + (unsigned int)dword_1400E3B14 + 1,
            &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v11)
      || v11 - SecondsSince1980 < 0x3C )
    {
      v9 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v8);
      WlDisplayStatusByResourceId(v9 != 0 ? 7140 : 1002, 2LL, 0x10u, 0LL);
      Sleep(0x7530u);
      if ( !a3 )
        return 0LL;
    }
  }
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 2) = Time->LowPart;
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 3) = Time->HighPart;
  result = 1LL;
  dword_1400E3B14 = (dword_1400E3B14 + 6) % 5u;
  return result;
}

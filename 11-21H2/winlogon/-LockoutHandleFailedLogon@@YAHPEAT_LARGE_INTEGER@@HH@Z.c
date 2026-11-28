/*
 * XREFs of ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x140070804
 * Callers:
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006F8D0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140078000 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 */

__int64 __fastcall LockoutHandleFailedLogon(PLARGE_INTEGER Time, int a2, int a3)
{
  __int64 v3; // rsi
  HANDLE v6; // rdi
  __int64 result; // rax
  ULONG v8; // [rsp+58h] [rbp-19h] BYREF
  ULONG SecondsSince1980; // [rsp+5Ch] [rbp-15h] BYREF
  LPCWSTR Strings; // [rsp+68h] [rbp-9h] BYREF
  char *v11; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int16 v12[8]; // [rsp+78h] [rbp+7h] BYREF
  __int128 v13; // [rsp+88h] [rbp+17h]
  __int64 v14; // [rsp+98h] [rbp+27h]
  __int16 v15; // [rsp+A0h] [rbp+2Fh]

  v3 = (unsigned int)dword_1400CC70C;
  v14 = 0LL;
  v15 = 0;
  ++s_xLockoutData;
  *(_OWORD *)v12 = *(_OWORD *)L"Console";
  v13 = 0LL;
  if ( s_xLockoutData > 5u )
  {
    SecondsSince1980 = 0;
    v8 = 0;
    if ( !a2 && a3 )
    {
      v6 = RegisterEventSourceW(0LL, L"TermService");
      if ( v6 )
      {
        v11 = (char *)WLAlloc(0x8F8uLL);
        if ( v11 )
        {
          if ( IsWinStationConnectAndLockDesktopPresent() )
          {
            if ( (unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 6LL, v11) )
              StringCchCopyW((char *)v12, 21LL, v11 + 4);
          }
          Strings = (LPCWSTR)v12;
          ReportEventW(v6, 4u, 0, 0x400003F4u, 0LL, 1u, 0, &Strings, 0LL);
          UHHeapFree((void **)&v11);
        }
        DeregisterEventSource(v6);
      }
      return 0LL;
    }
    s_xLockoutData = 6;
    if ( !RtlTimeToSecondsSince1980(
            (PLARGE_INTEGER)&s_xLockoutData + (unsigned int)dword_1400CC70C + 1,
            &SecondsSince1980)
      || !RtlTimeToSecondsSince1980(Time, &v8)
      || v8 - SecondsSince1980 < 0x3C )
    {
      WlDisplayStatusByResourceId(0x3EAu, 2u, 0x10u, 0LL);
      Sleep(0x7530u);
      if ( !a3 )
        return 0LL;
    }
  }
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 2) = Time->LowPart;
  *((_DWORD *)&s_xLockoutData + 2 * v3 + 3) = Time->HighPart;
  result = 1LL;
  dword_1400CC70C = (dword_1400CC70C + 6) % 5u;
  return result;
}

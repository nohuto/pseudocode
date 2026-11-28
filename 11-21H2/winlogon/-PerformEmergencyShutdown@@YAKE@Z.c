/*
 * XREFs of ?PerformEmergencyShutdown@@YAKE@Z @ 0x14008B1B8
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140089BB8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     MyRtlAdjustPrivilege @ 0x140025DA8 (MyRtlAdjustPrivilege.c)
 */

__int64 __fastcall PerformEmergencyShutdown(char a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // edi
  ULONG v4; // edi
  NTSTATUS v5; // eax
  NTSTATUS v6; // eax
  bool v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  v2 = MyRtlAdjustPrivilege(0x13u, 1, a1, &v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        38LL,
        &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        (unsigned int)v2);
    }
LABEL_6:
    v4 = RtlNtStatusToDosError(v3);
    goto LABEL_17;
  }
  v5 = NtShutdownSystem(ShutdownReboot);
  v3 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        39LL,
        &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        (unsigned int)v5);
    }
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
  }
  v4 = 0;
LABEL_17:
  if ( !v8 )
  {
    v6 = MyRtlAdjustPrivilege(0x13u, 0, a1, &v8);
    if ( v6 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        41LL,
        &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        (unsigned int)v6);
    }
  }
  return v4;
}

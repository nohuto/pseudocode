/*
 * XREFs of ?PerformEmergencyShutdown@@YAKE@Z @ 0x1400A2A84
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x1400A1400 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     MyRtlAdjustPrivilege @ 0x140040C44 (MyRtlAdjustPrivilege.c)
 */

__int64 __fastcall PerformEmergencyShutdown(char a1)
{
  int v2; // edi
  ULONG v3; // edi
  bool v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v2 = MyRtlAdjustPrivilege(0x13u, 1, a1, &v5);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
LABEL_6:
    v3 = RtlNtStatusToDosError(v2);
    goto LABEL_17;
  }
  v2 = NtShutdownSystem(ShutdownReboot);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 39LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    goto LABEL_6;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  v3 = 0;
LABEL_17:
  if ( !v5
    && MyRtlAdjustPrivilege(0x13u, 0, a1, &v5) < 0
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  return v3;
}

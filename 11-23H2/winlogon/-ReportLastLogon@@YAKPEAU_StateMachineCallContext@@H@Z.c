/*
 * XREFs of ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14008C6FC
 * Callers:
 *     ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140088050 (-WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090040 (-WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140090100 (-WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020040 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14009B3A8 (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A45FC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall ReportLastLogon(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  HANDLE *v4; // rsi
  unsigned __int16 *String; // r14
  unsigned __int16 *LastLogonInfoMessage; // rax
  unsigned __int16 *v7; // rbx
  const unsigned __int16 *v8; // rcx
  const unsigned __int16 *v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-68h] BYREF
  __int64 v12; // [rsp+30h] [rbp-58h]
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h]
  unsigned __int16 *v15; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int16 *v17; // [rsp+A0h] [rbp+18h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v3 = 1;
  v16 = 0;
  v17 = 0LL;
  v15 = 0LL;
  if ( a2 )
    v4 = *(HANDLE **)(v2 + 40);
  else
    v4 = *(HANDLE **)(v2 + 32);
  String = AllocAndLoadString(0x3E8u, v4);
  v17 = String;
  LastLogonInfoMessage = CUser::GetLastLogonInfoMessage(*(CUser **)(v2 + 32));
  v7 = LastLogonInfoMessage;
  v15 = LastLogonInfoMessage;
  if ( LastLogonInfoMessage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        88LL,
        (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        (__int64)LastLogonInfoMessage);
    }
    v14 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)&v11);
    v8 = (const unsigned __int16 *)&pPassword;
    if ( String )
      v8 = String;
    WlDisplayMessage(v8, v7, 0, &v16);
    ToResetTimeout();
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 89LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v7 = AllocAndLoadString(0x7EFu, v4);
    v15 = v7;
    if ( v7 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      ToSetTimeout(0x1D4C0u, (__int64)&v13);
      v9 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v9 = String;
      WlDisplayMessage(v9, v7, 0x10u, &v16);
      ToResetTimeout();
      v16 = 0;
    }
  }
  if ( v16 == 1 )
    v3 = 0;
  if ( String )
    UHHeapFree((void **)&v17);
  if ( v7 )
    UHHeapFree((void **)&v15);
  return WlStateMachineSetSignal(v3, 0LL);
}

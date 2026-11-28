/*
 * XREFs of ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140074C18
 * Callers:
 *     ?WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006FCE0 (-WLGeneric_Unlock_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140078410 (-WLGeneric_Logon_ReportLastLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400784D0 (-WLGeneric_Logon_ReportLastLogon_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ @ 0x14008391C (-GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall ReportLastLogon(struct _StateMachineCallContext *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  struct CUser *v4; // rsi
  unsigned __int16 *String; // r14
  unsigned __int16 *LastLogonInfoMessage; // rbx
  const unsigned __int16 *v7; // rcx
  DWORD LastError; // eax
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
    v4 = *(struct CUser **)(v2 + 40);
  else
    v4 = *(struct CUser **)(v2 + 32);
  String = AllocAndLoadString(0x3E8u, v4);
  v17 = String;
  LastLogonInfoMessage = CUser::GetLastLogonInfoMessage(*(CUser **)(v2 + 32));
  v15 = LastLogonInfoMessage;
  if ( LastLogonInfoMessage )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 73LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    }
    v14 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    ToSetTimeout(0x1D4C0u, (__int64)&v11);
    v7 = (const unsigned __int16 *)&pPassword;
    if ( String )
      v7 = String;
    WlDisplayMessage(v7, LastLogonInfoMessage, 0, &v16);
    ToResetTimeout();
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 74LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, LastError);
    }
    LastLogonInfoMessage = AllocAndLoadString(0x7EFu, v4);
    v15 = LastLogonInfoMessage;
    if ( LastLogonInfoMessage )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      ToSetTimeout(0x1D4C0u, (__int64)&v13);
      v9 = (const unsigned __int16 *)&pPassword;
      if ( String )
        v9 = String;
      WlDisplayMessage(v9, LastLogonInfoMessage, 0x10u, &v16);
      ToResetTimeout();
      v16 = 0;
    }
  }
  if ( v16 == 1 )
    v3 = 0;
  if ( String )
    UHHeapFree((void **)&v17);
  if ( LastLogonInfoMessage )
    UHHeapFree((void **)&v15);
  return WlStateMachineSetSignal(v3, 0LL);
}

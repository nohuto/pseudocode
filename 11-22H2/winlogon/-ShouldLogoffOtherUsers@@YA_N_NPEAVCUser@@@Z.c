/*
 * XREFs of ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x1400A2134
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002E80 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023240 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140083254 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F500 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020030 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x14004E5C4 (--0-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     WPP_SF_SD @ 0x14007EBB4 (WPP_SF_SD.c)
 *     ??1ShouldLogoffOtherUsers@WinlogonProvider@@QEAA@XZ @ 0x14009EB14 (--1ShouldLogoffOtherUsers@WinlogonProvider@@QEAA@XZ.c)
 *     ?StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ @ 0x1400A2378 (-StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x1400A2428 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     WPP_SF_Ss @ 0x1400A3740 (WPP_SF_Ss_ea_1400A3740.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x1400B1078 (WluiDisplaySequentialLogonPrompt.c)
 */

bool __fastcall ShouldLogoffOtherUsers(char a1, HANDLE *a2)
{
  bool v4; // di
  unsigned __int16 *String; // rax
  __int64 v6; // rdx
  __int64 v7; // rbx
  const char *v8; // rax
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  void *v11[9]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v12[40]; // [rsp+88h] [rbp-80h] BYREF

  LODWORD(v10) = 0;
  v4 = 0;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"ShouldLogoffOtherUsers");
  v12[0] = &WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  WinlogonProvider::ShouldLogoffOtherUsers::StartActivity((WinlogonProvider::ShouldLogoffOtherUsers *)v12);
  v11[7] = 0LL;
  memset(&v11[1], 0, 24);
  if ( (unsigned int)ToSetTimeout(a1 != 0 ? 120000 : 30000, (__int64)&v11[1]) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
    }
  }
  else
  {
    String = AllocAndLoadString(0x809u, a2);
    v11[0] = String;
    v7 = (__int64)String;
    if ( String )
    {
      if ( (unsigned int)WluiDisplaySequentialLogonPrompt(String, v6, &v10) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            127LL,
            (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids,
            v7);
        }
      }
      else
      {
        v4 = (_DWORD)v10 == 6;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v8 = "Logoff";
          if ( (_DWORD)v10 != 6 )
            v8 = "Cancel";
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            128,
            (unsigned int)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids,
            v7,
            (__int64)v8);
        }
      }
      UHHeapFree(v11);
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL, (__int64)&WPP_63c1c2e21d2630237ee7190a7a76c431_Traceguids);
    }
    ToResetTimeout();
  }
  WinlogonProvider::ShouldLogoffOtherUsers::Stop((WinlogonProvider::ShouldLogoffOtherUsers *)v12, v4);
  WinlogonProvider::ShouldLogoffOtherUsers::~ShouldLogoffOtherUsers((WinlogonProvider::ShouldLogoffOtherUsers *)v12);
  return v4;
}

/*
 * XREFs of ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x14008B8A0
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002AB0 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003A430 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14006C1A4 (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400789B0 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x14003F680 (--0-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     WPP_SF_SD @ 0x140067A90 (WPP_SF_SD.c)
 *     ??1ShouldLogoffOtherUsers@WinlogonProvider@@QEAA@XZ @ 0x140088390 (--1ShouldLogoffOtherUsers@WinlogonProvider@@QEAA@XZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ @ 0x14008BAE4 (-StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x14008BB94 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     WPP_SF_Ss @ 0x14008CEEC (WPP_SF_Ss_ea_14008CEEC.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x14009B660 (WluiDisplaySequentialLogonPrompt.c)
 */

bool __fastcall ShouldLogoffOtherUsers(char a1, struct CUser *a2)
{
  bool v4; // di
  unsigned int v5; // eax
  unsigned __int16 *String; // rax
  __int64 v7; // rdx
  int v8; // ebx
  int v9; // eax
  const char *v10; // rax
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  void *v13[9]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v14[40]; // [rsp+88h] [rbp-80h] BYREF

  LODWORD(v12) = 0;
  v4 = 0;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"ShouldLogoffOtherUsers");
  v14[0] = &WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  WinlogonProvider::ShouldLogoffOtherUsers::StartActivity((WinlogonProvider::ShouldLogoffOtherUsers *)v14);
  v13[7] = 0LL;
  memset(&v13[1], 0, 24);
  v5 = ToSetTimeout(a1 != 0 ? 120000 : 30000, (__int64)&v13[1]);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v5);
    }
  }
  else
  {
    String = AllocAndLoadString(0x809u, a2);
    v13[0] = String;
    v8 = (int)String;
    if ( String )
    {
      v9 = WluiDisplaySequentialLogonPrompt(String, v7, &v12);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            127,
            (unsigned int)&WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
            v8,
            v9);
        }
      }
      else
      {
        v4 = (_DWORD)v12 == 6;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v10 = "Logoff";
          if ( (_DWORD)v12 != 6 )
            v10 = "Cancel";
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            128,
            (unsigned int)&WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
            v8,
            (__int64)v10);
        }
      }
      UHHeapFree(v13);
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids);
    }
    ToResetTimeout();
  }
  WinlogonProvider::ShouldLogoffOtherUsers::Stop((WinlogonProvider::ShouldLogoffOtherUsers *)v14, v4);
  WinlogonProvider::ShouldLogoffOtherUsers::~ShouldLogoffOtherUsers((WinlogonProvider::ShouldLogoffOtherUsers *)v14);
  return v4;
}

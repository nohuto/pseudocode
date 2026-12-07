/*
 * XREFs of ?xxxProcessRecalcForThread@DesktopRecalc@@YAXXZ
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     __security_check_cookie
 *     BuildHwndList
 *     DesktopWindowFromDesktop
 *     FreeHwndList
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall DesktopRecalc::xxxProcessRecalcForThread(DesktopRecalc *this)
{
  ShellWindowManagement *v1; // r9
  bool v2; // al
  char v3; // bl
  ShellWindowManagement *v4; // r10
  __int64 v5; // r11
  struct tagBWL *v6; // rax
  __int64 v7; // r9
  struct tagBWL *v8; // rsi
  HWND *i; // rdi
  HWND v10; // rax
  _BYTE v11[4]; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+44h] [rbp-44h]
  int v13; // [rsp+48h] [rbp-40h]
  char v14; // [rsp+4Ch] [rbp-3Ch]
  __int128 v15; // [rsp+50h] [rbp-38h]
  int v16; // [rsp+60h] [rbp-28h]
  int v17; // [rsp+64h] [rbp-24h]
  char v18; // [rsp+68h] [rbp-20h]

  DesktopWindowFromDesktop(*(_QWORD *)(gptiCurrent + 464LL));
  v2 = ShellWindowManagement::BehaviorEnabled(v1, (const struct tagDESKTOP *)0x20);
  v3 = 1;
  v6 = BuildHwndList(v4, (const struct tagWND *)(32 * (unsigned int)v2 + 2), v5, 1);
  v8 = v6;
  if ( v6 )
  {
    for ( i = (HWND *)((char *)v6 + 32); ; ++i )
    {
      v10 = *i;
      if ( *i == (HWND)1 )
      {
        break;
      }
      v12 = 0;
      v13 = 0;
      v16 = 0;
      v17 = 0;
      v15 = 0LL;
      v11[0] = 0;
      v14 = 0;
      v18 = 1;
      CRecalcProp::s_xxxProcessTopologyChange(v10, (struct CRecalcContext *)v11);
    }
    FreeHwndList(v8);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v3 = 0;
    }
    if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v7,
        2u,
        7u,
        0x58u,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
  }
}

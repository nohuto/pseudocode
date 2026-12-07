/*
 * XREFs of ?StartRecalcForDesktop@DesktopRecalc@@YAXPEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 * Callers:
 *     ?StartRecalc@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?s_PostRecalcForThread@CRecalcProp@@SAXPEAUtagTHREADINFO@@@Z
 *     BuildHwndList
 *     DesktopWindowFromDesktop
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall DesktopRecalc::StartRecalcForDesktop(ShellWindowManagement *a1, __int64 a2, int a3)
{
  char v6; // bl
  char v7; // dl
  bool v8; // al
  __int64 v9; // r10
  struct tagBWL *v10; // rax
  __int64 v11; // r9
  struct tagBWL *v12; // rbp
  _QWORD *v13; // r15
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 *v16; // r14
  unsigned int v17; // esi
  __int64 v18; // r12
  __int64 v19; // r13
  _QWORD *v20; // r14
  struct tagBWL *v21; // [rsp+50h] [rbp-38h]
  PETHREAD *v22; // [rsp+A8h] [rbp+20h]

  v6 = 1;
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (int)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      4u,
      7u,
      0x59u,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      a1);
  }
  DesktopWindowFromDesktop((__int64)a1);
  v8 = ShellWindowManagement::BehaviorEnabled(a1, (const struct tagDESKTOP *)0x20);
  v10 = BuildHwndList(*(ShellWindowManagement **)(v9 + 112), (const struct tagWND *)(32 * (unsigned int)v8 + 2), 0LL, 1);
  v21 = v10;
  v12 = v10;
  if ( v10 )
  {
    v13 = (_QWORD *)((char *)v10 + 32);
    v14 = 0LL;
    v15 = *((_QWORD *)v10 + 4);
    v16 = (__int64 *)((char *)v10 + 32);
    if ( v15 != 1 )
    {
      do
      {
        if ( CRecalcProp::CreateForTopologyChange(v15, a2, a3) )
        {
          *((_QWORD *)v12 + v14 + 4) = v15;
          v14 = (unsigned int)(v14 + 1);
        }
        v15 = *++v16;
      }
      while ( *v16 != 1 );
      if ( (_DWORD)v14 )
      {
        v17 = 1;
        v18 = (unsigned int)v14;
        do
        {
          if ( *v13 )
          {
            v22 = *(PETHREAD **)(HMValidateHandleNoSecure(*v13, 1) + 16);
            CRecalcProp::s_PostRecalcForThread(v22);
            if ( v17 < (unsigned int)v14 )
            {
              v19 = (unsigned int)v14 - v17;
              v20 = (_QWORD *)((char *)v12 + 8 * v17 + 32);
              do
              {
                if ( *v20 )
                {
                  if ( *(PETHREAD **)(HMValidateHandleNoSecure(*v20, 1) + 16) == v22 )
                  {
                    *v20 = 0LL;
                  }
                }
                ++v20;
                --v19;
              }
              while ( v19 );
              v12 = v21;
            }
          }
          ++v17;
          ++v13;
          --v18;
        }
        while ( v18 );
      }
    }
    FreeHwndList(v12);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v11,
        2u,
        7u,
        0x5Au,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
  }
}

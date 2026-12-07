/*
 * XREFs of ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?FreePositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?GetRootOwner@@YAPEAUtagWND@@PEAU1@@Z
 *     ?UnlockAndRelease@CMonitorTopology@@SAXPEAPEAV1@PEAU_TL@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@W4MigrateWindowOptions@@PEAK@Z
 *     __security_check_cookie
 *     BuildHwndList
 *     FreeHwndList
 *     GetThreadDesktopWindow
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PushW32ThreadLock
 *     ShellWindowPos::_anonymous_namespace_::AWPSOptionFromShellRequest
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall ShellWindowPos::xxxProcessPositionEvent(ShellWindowPos *this, struct tagQMSG *a2)
{
  ShellWindowPos *v2; // r14
  char v3; // bl
  struct tagQMSG *v4; // rdx
  struct tagWND *v5; // rdi
  __int64 v6; // rdx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  _QWORD *v10; // r9
  char v11; // dl
  ShellWindowManagement *ThreadDesktopWindow; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r9d
  __int64 v17; // rax
  _QWORD *v18; // r14
  struct tagWND *v19; // rax
  struct tagWND *v20; // r12
  char v21; // dl
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // edx
  int v27; // eax
  __int128 *v28; // rcx
  __int128 v29; // xmm0
  int v30; // eax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v31; // r8
  int v32; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v33; // [rsp+58h] [rbp-A8h]
  CMonitorTopology *v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  struct tagBWL *v36; // [rsp+70h] [rbp-90h]
  char *v37; // [rsp+78h] [rbp-88h]
  ShellWindowPos *v38; // [rsp+80h] [rbp-80h]
  struct CMonitorTopology *v39; // [rsp+88h] [rbp-78h] BYREF
  __int128 v40; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-60h]
  __int128 v42; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v43; // [rsp+B8h] [rbp-48h]
  __int128 v44; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-30h]
  __int128 v46; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+F8h] [rbp-8h]

  v2 = this;
  v38 = this;
  v3 = 1;
  v5 = (struct tagWND *)HMValidateHandleNoSecure(*((_QWORD *)this + 2), 1);
  if ( v5 )
  {
    v42 = 0LL;
    v43 = 0LL;
    ThreadLock((__int64)v5, (__int64)&v42);
    v9 = *((_DWORD *)v2 + 8);
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        v35 = *((_QWORD *)v2 + 5);
        v33 = (_QWORD *)ValidateHmonitor(*(_QWORD *)v35);
        v10 = v33;
        if ( v33 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v11 = 0;
          }
          if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v11,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              4u,
              0xFu,
              (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
              *(_QWORD *)v5,
              *v33);
            v10 = v33;
          }
          v44 = 0LL;
          v45 = 0LL;
          ThreadLock((__int64)v10, (__int64)&v44);
          ThreadDesktopWindow = (ShellWindowManagement *)GetThreadDesktopWindow(*((struct tagTHREADINFO **)v5 + 2));
          v36 = BuildHwndList(ThreadDesktopWindow, (const struct tagWND *)2, 0LL, 1);
          if ( v36 )
          {
            v40 = 0LL;
            v32 = *(_DWORD *)(v35 + 8);
            v41 = 0LL;
            _InterlockedAdd((volatile signed __int32 *)qword_1C0364368, 1u);
            v34 = qword_1C0364368;
            v39 = qword_1C0364368;
            if ( qword_1C0364368 )
            {
              PushW32ThreadLock(
                (__int64)qword_1C0364368,
                &v40,
                (__int64)_lambda_209d4bad6fea09852d6c87e7361f85eb_::_lambda_invoker_cdecl_);
            }
            v37 = (char *)v36 + 32;
            v17 = *((_QWORD *)v36 + 4);
            if ( v17 != 1 )
            {
              v18 = v37;
              do
              {
                v19 = (struct tagWND *)HMValidateHandleNoSecure(v17, 1);
                v20 = v19;
                if ( v19 == v5 )
                {
                  break;
                }
                v16 = 0;
                if ( v19 && GetRootOwner(v19) == v5 )
                {
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
                  {
                    v21 = v16;
                  }
                  if ( v21 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_q(
                      WPP_GLOBAL_Control->Logger,
                      v21,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      16,
                      4u,
                      4u,
                      0x10u,
                      (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
                      *(_QWORD *)v20);
                  }
                  v46 = 0LL;
                  *(_QWORD *)&v47 = 0LL;
                  ThreadLock((__int64)v20, (__int64)&v46);
                  AdvancedWindowPos::xxxMigrateWindow(v20, (__int64)v33, v34, 0, &v32);
                  ThreadUnlock1(v23, v22, v24);
                }
                v17 = *++v18;
              }
              while ( *v18 != 1LL );
              v2 = v38;
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v3 = 0;
            }
            if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v3,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                v16,
                4u,
                4u,
                0x11u,
                (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
                *(_QWORD *)v5);
            }
            AdvancedWindowPos::xxxMigrateWindow(v5, (__int64)v33, v34, 0, &v32);
            CMonitorTopology::UnlockAndRelease(&v39, (struct _TL *)&v40);
            v14 = v35;
            if ( v32 != *(_DWORD *)(v35 + 8) )
            {
              LODWORD(v33) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1132);
            }
          }
          ThreadUnlock1(v14, v13, v15);
          FreeHwndList(v36);
        }
        else
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 3u )
          {
            v3 = 0;
          }
          LOBYTE(v8) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v3 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v3,
              v8,
              0LL,
              3u,
              4u,
              0xEu,
              (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids);
          }
        }
      }
    }
    else
    {
      v25 = *((_QWORD *)v2 + 5);
      v26 = *(_DWORD *)(v25 + 24);
      if ( v26 == 3 )
      {
        ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow(v5, *((struct tagRECT **)v2 + 5));
      }
      else
      {
        *(_QWORD *)&v46 = *(_QWORD *)(v25 + 16);
        DWORD2(v46) = v26;
        v27 = ShellWindowPos::_anonymous_namespace_::AWPSOptionFromShellRequest((const struct tagRECT *)v25);
        v29 = *v28;
        HIDWORD(v46) = v27;
        v30 = *((_DWORD *)v28 + 8);
        v47 = v29;
        v48 = v30;
        AdvancedWindowPos::xxxApplyWindowPos(v5, (struct tagWND *)&v46, v31);
      }
    }
    ThreadUnlock1(v7, v6, v8);
  }
  ShellWindowPos::FreePositionEvent(v2, v4);
}

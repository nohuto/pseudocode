/*
 * XREFs of ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     NtUserSetWindowCompositionAttribute
 *     SetVisible
 *     xxxAddShadow
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 *     zzzCloakShadow
 * Callees:
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?GetCloakFlags@@YAKPEBUWINDOWCOMPOSITIONINFO@@@Z
 *     ?GetNextComponentWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@0@Z
 *     ?GetRecalcProperty@CRecalcProp@@CAPEAV1@PEBUtagWND@@@Z
 *     ?s_PostRecalcForWindow@CRecalcProp@@SAXPEAUtagWND@@@Z
 *     ?SetWindowCompositionInfo@@YAHPEAUtagWND@@PEBUWINDOWCOMPOSITIONINFO@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@SA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     __security_check_cookie
 *     _GetProp
 *     FVisCountable
 *     memset_0
 *     NextOwnedWindow
 *     WindowHasShadow
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxWindowEvent
 *     zzzCloakShadow
 *     zzzEndDeferWinEventNotify
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall zzzSetWindowCompositionCloak(
        struct tagWND *a1,
        const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *a2,
        unsigned int a3)
{
  const struct tagWND *v6; // rbp
  __int64 v7; // rsi
  int CloakFlags; // r15d
  int v9; // r14d
  __int64 Prop; // rax
  struct tagWND *OwnedWindow; // rbx
  struct tagWND *v12; // rcx
  struct tagWND *v13; // rax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // eax
  BOOL v19; // eax
  struct CRecalcProp *v20; // rax
  int v21; // r9d
  bool v22; // zf
  __int64 v23; // xmm1_8
  __int64 v24; // r8
  int v25; // edx
  struct CRecalcProp *RecalcProperty; // rax
  int v27; // r9d
  __int64 v28; // rbx
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // eax
  char v33; // dl
  struct tagWND *NextComponentWindow; // rax
  struct tagWND *i; // rbx
  struct CRecalcProp *v36; // rax
  int v37; // r9d
  char v38; // dl
  char v39; // dl
  __int128 v40; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-90h]
  _DWORD v42[16]; // [rsp+70h] [rbp-88h] BYREF

  v41 = 0LL;
  v40 = 0LL;
  memset_0(v42, 0, sizeof(v42));
  v6 = 0LL;
  LODWORD(v7) = 0;
  if ( a2 )
  {
    v22 = *(_DWORD *)a2 == 0;
    v23 = *((_QWORD *)a2 + 2);
    v40 = *(_OWORD *)a2;
    LOBYTE(v7) = !v22;
    v41 = v23;
  }
  else
  {
    LOBYTE(v7) = a3 != 0;
    LODWORD(v40) = v7;
  }
  if ( (unsigned int)_GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)v42) )
  {
    ++gdwDeferWinEvent;
    CloakFlags = GetCloakFlags((const struct WINDOWCOMPOSITIONINFO *)v42);
    if ( ((_DWORD)v7 || !a2) && a3 == CloakFlags )
    {
      v9 = 0;
      v7 = (unsigned int)v7;
      goto LABEL_8;
    }
    if ( a2 )
    {
      v16 = v42[0];
      if ( (a3 & 1) != 0 )
      {
        v16 = ((_DWORD)v7 << 10) | v42[0] & 0xFFFFFBFF;
        v42[0] = v16;
      }
      if ( (a3 & 2) == 0 )
      {
        goto LABEL_25;
      }
      v17 = v16 & 0xFFFFF7FF;
      v18 = (_DWORD)v7 << 11;
    }
    else
    {
      v17 = ((a3 & 1) << 10) | ((a3 & 2) << 10);
      v18 = v42[0] & 0xFFFFF3FF;
    }
    v16 = v18 | v17;
    v42[0] = v16;
LABEL_25:
    if ( (v16 & 0x800) == 0 )
    {
      *((_DWORD *)a1 + 80) |= 0x800u;
    }
    if ( !(unsigned int)SetWindowCompositionInfo(a1, (const struct WINDOWCOMPOSITIONINFO *)v42) )
    {
      v9 = -1073741801;
LABEL_15:
      zzzEndDeferWinEventNotify();
      return (unsigned int)v9;
    }
    v19 = (v16 & 0x400) != 0 || (v16 & 0x800) != 0;
    if ( (CloakFlags == 0) == v19 )
    {
      v9 = _DwmAsyncSetCompositionAttribute((__int64 *)a1, 17, &v40);
      if ( (unsigned int)WindowHasShadow(a1) )
      {
        zzzCloakShadow(a1, v7);
      }
      if ( (unsigned int)FVisCountable((__int64)a1) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
      {
        v28 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL);
        v29 = *(_DWORD *)(v28 + 1044);
        v30 = *(_DWORD *)(v28 + 1040);
        if ( (_DWORD)v7 )
        {
          v31 = v29 + 1;
          *(_DWORD *)(v28 + 1044) = v31;
          if ( v30 <= v31 && (*(_DWORD *)(v28 + 824) & 0x4000) != 0 )
          {
            PsUpdateComponentPower(*(_QWORD *)v28, 5LL, 0LL);
            GreDxgkSetProcessStatus(v28, 2LL, 0LL);
            *(_DWORD *)(v28 + 824) &= ~0x4000u;
          }
        }
        else
        {
          v32 = v29 - 1;
          *(_DWORD *)(v28 + 1044) = v32;
          if ( v30 > v32 && (*(_DWORD *)(v28 + 824) & 0x4000) == 0 )
          {
            LOBYTE(v24) = 1;
            GreDxgkSetProcessStatus(v28, 2LL, v24);
            PsUpdateComponentPower(*(_QWORD *)v28, 5LL, 1LL);
            *(_DWORD *)(v28 + 824) |= 0x4000u;
          }
        }
      }
      v25 = 1;
      if ( gdwDeferWinEvent )
      {
        v25 = 3;
      }
      xxxWindowEvent((v7 ^ 1) + 32791, a1, 0, 0, v25);
      if ( !(_DWORD)v7 && !CRecalcState::ShouldDeferRecalc((__int64)a1, 2) )
      {
        RecalcProperty = CRecalcProp::GetRecalcProperty(a1);
        if ( RecalcProperty )
        {
          if ( *((_DWORD *)RecalcProperty + 6) == 1 )
          {
            v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v33 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v33,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                v27,
                4u,
                7u,
                0x48u,
                (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
                *(_QWORD *)a1);
            }
            CRecalcProp::s_PostRecalcForWindow((PETHREAD **)a1);
          }
        }
      }
    }
    else
    {
      v9 = 0;
    }
    v7 = (unsigned int)v7;
    if ( v9 < 0 )
    {
      goto LABEL_15;
    }
LABEL_8:
    Prop = GetProp((__int64)a1, CoreWindowProp::s_atom, 1u);
    if ( !Prop )
    {
      goto LABEL_9;
    }
    if ( *(_DWORD *)(Prop + 24) )
    {
      while ( 1 )
      {
        NextComponentWindow = CoreWindowProp::GetNextComponentWindow(a1, v6);
        v6 = NextComponentWindow;
        if ( !NextComponentWindow )
        {
          break;
        }
        for ( i = (struct tagWND *)NextOwnedWindow(0LL, NextComponentWindow, *((_QWORD *)NextComponentWindow + 13));
              i;
              i = (struct tagWND *)NextOwnedWindow(i, a1, *((_QWORD *)a1 + 13)) )
        {
          v9 = zzzSetWindowCompositionCloak(i, a2, a3);
          if ( v9 < 0 )
          {
            break;
          }
          if ( !v7 && !CRecalcState::ShouldDeferRecalc((__int64)a1, 2) )
          {
            v36 = CRecalcProp::GetRecalcProperty(a1);
            if ( v36 )
            {
              if ( *((_DWORD *)v36 + 6) == 1 )
              {
                v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                if ( v38 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v38,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    v37,
                    4u,
                    7u,
                    0x48u,
                    (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
                    *(_QWORD *)a1);
                }
                CRecalcProp::s_PostRecalcForWindow((PETHREAD **)a1);
              }
            }
          }
        }
      }
    }
    if ( v9 >= 0 )
    {
LABEL_9:
      OwnedWindow = *(struct tagWND **)(*((_QWORD *)a1 + 13) + 112LL);
      if ( OwnedWindow )
      {
        do
        {
          v12 = (struct tagWND *)*((_QWORD *)OwnedWindow + 15);
          v13 = OwnedWindow;
          if ( OwnedWindow != v12 )
          {
            v13 = (struct tagWND *)*((_QWORD *)OwnedWindow + 15);
            if ( v12 )
            {
              do
              {
                v15 = *((_QWORD *)v13 + 13);
                if ( v15 == *((_QWORD *)OwnedWindow + 13) )
                {
                  break;
                }
                v13 = (struct tagWND *)*((_QWORD *)v13 + 13);
              }
              while ( v15 );
            }
          }
          if ( a1 == v13 )
          {
            break;
          }
          OwnedWindow = (struct tagWND *)*((_QWORD *)OwnedWindow + 11);
        }
        while ( OwnedWindow );
        for ( ; OwnedWindow; OwnedWindow = (struct tagWND *)NextOwnedWindow(OwnedWindow, a1, *((_QWORD *)a1 + 13)) )
        {
          v9 = zzzSetWindowCompositionCloak(OwnedWindow, a2, a3);
          if ( v9 < 0 )
          {
            break;
          }
          if ( !v7 && !CRecalcState::ShouldDeferRecalc((__int64)a1, 2) )
          {
            v20 = CRecalcProp::GetRecalcProperty(a1);
            if ( v20 )
            {
              if ( *((_DWORD *)v20 + 6) == 1 )
              {
                v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                if ( v39 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v39,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    v21,
                    4u,
                    7u,
                    0x48u,
                    (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
                    *(_QWORD *)a1);
                }
                CRecalcProp::s_PostRecalcForWindow((PETHREAD **)a1);
              }
            }
          }
        }
      }
    }
    goto LABEL_15;
  }
  return 3221225480LL;
}

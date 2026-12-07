/*
 * XREFs of xxxTrackMouseMove
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetTooltipShowDelay@@YAIXZ
 *     ?HitTestPartUpdate@NotifyShell@@YAXAEBUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?IsIndependentInputWindow@@YAHPEBUtagWND@@@Z
 *     ?IsTooltipHittest2@@YA_NPEAUtagWND@@I@Z
 *     ?IsTooltipHittest@@YAPEAGPEAUtagWND@@I@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?ResetTooltipTimer@@YAXPEAUtagDESKTOP@@@Z
 *     ?xxxCreateTooltip2@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxCreateTooltip@@YAHPEAUtagTOOLTIPWND@@PEAG@Z
 *     ?xxxTooltipDestroyCallback@@YAXXZ
 *     _SetSystemTimer
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     GetActiveTrackPwnd
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     safe_cast_fnid_to_PTOOLTIPWND
 *     SetRITTimer
 *     ThreadLockExchangeAlways
 *     xxxCancelMouseMoveTracking
 *     xxxHotTrack
 *     xxxResetTooltip
 */

__int64 __fastcall xxxTrackMouseMove(struct tagDESKTOP *a1, struct tagWND *a2, int a3)
{
  const struct tagWND *v3; // rdi
  unsigned int v4; // r14d
  int v6; // esi
  char v7; // r15
  __int64 v8; // rbx
  struct tagWND *CompositionInputWindowUIOwner; // rax
  struct tagTHREADINFO ***v10; // r13
  int IsEnabledDeviceUsage; // eax
  struct tagTHREADINFO *v12; // r10
  struct tagQ *v13; // rdx
  unsigned int v14; // ecx
  int *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int TooltipShowDelay; // eax
  int v23; // eax
  struct tagTOOLTIPWND *v24; // rax
  struct tagTOOLTIPWND *v25; // rsi
  __int64 v26; // r10
  unsigned __int16 *v27; // r15
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  struct tagWND *ActiveTrackPwnd; // rdi
  unsigned int *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  _QWORD v37[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v38; // [rsp+58h] [rbp-19h] BYREF
  __int64 v39; // [rsp+68h] [rbp-9h]
  __int128 v40; // [rsp+70h] [rbp-1h] BYREF
  __int64 v41; // [rsp+80h] [rbp+Fh]
  __int128 v42; // [rsp+88h] [rbp+17h] BYREF
  __int64 v43; // [rsp+98h] [rbp+27h]
  const struct tagWND *v44; // [rsp+D8h] [rbp+67h]

  v3 = a1;
  v41 = 0LL;
  v39 = 0LL;
  v43 = 0LL;
  v4 = (unsigned int)a2;
  v40 = 0LL;
  v6 = 0;
  v38 = 0LL;
  v7 = 0;
  v42 = 0LL;
  v8 = *(_QWORD *)(gptiCurrent + 464LL);
  ThreadLockAlways((__int64)a1, (__int64)&v42);
  if ( a3 == 512 && ((unsigned __int8)gpdwCPUserPreferencesMask & 1) != 0 )
  {
    if ( (unsigned int)IsIndependentInputWindow(v3) )
    {
      CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v3);
      if ( CompositionInputWindowUIOwner )
      {
        v3 = CompositionInputWindowUIOwner;
        ThreadLockExchangeAlways((__int64)CompositionInputWindowUIOwner, (__int64)&v42);
      }
    }
  }
  v10 = (struct tagTHREADINFO ***)(v8 + 192);
  v44 = *(const struct tagWND **)(v8 + 192);
  if ( (*(_DWORD *)(v8 + 48) & 0xDC0) != 0 && *(_QWORD *)(v8 + 192) )
  {
    IsEnabledDeviceUsage = Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage();
    v12 = (*v10)[2];
    if ( IsEnabledDeviceUsage )
    {
      if ( *(_QWORD *)(gptiCurrent + 440LL) == *((_QWORD *)v12 + 55) )
      {
        v6 = 1024;
        if ( v12 != (struct tagTHREADINFO *)gptiCurrent && (*(_DWORD *)(v8 + 48) & 0x800) != 0 )
        {
          PostEventMessageWindow(*v10, 0x1Au, *(int *)(v8 + 200), 1LL);
          *(_DWORD *)(v8 + 48) &= ~0x800u;
          v7 = 1;
        }
      }
    }
    else
    {
      v13 = (struct tagQ *)*((_QWORD *)v12 + 55);
      if ( *(struct tagQ **)(gptiCurrent + 440LL) == v13 )
      {
        v6 = 1024;
      }
      else
      {
        v14 = *(_DWORD *)(v8 + 48);
        if ( (v14 & 0x500) != 0 )
        {
          PostEventMessageEx(v12, v13, 0xBu, (struct tagWND *)*v10, v14, *(int *)(v8 + 200), 1024LL, 0LL);
          *(_DWORD *)(v8 + 48) &= 0xFFFFFAFF;
        }
      }
    }
    if ( (unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() )
    {
      if ( !v7 && (v4 == 1 || a3 != 512) )
      {
        v6 |= 0x800u;
      }
    }
    else if ( v4 == 1 || a3 != 512 )
    {
      v6 |= (unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() != 0 ? 2048 : 256;
    }
    v15 = (int *)(v8 + 200);
    if ( v44 != v3 || (v4 == 1) != (*v15 == 1) )
    {
      v6 |= 0xC0u;
    }
    PushW32ThreadLock(v8, &v38, UserDereferenceObject);
    ObfReferenceObject((PVOID)v8);
    ThreadLockAlways((__int64)*v10, (__int64)&v40);
    xxxCancelMouseMoveTracking(*(_DWORD *)(v8 + 48), (HWND)*v10, *v15, v6);
    ThreadUnlock1(v17, v16, v18);
    *(_DWORD *)(v8 + 48) &= ~v6;
  }
  else
  {
    PushW32ThreadLock(v8, &v38, UserDereferenceObject);
    ObfReferenceObject((PVOID)v8);
  }
  if ( v4 != 1 && a3 == 512 && ((unsigned int)gpdwCPUserPreferencesMask & 0x80000080) == 0x80000080 )
  {
    if ( (unsigned int)xxxHotTrack((HWND)v3, v4, 1) )
    {
      *(_DWORD *)(v8 + 48) |= 0x400u;
    }
    if ( (unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() )
    {
      if ( IsTooltipHittest2(v3, (unsigned __int16)v4) )
      {
        if ( (*(_DWORD *)(v8 + 48) & 0x800) != 0 )
        {
          xxxTooltipDestroyCallback();
          xxxCreateTooltip2((struct tagDESKTOP *)v8, v3, v4);
        }
        else
        {
          TooltipShowDelay = GetTooltipShowDelay(v20, v19, v21);
          *(_QWORD *)(v8 + 120) = SetRITTimer(
                                    *(_QWORD *)(v8 + 120),
                                    TooltipShowDelay,
                                    (__int64)TooltipRitShowTimerCallback,
                                    1);
        }
      }
      else
      {
        if ( *(_QWORD *)(v8 + 120) )
        {
          ResetTooltipTimer((struct tagDESKTOP *)v8);
        }
        v23 = *(_DWORD *)(v8 + 48);
        if ( (v23 & 0x800) != 0 )
        {
          *(_DWORD *)(v8 + 48) = v23 & 0xFFFFF7FF;
          xxxTooltipDestroyCallback();
        }
      }
    }
    else
    {
      v24 = (struct tagTOOLTIPWND *)safe_cast_fnid_to_PTOOLTIPWND(*(_QWORD *)(v8 + 112));
      v25 = v24;
      if ( v24 && *(_QWORD *)v24 )
      {
        v27 = IsTooltipHittest(v3, (unsigned __int16)v4);
        if ( v27 )
        {
          ThreadLockAlways(v26, (__int64)&v40);
          if ( (unsigned int)xxxCreateTooltip(v25, v27) )
          {
            *(_DWORD *)(v8 + 48) |= 0x300u;
          }
        }
        else
        {
          ThreadLockAlways(v26, (__int64)&v40);
          xxxResetTooltip(v25);
        }
        ThreadUnlock1(v29, v28, v30);
      }
    }
  }
  NotifyShell::HitTestPartUpdate((NotifyShell *)v8, v3, (struct tagWND *)v4);
  if ( v44 != v3 )
  {
    v37[0] = v8 + 192;
    v37[1] = v3;
    HMAssignmentLock((__int64)v37, 1LL);
    if ( a3 == 512 && ((unsigned __int8)gpdwCPUserPreferencesMask & 1) != 0 )
    {
      if ( *(_DWORD *)UPDWORDPointer(8194LL) )
      {
        ActiveTrackPwnd = GetActiveTrackPwnd(v3);
        if ( ActiveTrackPwnd )
        {
          v32 = (unsigned int *)UPDWORDPointer(8194LL);
          SetSystemTimer((unsigned __int64)ActiveTrackPwnd, 65527LL, *v32, (__int64)xxxSystemTimerProc, 1);
        }
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) |= 0x200000u;
      }
    }
  }
  *(_DWORD *)(v8 + 200) = v4;
  PopAndFreeW32ThreadLock((__int64)&v38);
  return ThreadUnlock1(v34, v33, v35);
}

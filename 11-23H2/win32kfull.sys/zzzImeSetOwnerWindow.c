/*
 * XREFs of ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 * Callers:
 *     NtUserSetImeOwnerWindow
 * Callees:
 *     ?GetWindowCloakStateComponentUIAware@@YAKQEAUtagWND@@@Z
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndOwner@UtagWND@@@tagWND@@PEAX@Z
 *     ?zzzSetWindowCompositionCloak@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@K@Z
 *     DwmAsyncOwnerChange
 *     GetNonChildAncestor
 *     SetWindowGroupBand
 *     UserSetLastError
 */

void __fastcall zzzImeSetOwnerWindow(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v3; // rcx
  __int64 NonChildAncestor; // rax
  __int16 v5; // r9
  __int64 v6; // rdi
  struct tagWND *v7; // r8
  struct tagWND *v8; // rbx
  unsigned int v9; // edx
  unsigned int WindowCloakStateComponentUIAware; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  void *v13; // rax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v15[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(*((_QWORD *)a2 + 17) + 8LL);
  if ( (*(_BYTE *)(v3 + 10) & 1) == 0 && *(_WORD *)v3 != *(_WORD *)(gpsi + 898LL) )
  {
    NonChildAncestor = GetNonChildAncestor((__int64)a2);
    v6 = 0LL;
    v7 = (struct tagWND *)NonChildAncestor;
    if ( NonChildAncestor )
    {
      do
      {
        if ( **(_WORD **)(*(_QWORD *)(NonChildAncestor + 136) + 8LL) == v5 )
        {
LABEL_19:
          v8 = 0LL;
          goto LABEL_11;
        }
        NonChildAncestor = *(_QWORD *)(NonChildAncestor + 120);
      }
      while ( NonChildAncestor );
      v8 = v7;
      do
      {
        if ( a1 == v7 )
        {
          UserSetLastError(87);
          goto LABEL_19;
        }
        v7 = (struct tagWND *)*((_QWORD *)v7 + 13);
      }
      while ( v7 );
      v9 = *(_DWORD *)(*((_QWORD *)v8 + 5) + 236LL);
      if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != v9 )
      {
        SetWindowGroupBand(a1, v9, 1);
      }
    }
    else
    {
      v8 = 0LL;
    }
LABEL_11:
    v14 = *(_OWORD *)LockPointer(v15, (__int64)a1 + 120, (__int64)v8);
    HMAssignmentLock((__int64)&v14, 1LL);
    if ( v8 )
    {
      WindowCloakStateComponentUIAware = GetWindowCloakStateComponentUIAware(v8);
      zzzSetWindowCompositionCloak(a1, 0LL, WindowCloakStateComponentUIAware);
    }
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
    {
      if ( v8 )
      {
        v6 = *(_QWORD *)v8;
      }
      v12 = *(_QWORD *)a1;
      v13 = (void *)ReferenceDwmApiPort(v11);
      DwmAsyncOwnerChange(v13, v12, v6);
    }
  }
}

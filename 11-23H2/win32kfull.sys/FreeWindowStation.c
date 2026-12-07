/*
 * XREFs of FreeWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?CloseClipboardToken@@YAXPEAUtagWINDOWSTATION@@@Z
 *     W32GetThreadWin32Thread
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall FreeWindowStation(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  void *v3; // rcx
  struct _RTL_ATOM_TABLE *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbp
  void *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14; // rbx
  _QWORD v15[7]; // [rsp+20h] [rbp-38h] BYREF
  char v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  v2 = *a1;
  v17 = 0LL;
  *(_DWORD *)(v2 + 64) |= 0x10u;
  v3 = *(void **)(v2 + 208);
  if ( v3 )
  {
    Win32FreePool(v3);
    *(_QWORD *)(v2 + 208) = 0LL;
    *(_DWORD *)(v2 + 200) = 0;
  }
  if ( (*(_DWORD *)(v2 + 64) & 4) == 0 && gpEventSwitchDesktop )
  {
    KeSetEvent((PRKEVENT)gpEventSwitchDesktop, 1, 0);
    ObfDereferenceObject(gpEventSwitchDesktop);
    gpEventSwitchDesktop = 0LL;
  }
  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v16, a2);
  v4 = *(struct _RTL_ATOM_TABLE **)(v2 + 168);
  if ( v4 )
  {
    RtlDestroyAtomTable(v4);
  }
  *(_QWORD *)(v2 + 80) = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  HMAssignmentUnlock(v2 + 112);
  HMAssignmentUnlock(v2 + 104);
  HMAssignmentUnlock(v2 + 96);
  xxxEmptyClipboard((void **)v2);
  if ( (*(_DWORD *)(v2 + 64) & 0x10) == 0 )
  {
    xxxCloseClipboard((struct tagWINDOWSTATION *)v2);
  }
  CloseClipboardToken((struct tagWINDOWSTATION *)v2);
  while ( 1 )
  {
    v5 = *(_QWORD *)(v2 + 152);
    if ( !v5 )
    {
      break;
    }
    v17 = *(_QWORD *)(v2 + 152);
    *(_QWORD *)(v2 + 152) = *(_QWORD *)(v5 + 240);
    *(_QWORD *)(v17 + 240) = 0LL;
    *(_DWORD *)(v17 + 320) &= ~0x800000u;
    HMAssignmentUnlock((__int64)&v17);
  }
  if ( (*(_DWORD *)(v2 + 64) & 4) == 0 )
  {
    v6 = *(_QWORD *)(v2 + 72);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 24);
      while ( v6 != v7 )
      {
        v14 = *(_QWORD *)(v6 + 16);
        HMMarkObjectDestroy(v6);
        *(_DWORD *)(v6 + 32) |= 0x20000000u;
        v15[0] = v2 + 72;
        v15[1] = v14;
        HMAssignmentLock((__int64)v15, 0LL);
        v6 = *(_QWORD *)(v2 + 72);
      }
      HMMarkObjectDestroy(v6);
      *(_DWORD *)(v6 + 32) |= 0x20000000u;
      HMAssignmentUnlock(v2 + 72);
      gdwHydraHint |= 0x10000u;
    }
  }
  v8 = *(void **)(v2 + 192);
  if ( v8 )
  {
    Win32FreePool(v8);
    *(_QWORD *)(v2 + 192) = 0LL;
  }
  ExReleaseRundownProtection(gWinstaRunRef);
  if ( !v16 )
  {
    UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  }
  return 0LL;
}

/*
 * XREFs of xxxSetShellWindow
 * Callers:
 *     NtUserSetShellWindowEx
 * Callees:
 *     CleanupIAMAccess
 *     DwmAsyncShellWindowChange
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     SetOrClrWF
 *     UserSetLastError
 *     xxxGenerateIAMKey
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSetShellWindow(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v2; // r8
  __int64 *v5; // rbx
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // rdi
  __int64 **v13; // rcx
  __int64 v14; // rbx
  void *v15; // rax
  _QWORD *v17; // [rsp+40h] [rbp-38h] BYREF
  struct tagWND *v18; // [rsp+48h] [rbp-30h]
  __int128 v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-18h]

  v2 = *((_QWORD *)a1 + 2);
  v5 = *(__int64 **)(v2 + 472);
  v19 = 0LL;
  v20 = 0LL;
  if ( v5[21] )
  {
    v6 = 5;
LABEL_18:
    UserSetLastError(v6);
    return 0LL;
  }
  v7 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v7 + 31) & 0xC0) == 0x40 || *((_QWORD *)a1 + 15) || (*(_BYTE *)(v7 + 24) & 8) != 0 )
  {
    v6 = 87;
    goto LABEL_18;
  }
  v8 = *(_QWORD *)(v2 + 432);
  if ( v8 && (!v5[22] || (*(_DWORD *)(v8 + 824) & 0x30) == 0x20) )
  {
    v5[22] = v8;
    if ( grpdeskRitInput )
    {
      if ( v5 == *(__int64 **)(grpdeskRitInput + 8LL) )
      {
        SynchronizeContext();
      }
    }
  }
  v9 = *v5;
  v10 = *((_QWORD *)a1 + 6);
  v17 = v5 + 21;
  v18 = a1;
  *(_QWORD *)(v9 + 24) = v10;
  HMAssignmentLock((__int64)&v17, 0LL);
  v18 = a2;
  v17 = v5 + 23;
  HMAssignmentLock((__int64)&v17, 0LL);
  PushW32ThreadLock(*(_QWORD *)(gptiCurrent + 464LL), &v19, UserDereferenceObject);
  v11 = *(void **)(gptiCurrent + 464LL);
  if ( v11 )
  {
    ObfReferenceObject(v11);
  }
  CleanupIAMAccess(*(struct tagDESKTOP **)(gptiCurrent + 464LL));
  xxxGenerateIAMKey(*(LARGE_INTEGER **)(gptiCurrent + 464LL));
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v12 = *(_QWORD *)a1;
    v13 = *(__int64 ***)(*((_QWORD *)a1 + 3) + 8LL);
    v14 = **v13;
    v15 = (void *)ReferenceDwmApiPort(v13);
    DwmAsyncShellWindowChange(v15, v12, v14);
  }
  SetOrClrWF(1, a1, 0x420u, 1);
  xxxSetWindowPos(a1, (__int64 *)1, 0, 0, 0, 0, 19);
  PopAndFreeW32ThreadLock((__int64)&v19);
  return 1LL;
}

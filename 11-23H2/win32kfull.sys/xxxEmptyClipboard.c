/*
 * XREFs of xxxEmptyClipboard
 * Callers:
 *     FreeWindowStation
 *     NtUserEmptyClipboard
 *     xxxSnapWindow
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxSendClipboardMessage@@YAXPEAUtagWINDOWSTATION@@I@Z
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall xxxEmptyClipboard(void **Object)
{
  __int64 ThreadWin32Thread; // rsi
  int v3; // r14d
  struct tagCLIP *v4; // rdi
  struct tagWINDOWSTATION *v6; // rax
  int v7; // ebp
  __int64 v8; // rcx
  struct tagCLIP *v9; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v11 = 0LL;
  v12 = 0LL;
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( Object )
  {
    goto LABEL_2;
  }
  v6 = CheckClipboardAccess();
  Object = (void **)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  if ( *((_QWORD *)v6 + 10) != ThreadWin32Thread )
  {
    UserSetLastError(1418);
    return 0LL;
  }
LABEL_2:
  if ( ((_DWORD)Object[8] & 0x10) != 0 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    if ( ThreadWin32Thread )
    {
      PushW32ThreadLock((__int64)Object, &v11, UserDereferenceObject);
      ObfReferenceObject(Object);
      xxxSendClipboardMessage((struct tagWINDOWSTATION *)Object, 775);
    }
  }
  v4 = (struct tagCLIP *)Object[16];
  if ( v4 )
  {
    v7 = *((_DWORD *)Object + 34);
    while ( v7 )
    {
      v8 = *(unsigned __int16 *)v4;
      --v7;
      if ( (unsigned __int16)v8 >= 0xC000u )
      {
        UserDeleteAtom(v8);
      }
      v9 = v4;
      v4 = (struct tagCLIP *)((char *)v4 + 32);
      UT_FreeCBFormat(v9);
    }
    Win32FreePool(Object[16]);
    Object[16] = 0LL;
    *((_DWORD *)Object + 34) = 0;
  }
  *((_DWORD *)Object + 16) |= 0x40u;
  v10[0] = Object + 14;
  v10[1] = Object[12];
  HMAssignmentLock((__int64)v10, 0LL);
  ++*((_DWORD *)Object + 35);
  ++*((_DWORD *)Object + 36);
  *((_DWORD *)Object + 16) &= ~0x80u;
  if ( !v3 )
  {
    if ( ThreadWin32Thread )
    {
      PopAndFreeW32ThreadLock((__int64)&v11);
    }
  }
  return 1LL;
}

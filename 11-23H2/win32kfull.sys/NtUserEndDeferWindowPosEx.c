/*
 * XREFs of NtUserEndDeferWindowPosEx
 * Callers:
 *     <none>
 * Callees:
 *     HMValidateHandle
 *     UserSetLastError
 *     xxxEndDeferWindowPosEx
 */

__int64 __fastcall NtUserEndDeferWindowPosEx(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  struct tagSMWP *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]

  v16 = 0LL;
  v15 = 0LL;
  EnterCrit(0LL, 0LL);
  v4 = HMValidateHandle(a1, 4u);
  v9 = 0;
  v10 = (struct tagSMWP *)v4;
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 24) & 4) != 0 )
    {
      UserSetLastError(1405);
    }
    else
    {
      ThreadLockAlways(v4, (__int64)&v15);
      v9 = xxxEndDeferWindowPosEx(v10, a2);
      ThreadUnlock1(v12, v11, v13);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}

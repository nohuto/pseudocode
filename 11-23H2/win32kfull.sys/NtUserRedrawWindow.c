/*
 * XREFs of NtUserRedrawWindow
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxRedrawWindow
 */

BOOL NtUserRedrawWindow(HWND WindowHandle, const PRECT lprcUpdate, HRGN hrgnUpdate, ULONG Flags)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r9
  ULONG v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int128 v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+48h] [rbp-50h]
  tagRECT v21; // [rsp+58h] [rbp-40h] BYREF

  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = 0;
  if ( WindowHandle )
  {
    v11 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v11 )
    {
      goto LABEL_11;
    }
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)&v19 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v19;
  *((_QWORD *)&v19 + 1) = v11;
  if ( v11 )
  {
    HMLockObject((__int64)v11);
  }
  if ( lprcUpdate )
  {
    if ( (unsigned __int64)lprcUpdate >= MmUserProbeAddress )
    {
      lprcUpdate = (const PRECT)MmUserProbeAddress;
    }
    v21 = *lprcUpdate;
    lprcUpdate = &v21;
  }
  if ( (Flags & 0xFFFFF000) != 0 )
  {
    UserSetLastError(1004);
  }
  else
  {
    v14 = Flags | 0x10000;
    if ( v11 )
    {
      v14 = Flags;
    }
    v8 = xxxRedrawWindow(v11, &lprcUpdate->left, (__int64)hrgnUpdate, v14);
  }
  ThreadUnlock1(v16, v15, v17);
LABEL_11:
  UserSessionSwitchLeaveCrit(v10, v9, v12, v13);
  return v8;
}

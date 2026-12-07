/*
 * XREFs of NtUserDrawAnimatedRects
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxDrawAnimatedRects
 */

BOOL NtUserDrawAnimatedRects(HWND WindowHandle, int idAni, const RECT *lprcFrom, const RECT *lprcTo)
{
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagWND *v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  RECT v18; // [rsp+38h] [rbp-40h] BYREF
  RECT v19; // [rsp+48h] [rbp-30h] BYREF
  __int128 v20; // [rsp+58h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-10h]

  v20 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = 0;
  if ( WindowHandle )
  {
    v11 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v11 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v11 = 0LL;
  }
  if ( (unsigned __int64)lprcFrom >= MmUserProbeAddress )
  {
    lprcFrom = (const RECT *)MmUserProbeAddress;
  }
  v19 = *lprcFrom;
  if ( (unsigned __int64)lprcTo >= MmUserProbeAddress )
  {
    lprcTo = (const RECT *)MmUserProbeAddress;
  }
  v18 = *lprcTo;
  ThreadLock((__int64)v11, (__int64)&v20);
  v8 = xxxDrawAnimatedRects(v11, idAni, &v19, &v18);
  ThreadUnlock1(v15, v14, v16);
LABEL_10:
  UserSessionSwitchLeaveCrit(v10, v9, v12, v13);
  return v8;
}

/*
 * XREFs of CheckCursorClipAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     CheckGrantedAccess
 *     CheckWinstaAttributeAccess
 */

__int64 __fastcall CheckCursorClipAccess(int a1, int a2)
{
  struct tagTHREADINFO *CurrentLogicalCursorThread; // rax
  unsigned int v5; // ebx
  __int64 *v6; // rdi
  int v7; // esi
  __int64 v8; // rcx
  bool v10; // zf
  struct tagRECT v11; // [rsp+20h] [rbp-28h] BYREF

  CurrentLogicalCursorThread = _GetCurrentLogicalCursorThread();
  v5 = 0;
  v6 = (__int64 *)CurrentLogicalCursorThread;
  if ( a1 )
  {
    v7 = a1 - 1;
    if ( !v7 )
    {
      v10 = (unsigned int)CheckGrantedAccess(*(_DWORD *)(*((_QWORD *)CurrentLogicalCursorThread + 54) + 680LL), 2u) == 0;
      goto LABEL_10;
    }
    if ( v7 == 1 )
    {
      if ( (unsigned int)IsDesktopApp(*((_QWORD *)CurrentLogicalCursorThread + 54)) )
      {
        return 0LL;
      }
      if ( !*(_DWORD *)(v6[54] + 900) )
      {
        return 0LL;
      }
      if ( !(unsigned int)InForegroundQueue((const struct tagTHREADINFO *)v6, 0) )
      {
        return 0LL;
      }
      v8 = *(_QWORD *)(v6[54] + 856);
      if ( !v8 )
      {
        return 0LL;
      }
      v10 = (*(_DWORD *)(v8 + 100) & 1) == 0;
LABEL_10:
      if ( v10 )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
  if ( **((_QWORD **)CurrentLogicalCursorThread + 54) != gpepCSRSS
    && !(unsigned int)CheckWinstaAttributeAccess(16LL)
    && (!(unsigned int)IsImmersiveAppRestricted(v6[54])
     || !(unsigned int)IsGpqForegroundAccessibleExplicit(
                         1,
                         (const struct tagTHREADINFO *)v6,
                         *(_QWORD *)(v6[54] + 896),
                         *(_DWORD *)(v6[54] + 12) & 0x80000000)) )
  {
    return 0LL;
  }
  CCursorClip::GetClip(gpCursorClip, (__int64)&v11);
  if ( v6[55] == gpqForeground || a2 )
  {
    return 1LL;
  }
  LOBYTE(v5) = !IsRectEmptyInl(&v11);
  return v5;
}

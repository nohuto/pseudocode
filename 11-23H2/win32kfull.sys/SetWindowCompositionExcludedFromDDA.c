/*
 * XREFs of ?SetWindowCompositionExcludedFromDDA@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 * Callers:
 *     NtUserSetWindowCompositionAttribute
 * Callees:
 *     ?_DwmAsyncSetCompositionAttribute@@YAJPEBUtagWND@@W4WINDOWCOMPOSITIONATTRIB@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?SetWindowCompositionInfo@@YAHPEAUtagWND@@PEBUWINDOWCOMPOSITIONINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SetWindowCompositionExcludedFromDDA(
        struct tagWND *a1,
        const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *a2)
{
  unsigned int v4; // ebx
  int v5; // edx
  _DWORD v7[16]; // [rsp+20h] [rbp-58h] BYREF

  v4 = -1073741816;
  memset_0(v7, 0, sizeof(v7));
  if ( (unsigned int)_GetWindowCompositionInfo(a1, (struct WINDOWCOMPOSITIONINFO *)v7) )
  {
    v5 = *(_DWORD *)a2 != 0;
    if ( -__CFSHR__(v7[0], 15) == v5 )
    {
      return 0;
    }
    else
    {
      v7[0] = (v5 << 14) | v7[0] & 0xFFFFBFFF;
      if ( (unsigned int)SetWindowCompositionInfo(a1, (const struct WINDOWCOMPOSITIONINFO *)v7) )
      {
        return (unsigned int)_DwmAsyncSetCompositionAttribute((__int64 *)a1, 24, (__int128 *)a2);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return v4;
}

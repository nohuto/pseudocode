/*
 * XREFs of ?SpiSetFilterKeys@@YAHKPEAXHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?SetFilterKeys@@YAHPEAUtagFILTERKEYS@@@Z
 *     ?StopFilterKeysTimers@@YAXXZ
 *     __security_check_cookie
 *     ApiSetEditionCallAccessibilityHook
 *     ApiSetEditionPostShellHookMessages
 *     memmove
 */

__int64 __fastcall SpiSetFilterKeys(int a1, struct tagFILTERKEYS *a2, int a3, int a4, int *a5)
{
  unsigned int iWaitMSec; // r8d
  DWORD dwFlags; // edx
  DWORD v9; // eax
  int v10; // edx
  unsigned int v11; // eax
  int v12; // eax
  __int64 v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]

  if ( a1 && a1 != 24 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  if ( a2->cbSize != 24 )
  {
    return 0LL;
  }
  iWaitMSec = a2->iWaitMSec;
  if ( iWaitMSec )
  {
    if ( a2->iBounceMSec )
    {
      return 0LL;
    }
  }
  dwFlags = a2->dwFlags;
  if ( (dwFlags & 0x7F) != dwFlags )
  {
    return 0LL;
  }
  v9 = dwFlags;
  v10 = dwFlags | 2;
  v11 = v9 & 0xFFFFFFFD;
  if ( (dword_1C028663C & 2) == 0 )
  {
    v10 = v11;
  }
  a2->dwFlags = v10;
  if ( iWaitMSec > 0x4E20 || a2->iDelayMSec > 0x4E20 || a2->iRepeatMSec > 0x4E20 || a2->iBounceMSec > 0x4E20 )
  {
    return 0LL;
  }
  if ( a3 )
  {
    v12 = SetFilterKeys(a2);
    *a5 = v12;
    a4 = v12;
    if ( !v12 )
    {
      SetFilterKeys((struct tagFILTERKEYS *)&gFilterKeys);
      return 0LL;
    }
  }
  if ( !a4 )
  {
    return 0LL;
  }
  v15 = 0LL;
  v16 = 0LL;
  memmove(&v15, &gFilterKeys, (unsigned int)gFilterKeys);
  memmove(&gFilterKeys, a2, a2->cbSize);
  LODWORD(gFilterKeys) = 24;
  if ( (dword_1C028663C & 1) == 0 )
  {
    StopFilterKeysTimers((unsigned int)dword_1C028663C);
  }
  SetAccessEnabledFlag();
  ApiSetEditionCallAccessibilityHook(2LL);
  ApiSetEditionPostShellHookMessages(v14, 2LL, (__int64)&v15, (__int64)&gFilterKeys);
  return 1LL;
}

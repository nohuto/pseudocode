/*
 * XREFs of UpdateWindowSpriteMonitor
 * Callers:
 *     ?xxxEnableNonClientDpiScaling@@YA_NPEAUtagWND@@@Z
 *     ComposeWindow
 *     SetRedirectedWindow
 *     UpdateWindowMonitor
 *     xxxSetLayeredWindow
 * Callees:
 *     GreDwmNotifySpriteMonitorChange
 *     InitializeMonitorInfo
 *     memset_0
 */

__int64 __fastcall UpdateWindowSpriteMonitor(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  Gre::Base *v5; // rcx
  __int64 result; // rax
  __int128 v7[5]; // [rsp+20h] [rbp-58h] BYREF

  if ( a2 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v2 + 26) & 8) != 0 )
    {
      memset_0(v7, 0, 0x48uLL);
      InitializeMonitorInfo((__int64)v7, *(_DWORD *)(v2 + 288), a2, a1);
      return GreDwmNotifySpriteMonitorChange(v5, *(Gre::Base **)a1, 0LL, v7);
    }
  }
  return result;
}

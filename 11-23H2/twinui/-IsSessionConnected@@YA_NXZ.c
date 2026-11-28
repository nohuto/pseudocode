/*
 * XREFs of ?IsSessionConnected@@YA_NXZ @ 0x18008B274
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001D990 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18001DFB0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1803AC548 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char IsSessionConnected(void)
{
  char v0; // bl
  int v1; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v10; // [rsp+40h] [rbp+8h] BYREF
  PVOID pMemory; // [rsp+48h] [rbp+10h] BYREF

  pMemory = 0LL;
  v0 = 1;
  if ( !WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, (LPWSTR *)&pMemory, &v10) )
    goto LABEL_5;
  v1 = *(_DWORD *)pMemory;
  if ( *(int *)pMemory > 5 )
  {
    v6 = v1 - 6;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v5 = v7 - 1;
        if ( v5 )
        {
LABEL_16:
          if ( v5 != 1 )
            wil::details::in1diag3::FailFast_Hr(
              retaddr,
              (void *)0x32,
              (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\sessionidledetector.cpp",
              (const char *)0x80070057LL,
              v8);
        }
      }
    }
LABEL_8:
    v0 = 0;
    goto LABEL_5;
  }
  if ( v1 == 5 )
    goto LABEL_8;
  if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( v5 )
          goto LABEL_16;
      }
    }
  }
LABEL_5:
  if ( pMemory )
    WTSFreeMemory(pMemory);
  return v0;
}

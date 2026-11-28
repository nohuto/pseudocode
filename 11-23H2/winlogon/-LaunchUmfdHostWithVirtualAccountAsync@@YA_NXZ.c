/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x1400401A8
 * Callers:
 *     CreatePrimaryTerminal @ 0x14003E488 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?OneTimeInitialize@@YA_NXZ @ 0x140040268 (-OneTimeInitialize@@YA_NXZ.c)
 */

char LaunchUmfdHostWithVirtualAccountAsync(void)
{
  char v0; // di
  HANDLE EventW; // rax
  void *v2; // rbx
  HANDLE Thread; // rsi

  if ( !OneTimeInitialize() )
    return 0;
  v0 = 1;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v2 = EventW;
  if ( !EventW )
    return 0;
  Thread = CreateThread(0LL, 0LL, (LPTHREAD_START_ROUTINE)LaunchUmfdHostWithVirtualAccountThreadProc, EventW, 0, 0LL);
  if ( Thread )
  {
    WaitForSingleObject(v2, 0xFFFFFFFF);
    CloseHandle(Thread);
  }
  else
  {
    v0 = 0;
  }
  CloseHandle(v2);
  return v0;
}

/*
 * XREFs of ?CloseSession@CMtPtLocal@@UEAAXXZ @ 0x180441440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x180445898 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 */

void __fastcall CMtPtLocal::CloseSession(CMtPtLocal *this)
{
  void *HandleWithAccessAndShareMode; // rbx
  _BYTE InBuffer[4]; // [rsp+40h] [rbp-18h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-14h] BYREF

  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x40000000u, 7u);
  if ( HandleWithAccessAndShareMode != (void *)-1LL )
  {
    InBuffer[0] = 0;
    DeviceIoControl(HandleWithAccessAndShareMode, 0x98130u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(HandleWithAccessAndShareMode);
  }
}

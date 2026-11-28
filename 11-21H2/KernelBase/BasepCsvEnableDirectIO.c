/*
 * XREFs of BasepCsvEnableDirectIO @ 0x1800F8D24
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 * Callees:
 *     CreateEventA @ 0x18001E110 (CreateEventA.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x180051040 (WaitForSingleObjectEx.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

int __fastcall BasepCsvEnableDirectIO(HANDLE FileHandle, HANDLE a2)
{
  HANDLE EventA; // rax
  _IO_STATUS_BLOCK ApcContext; // [rsp+50h] [rbp+17h] BYREF
  HANDLE hHandle[2]; // [rsp+60h] [rbp+27h]
  _DWORD InputBuffer[4]; // [rsp+70h] [rbp+37h] BYREF

  ApcContext = 0LL;
  hHandle[0] = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  hHandle[1] = EventA;
  if ( EventA )
  {
    InputBuffer[0] = 3;
    if ( NtFsControlFile(FileHandle, EventA, 0LL, &ApcContext, &ApcContext, 0x902D4u, InputBuffer, 0x10u, 0LL, 0) == 259 )
      WaitForSingleObjectEx(hHandle[1], 0xFFFFFFFF, 0);
    LODWORD(EventA) = NtFsControlFile(
                        a2,
                        hHandle[1],
                        0LL,
                        &ApcContext,
                        &ApcContext,
                        0x902D4u,
                        InputBuffer,
                        0x10u,
                        0LL,
                        0);
    if ( (_DWORD)EventA == 259 )
      LODWORD(EventA) = WaitForSingleObjectEx(hHandle[1], 0xFFFFFFFF, 0);
    if ( hHandle[1] )
      LODWORD(EventA) = CloseHandle(hHandle[1]);
  }
  return (int)EventA;
}

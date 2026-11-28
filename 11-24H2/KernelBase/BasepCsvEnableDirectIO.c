/*
 * XREFs of BasepCsvEnableDirectIO @ 0x1801165A0
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateEventExA @ 0x180066DE0 (CreateEventExA.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __fastcall BasepCsvEnableDirectIO(HANDLE FileHandle, HANDLE a2)
{
  HANDLE Event; // rax
  _IO_STATUS_BLOCK ApcContext; // [rsp+50h] [rbp+17h] BYREF
  HANDLE hHandle[2]; // [rsp+60h] [rbp+27h]
  __int64 InputBuffer; // [rsp+70h] [rbp+37h] BYREF
  int v9; // [rsp+78h] [rbp+3Fh]

  v9 = 0;
  InputBuffer = 0LL;
  ApcContext = 0LL;
  hHandle[0] = 0LL;
  Event = CreateEventExA(0LL, 0LL, 1u, 0x1F0003u);
  hHandle[1] = Event;
  if ( Event )
  {
    LODWORD(InputBuffer) = 3;
    if ( NtFsControlFile(FileHandle, Event, 0LL, &ApcContext, &ApcContext, 0x902D4u, &InputBuffer, 0x10u, 0LL, 0) == 259 )
      WaitForSingleObjectEx(hHandle[1], 0xFFFFFFFF, 0);
    if ( NtFsControlFile(a2, hHandle[1], 0LL, &ApcContext, &ApcContext, 0x902D4u, &InputBuffer, 0x10u, 0LL, 0) == 259 )
      WaitForSingleObjectEx(hHandle[1], 0xFFFFFFFF, 0);
    LODWORD(Event) = hHandle[1];
    if ( hHandle[1] )
      LODWORD(Event) = CloseHandle(hHandle[1]);
  }
  return (int)Event;
}

/*
 * XREFs of BasepCopyIntegrity @ 0x1800FD2B8
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyIntegrity(void *a1, void *a2, __int16 a3, __int16 a4, int a5, HANDLE Event)
{
  unsigned int v6; // ebx
  NTSTATUS Status; // eax
  NTSTATUS v10; // eax
  _DWORD InputBuffer[2]; // [rsp+50h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  __int128 OutputBuffer; // [rsp+68h] [rbp-18h] BYREF

  v6 = 0;
  IoStatusBlock = 0LL;
  OutputBuffer = 0LL;
  if ( a3 < 0 && (a5 & 0x4000000) != 0 && (a4 & 0x8000) == 0 )
  {
    Status = NtFsControlFile(a1, Event, 0LL, 0LL, &IoStatusBlock, 0x9027Cu, 0LL, 0, &OutputBuffer, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      InputBuffer[0] = (unsigned __int16)OutputBuffer;
      InputBuffer[1] = DWORD1(OutputBuffer);
      v10 = NtFsControlFile(a2, Event, 0LL, 0LL, &IoStatusBlock, 0x9C280u, InputBuffer, 8u, 0LL, 0);
      if ( v10 == 259 )
      {
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
        v10 = IoStatusBlock.Status;
      }
      if ( v10 >= 0 )
        return 1;
    }
  }
  return v6;
}

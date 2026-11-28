/*
 * XREFs of AllocConsole @ 0x18015BD70
 * Callers:
 *     <none>
 * Callees:
 *     AllocConsoleWithOptions @ 0x180116700 (AllocConsoleWithOptions.c)
 */

BOOL __stdcall AllocConsole()
{
  int v0; // eax
  NTSTATUS v1; // ecx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = 1LL;
  v4 = 0;
  v5 = 0;
  v0 = AllocConsoleWithOptions((__int64)&v3, &v5);
  if ( v0 < 0 )
  {
    v1 = v0;
LABEL_3:
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v1);
    return 0;
  }
  if ( v5 == 2 )
  {
    v1 = -1073741790;
    goto LABEL_3;
  }
  return 1;
}

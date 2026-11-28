/*
 * XREFs of sub_18006E270 @ 0x18006E270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void sub_18006E270()
{
  NTSTATUS v0; // eax
  int v1; // ecx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381040 != 1 )
  {
    ProcessInformation = 1;
    v0 = NtSetInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessRaiseUMExceptionOnInvalidHandleClose,
           &ProcessInformation,
           4u);
    v1 = dword_180381040;
    if ( !v0 )
      v1 = 1;
    dword_180381040 = v1;
  }
}

/*
 * XREFs of sub_180069870 @ 0x180069870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void sub_180069870()
{
  NTSTATUS v0; // eax
  int v1; // ecx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381044 != 1 )
  {
    ProcessInformation = 1;
    v0 = NtSetInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessRaiseUMExceptionOnInvalidHandleClose,
           &ProcessInformation,
           4u);
    v1 = dword_180381044;
    if ( !v0 )
      v1 = 1;
    dword_180381044 = v1;
  }
}

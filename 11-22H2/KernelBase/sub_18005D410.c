/*
 * XREFs of sub_18005D410 @ 0x18005D410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_18005D410()
{
  struct _PEB *v0; // rax
  int v1; // ecx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  v0 = NtCurrentPeb();
  if ( v0->BeingDebugged != 1 && dword_180381040 )
  {
    ProcessInformation = 0;
    LODWORD(v0) = NtSetInformationProcess(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    ProcessRaiseUMExceptionOnInvalidHandleClose,
                    &ProcessInformation,
                    4u);
    v1 = dword_180381040;
    if ( !(_DWORD)v0 )
      v1 = 0;
    dword_180381040 = v1;
  }
  return (int)v0;
}

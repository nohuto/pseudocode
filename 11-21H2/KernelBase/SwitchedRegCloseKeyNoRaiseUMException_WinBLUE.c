/*
 * XREFs of SwitchedRegCloseKeyNoRaiseUMException_WinBLUE @ 0x180062A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SwitchedRegCloseKeyNoRaiseUMException_WinBLUE()
{
  struct _PEB *v0; // rax
  int v1; // ecx
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  v0 = NtCurrentPeb();
  if ( v0->BeingDebugged != 1 && dword_180337FA8 )
  {
    ProcessInformation = 0;
    LODWORD(v0) = NtSetInformationProcess(
                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                    ProcessRaiseUMExceptionOnInvalidHandleClose,
                    &ProcessInformation,
                    4u);
    v1 = dword_180337FA8;
    if ( !(_DWORD)v0 )
      v1 = 0;
    dword_180337FA8 = v1;
  }
  return (int)v0;
}

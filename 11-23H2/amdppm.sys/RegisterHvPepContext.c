/*
 * XREFs of RegisterHvPepContext
 * Callers:
 *     RegisterHvLpiStates
 *     RegisterVmIdleStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 */

NTSTATUS __fastcall RegisterHvPepContext(__int64 a1)
{
  NTSTATUS result; // eax
  _QWORD v3[20]; // [rsp+20h] [rbp-B8h] BYREF

  memset(v3, 0, 0x98uLL);
  result = KeGetProcessorNumberFromIndex(*(ULONG *)(a1 + 56), (PPROCESSOR_NUMBER)v3 + 1);
  if ( result >= 0 )
  {
    LODWORD(v3[0]) = 72;
    v3[1] = a1 + 1120;
    BYTE3(v3[2]) = 1;
    HIDWORD(v3[14]) = 1;
    return ((__int64 (__fastcall *)(_QWORD *))qword_1C00127E8)(v3);
  }
  return result;
}

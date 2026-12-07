/*
 * XREFs of PepProcessorIdleVeto
 * Callers:
 *     PepDevicePowerControlCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall PepProcessorIdleVeto(__int64 a1, __int64 a2)
{
  ULONG v3; // ecx
  NTSTATUS result; // eax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  _PROCESSOR_NUMBER ProcNumber[4]; // [rsp+24h] [rbp-24h] BYREF

  if ( !*(_QWORD *)(a1 + 712) || !*(_QWORD *)(a1 + 1152) && !_bittest64((const signed __int64 *)(a1 + 280), 0x2Cu) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  v3 = *(_DWORD *)(a1 + 56);
  v5 = 72;
  *(_OWORD *)&ProcNumber[0].Group = 0LL;
  result = KeGetProcessorNumberFromIndex(v3, ProcNumber);
  if ( result >= 0 )
  {
    ProcNumber[1] = *(_PROCESSOR_NUMBER *)a2;
    ProcNumber[2] = *(_PROCESSOR_NUMBER *)(a2 + 4);
    LOBYTE(ProcNumber[3].Group) = *(_BYTE *)(a2 + 8);
    return ((__int64 (__fastcall *)(int *))qword_1C001F358)(&v5);
  }
  return result;
}

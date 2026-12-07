/*
 * XREFs of RtlGuardCheckImageBase
 * Callers:
 *     LdrpHandleProtectedDelayload
 *     LdrpResolveProcedureAddress
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrIsEnclaveAddress
 *     RtlpxLookupFunctionTable
 */

char __fastcall RtlGuardCheckImageBase(PVOID BaseAddress, char a2)
{
  unsigned __int64 v4; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  LODWORD(v4) = LdrControlFlowGuardEnforced();
  if ( (_DWORD)v4 )
  {
    if ( (unsigned __int64)BaseAddress < *((_QWORD *)&xmmword_18019C530 + 1)
      || (v4 = *((_QWORD *)&xmmword_18019C530 + 1) + (unsigned int)qword_18019C540, (unsigned __int64)BaseAddress >= v4) )
    {
      LOBYTE(v4) = RtlpxLookupFunctionTable(BaseAddress, (__int64 *)&v6);
    }
    else
    {
      v6 = xmmword_18019C530;
    }
    if ( *((PVOID *)&v6 + 1) != BaseAddress )
    {
      if ( !a2 || (LOBYTE(v4) = LdrIsEnclaveAddress(BaseAddress), !(_BYTE)v4) )
      {
        __fastfail(0x18u);
      }
    }
  }
  return v4;
}

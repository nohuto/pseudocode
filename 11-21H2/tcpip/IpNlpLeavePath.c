/*
 * XREFs of IpNlpLeavePath @ 0x1C01748F0
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 */

PSLIST_ENTRY __fastcall IpNlpLeavePath(__int64 *a1)
{
  __int64 v1; // r8
  bool v2; // zf
  PSLIST_ENTRY result; // rax

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 80) == 0;
  *(_DWORD *)(*a1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v2 )
    KeBugCheck(0x1Cu);
  result = (PSLIST_ENTRY)(unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupPathPrimitive((PSLIST_ENTRY)v1);
  return result;
}

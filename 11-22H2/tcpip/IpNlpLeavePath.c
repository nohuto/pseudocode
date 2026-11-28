/*
 * XREFs of IpNlpLeavePath @ 0x1C0182730
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 */

void __fastcall IpNlpLeavePath(__int64 *a1)
{
  __int64 v1; // r8
  bool v2; // zf

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 80) == 0;
  *(_DWORD *)(*a1 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v2 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 80), 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive((unsigned int *)v1);
}

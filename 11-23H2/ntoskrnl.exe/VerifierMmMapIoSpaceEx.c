/*
 * XREFs of VerifierMmMapIoSpaceEx
 * Callers:
 *     <none>
 * Callees:
 *     MmMapIoSpaceEx
 *     VfCheckPageProtection
 */

PVOID __fastcall VerifierMmMapIoSpaceEx(PHYSICAL_ADDRESS PhysicalAddress, SIZE_T NumberOfBytes, unsigned int a3)
{
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  if ( (VfRuleClasses & 0x400000) != 0 )
  {
    VfCheckPageProtection(a3, retaddr);
  }
  return MmMapIoSpaceEx(PhysicalAddress, NumberOfBytes, a3);
}

/*
 * XREFs of PsAcquireSiloHardReference
 * Callers:
 *     IopAllocateFoExtensionsOnCreate
 *     IopParseDevice
 * Callees:
 *     ObfReferenceObjectWithTag
 */

NTSTATUS PsAcquireSiloHardReference(PESILO Silo)
{
  signed __int64 SiloHardReferenceCount; // rax
  unsigned __int64 i; // rcx
  signed __int64 v4; // rtt

  if ( !Silo )
  {
    return 0;
  }
  if ( (Silo->JobFlags & 0x40000000) == 0 )
  {
    __int2c();
  }
  _m_prefetchw(&Silo->SiloHardReferenceCount);
  SiloHardReferenceCount = Silo->SiloHardReferenceCount;
  for ( i = SiloHardReferenceCount + 1; i > 1; i = SiloHardReferenceCount + 1 )
  {
    v4 = SiloHardReferenceCount;
    SiloHardReferenceCount = _InterlockedCompareExchange64(&Silo->SiloHardReferenceCount, i, SiloHardReferenceCount);
    if ( v4 == SiloHardReferenceCount )
    {
      ObfReferenceObjectWithTag(Silo, 'HliS');
      return 0;
    }
  }
  if ( i != 1 )
  {
    __fastfail(0xEu);
  }
  return STATUS_PROCESS_IS_TERMINATING;
}

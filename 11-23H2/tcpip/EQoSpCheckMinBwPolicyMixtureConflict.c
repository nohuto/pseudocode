/*
 * XREFs of EQoSpCheckMinBwPolicyMixtureConflict @ 0x1C0175F40
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C01763AC (EQoSpIncrementPolicyEpoch.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x1C0177F34 (McTemplateK0_EtwWriteTransfer.c)
 */

unsigned __int64 EQoSpCheckMinBwPolicyMixtureConflict()
{
  __int64 v0; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 TimeIncrement; // kr00_8

  v0 = MEMORY[0xFFFFF78000000320];
  TimeIncrement = KeQueryTimeIncrement();
  result = (v0 - EQoSpLastMinBwConflictCheckpoint) * TimeIncrement;
  if ( !is_mul_ok(v0 - EQoSpLastMinBwConflictCheckpoint, TimeIncrement) || result >= 0xC92A69C000LL )
  {
    result = (unsigned int)EQoSpPolicyWithMinBwCount;
    if ( EQoSpPolicyWithMinBwCount )
    {
      result = (unsigned int)EQoSpPolicyWithMinBwCount;
      if ( EQoSpPolicyCount != EQoSpPolicyWithMinBwCount )
      {
        EQoSpLastMinBwConflictCheckpoint = v0;
        if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
          return McTemplateK0_EtwWriteTransfer((unsigned int)EQoSpPolicyCount, &MinBwMixWarning);
      }
    }
  }
  return result;
}

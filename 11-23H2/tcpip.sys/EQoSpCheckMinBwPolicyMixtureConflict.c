/*
 * XREFs of EQoSpCheckMinBwPolicyMixtureConflict
 * Callers:
 *     EQoSpIncrementPolicyEpoch
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 */

int EQoSpCheckMinBwPolicyMixtureConflict()
{
  ULONG64 v0; // rax
  unsigned __int64 TimeIncrement; // kr00_8

  TimeIncrement = KeQueryTimeIncrement();
  v0 = (SharedUserData.TickCountQuad - EQoSpLastMinBwConflictCheckpoint) * TimeIncrement;
  if ( !is_mul_ok(SharedUserData.TickCountQuad - EQoSpLastMinBwConflictCheckpoint, TimeIncrement)
    || v0 >= 0xC92A69C000LL )
  {
    LODWORD(v0) = EQoSpPolicyWithMinBwCount;
    if ( EQoSpPolicyWithMinBwCount )
    {
      LODWORD(v0) = EQoSpPolicyWithMinBwCount;
      if ( EQoSpPolicyCount != EQoSpPolicyWithMinBwCount )
      {
        EQoSpLastMinBwConflictCheckpoint = SharedUserData.TickCountQuad;
        if ( (Microsoft_Windows_EQoSEnableBits & 4) != 0 )
        {
          LODWORD(v0) = McTemplateK0_EtwWriteTransfer((unsigned int)EQoSpPolicyCount, &MinBwMixWarning);
        }
      }
    }
  }
  return v0;
}

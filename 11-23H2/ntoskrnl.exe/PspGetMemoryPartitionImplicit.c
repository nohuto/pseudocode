/*
 * XREFs of PspGetMemoryPartitionImplicit
 * Callers:
 *     PspGetMemoryPartitionContext
 * Callees:
 *     ObfReferenceObjectWithTag
 *     PsGetEffectiveServerSilo
 *     PspLockJobChain
 *     PspUnlockJobChain
 */

__int64 __fastcall PspGetMemoryPartitionImplicit(PESILO Silo, __int16 a2, void **a3)
{
  unsigned int v5; // edi
  struct _KTHREAD *CurrentThread; // r15
  PESILO EffectiveServerSilo; // rbx
  unsigned int LimitFlags; // eax
  void *PartitionObject; // rcx

  v5 = 0;
  *a3 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PspLockJobChain((__int64)Silo, (__int64)CurrentThread, 0);
  if ( (a2 & 0x400) != 0 )
  {
    EffectiveServerSilo = PsGetEffectiveServerSilo(Silo);
  }
  else
  {
    EffectiveServerSilo = Silo;
    if ( Silo )
    {
      while ( 1 )
      {
        LimitFlags = EffectiveServerSilo->LimitFlags;
        if ( (LimitFlags & 0x1000) == 0 )
        {
          if ( (a2 & 1) == 0 )
          {
            goto LABEL_5;
          }
          if ( (LimitFlags & 0x800) == 0 )
          {
            break;
          }
        }
        EffectiveServerSilo = EffectiveServerSilo->ParentJob;
        if ( !EffectiveServerSilo )
        {
          goto LABEL_12;
        }
      }
    }
    else
    {
LABEL_12:
      if ( (a2 & 1) == 0 )
      {
        goto LABEL_5;
      }
    }
    if ( EffectiveServerSilo == Silo && (EffectiveServerSilo->JobFlags & 0x40000000) == 0 )
    {
      v5 = -1073741790;
      goto LABEL_10;
    }
  }
LABEL_5:
  if ( EffectiveServerSilo )
  {
    PartitionObject = EffectiveServerSilo->PartitionObject;
    if ( PartitionObject == (void *)-1LL )
    {
      v5 = -1073740682;
    }
    else
    {
      if ( PartitionObject )
      {
        ObfReferenceObjectWithTag(PartitionObject, 'bJsP');
      }
      *a3 = EffectiveServerSilo->PartitionObject;
    }
  }
LABEL_10:
  PspUnlockJobChain((__int64)Silo, (__int64)CurrentThread, 0);
  return v5;
}

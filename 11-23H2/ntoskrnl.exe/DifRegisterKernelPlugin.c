/*
 * XREFs of DifRegisterKernelPlugin
 * Callers:
 *     VfInitBootDriversLoaded
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     CarRegisterDefaultRuleClassConfiguration
 *     CarSetCustomRuleIdRange
 *     DifUtilDbgPrint
 *     VfDeadlockPluginEntry
 *     VfDmaPluginEntry
 *     VfIovPluginEntry
 *     VfIrqlPluginEntry
 *     VfLwSPEntry
 *     VfMiscPluginEntry
 *     VfPoolTrackingEntry
 *     VfSecurityEntry
 *     VfSpecialPoolEntry
 */

__int64 DifRegisterKernelPlugin()
{
  unsigned int *v0; // rdi
  __int64 v1; // rsi
  int v2; // eax
  unsigned int v3; // ebx

  v0 = (unsigned int *)&unk_140C0DECC;
  v1 = 4LL;
  do
  {
    v2 = CarRegisterDefaultRuleClassConfiguration(*(v0 - 2), *(v0 - 3));
    v3 = v2;
    if ( v2 < 0 )
    {
      DifUtilDbgPrint(
        "Failed to register kernel DIF plugin %d for reporting. NTSTATUS code: 0x%x",
        DifKernelPluginRules,
        v2);
    }
    else
    {
      CarSetCustomRuleIdRange(*(v0 - 3), *(v0 - 1), *v0);
    }
    v0 += 4;
    --v1;
  }
  while ( v1 );
  if ( (VfRuleClasses & 0x8000000000LL) != 0 )
  {
    v3 = VfLwSPEntry();
  }
  if ( (VfRuleClasses & 1) != 0 )
  {
    v3 = VfSpecialPoolEntry();
  }
  if ( (VfRuleClasses & 8) != 0 )
  {
    v3 = VfPoolTrackingEntry();
  }
  if ( (VfRuleClasses & 0x100) != 0 )
  {
    v3 = VfSecurityEntry();
  }
  if ( (VfRuleClasses & 0x800) != 0 )
  {
    v3 = VfMiscPluginEntry();
  }
  if ( (VfRuleClasses & 0x10) != 0 )
  {
    v3 = VfIovPluginEntry();
  }
  if ( (VfRuleClasses & 0x10) != 0 )
  {
    v3 = VfIovPluginEntry();
  }
  if ( (VfRuleClasses & 2) != 0 )
  {
    v3 = VfIrqlPluginEntry();
  }
  if ( (VfRuleClasses & 0x20) != 0 )
  {
    v3 = VfDeadlockPluginEntry();
  }
  if ( (VfRuleClasses & 0x80u) != 0LL )
  {
    return (unsigned int)VfDmaPluginEntry();
  }
  return v3;
}

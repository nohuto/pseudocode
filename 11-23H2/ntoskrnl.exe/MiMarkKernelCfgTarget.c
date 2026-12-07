/*
 * XREFs of MiMarkKernelCfgTarget
 * Callers:
 *     MiMarkKernelCfgAddressTakenImports
 *     MmGetSystemRoutineAddress
 * Callees:
 *     VslEnableKernelCfgTarget
 */

__int64 __fastcall MiMarkKernelCfgTarget(__int64 a1)
{
  if ( (MiFlags & 0x40000) != 0 )
  {
    VslEnableKernelCfgTarget(a1);
  }
  return 0LL;
}

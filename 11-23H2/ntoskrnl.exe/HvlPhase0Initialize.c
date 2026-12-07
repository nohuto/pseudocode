/*
 * XREFs of HvlPhase0Initialize
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     HviGetHypervisorVersion
 *     HviIsAnyHypervisorPresent
 *     HvlpDetermineEnlightenments
 *     HvlpInitializeBootProcessor
 *     HvlpPhase0Enlightenments
 *     HvlpSetupBootProcessorEarlyHypercallPages
 *     HvlpTryConfigureInterface
 *     HvlQueryConnection
 *     PdcCreateWatchdogAroundClientCall
 *     strstr
 */

__int64 __fastcall HvlPhase0Initialize(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ebx

  HvlpFlags = ((unsigned __int8)HviIsAnyHypervisorPresent(a1, a2) != 0 ? 0x1000 : 0) | HvlpFlags & 0xFFFFEFFF;
  if ( (int)HvlQueryConnection(0LL) >= 0 || (result = HvlpTryConfigureInterface(a1), (int)result >= 0) )
  {
    result = HvlpSetupBootProcessorEarlyHypercallPages(a1);
    if ( (int)result >= 0 )
    {
      HvlHypervisorConnected = 1;
      HvlpDetermineEnlightenments();
      result = PdcCreateWatchdogAroundClientCall(v5, v4, v6, v7);
      if ( (int)result >= 0 )
      {
        if ( (HvlpFlags & 2) != 0 && strstr(*(const char **)(KeLoaderBlock_0 + 216), "HYPERVISORDBG") )
        {
          HvlpRootFlags |= 8u;
        }
        if ( (HvlpFlags & 2) != 0 && (*(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 3492LL) & 0x2000) != 0 )
        {
          HvlpRootFlags |= 0x800u;
        }
        result = HvlpPhase0Enlightenments(a1);
        if ( (int)result >= 0 )
        {
          result = HvlpInitializeBootProcessor(a1);
          v8 = result;
          if ( (int)result >= 0 )
          {
            HviGetHypervisorVersion(HvlpHypervisorVersion);
            return v8;
          }
        }
      }
    }
  }
  else if ( (_DWORD)result == -1070264320 )
  {
    return 0LL;
  }
  return result;
}

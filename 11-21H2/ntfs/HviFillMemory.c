/*
 * XREFs of HviFillMemory @ 0x1C006FA44
 * Callers:
 *     NtfsFillMdl @ 0x1C0001BFC (NtfsFillMdl.c)
 *     NtfsFillIrpBuffer @ 0x1C001CD3C (NtfsFillIrpBuffer.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C0038420 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C0038430 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C0038440 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C006FC08 (HvipApertureDetectParameters.c)
 */

void __fastcall HviFillMemory(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  int v4; // ebp
  unsigned int i; // ebx
  unsigned int v7; // edi

  if ( a2 )
  {
    v4 = a3;
    for ( i = 0; i < a2; i += 0x100000 )
    {
      v7 = a2 - i;
      if ( a2 - i > 0x100000 )
        v7 = 0x100000;
      if ( !byte_1C00AB32E )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C00A3464 )
      {
        if ( byte_1C00AB32F )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00A8FC0 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C00A3464 )
      {
        if ( byte_1C00AB32F )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00A8FC0 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      _mm_lfence();
      _enable();
    }
  }
}

/*
 * XREFs of HviFillMemory @ 0x1C00727F4
 * Callers:
 *     NtfsFillIrpBuffer @ 0x1C001632C (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1C0050464 (NtfsFillMdl.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C0037AC0 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C0037AD0 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C0037AE0 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C00729C0 (HvipApertureDetectParameters.c)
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
      if ( !byte_1C00AF214 )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C00A7484 )
      {
        if ( byte_1C00AF215 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00AD028 )
        {
          HvipApertureIntelVmcall();
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C00A7484 )
      {
        if ( byte_1C00AF215 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00AD028 )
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

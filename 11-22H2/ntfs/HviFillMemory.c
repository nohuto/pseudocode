/*
 * XREFs of HviFillMemory @ 0x1C00727B4
 * Callers:
 *     NtfsFillIrpBuffer @ 0x1C001632C (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1C0050424 (NtfsFillMdl.c)
 * Callees:
 *     HvipApertureVmfuncSwitchEptp @ 0x1C0037A60 (HvipApertureVmfuncSwitchEptp.c)
 *     HvipApertureIntelVmcall @ 0x1C0037A70 (HvipApertureIntelVmcall.c)
 *     HvipApertureAmdVmcall @ 0x1C0037A80 (HvipApertureAmdVmcall.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     HvipApertureDetectParameters @ 0x1C0072980 (HvipApertureDetectParameters.c)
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
      if ( !byte_1C00AF204 )
        HvipApertureDetectParameters();
      _disable();
      if ( !byte_1C00A7484 )
      {
        if ( byte_1C00AF205 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00AD020 )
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
        if ( byte_1C00AF205 )
        {
          HvipApertureVmfuncSwitchEptp();
        }
        else if ( byte_1C00AD020 )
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

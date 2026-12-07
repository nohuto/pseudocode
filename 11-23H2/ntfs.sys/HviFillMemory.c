/*
 * XREFs of HviFillMemory
 * Callers:
 *     NtfsFillIrpBuffer
 *     NtfsFillMdl
 * Callees:
 *     HvipApertureAmdVmcall
 *     HvipApertureDetectParameters
 *     HvipApertureIntelVmcall
 *     HvipApertureVmfuncSwitchEptp
 *     memset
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
      {
        v7 = 0x100000;
      }
      if ( !byte_1C00AF1F4 )
      {
        HvipApertureDetectParameters();
      }
      _disable();
      if ( !byte_1C00A7484 )
      {
        if ( byte_1C00AF1F5 )
        {
          HvipApertureVmfuncSwitchEptp(1LL);
        }
        else if ( byte_1C00AD018 )
        {
          HvipApertureIntelVmcall(6LL, 1LL, 0LL);
        }
        else
        {
          HvipApertureAmdVmcall();
        }
      }
      memset((void *)(a1 + i), v4, v7);
      if ( !byte_1C00A7484 )
      {
        if ( byte_1C00AF1F5 )
        {
          HvipApertureVmfuncSwitchEptp(0LL);
        }
        else if ( byte_1C00AD018 )
        {
          HvipApertureIntelVmcall(6LL, 0LL, 0LL);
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

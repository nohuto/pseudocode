/*
 * XREFs of HviGetHardwareFeatures
 * Callers:
 *     EtwpTraceSystemInitialization
 *     HalpInterruptInitDiscard
 *     HalpIommuInitDiscard
 *     HalpIommuInitializeAll
 *     HalpWdatDiscover
 *     HvipApertureDetectParameters
 *     HvlGetSystemPasidCapabilities
 *     HvlpDetermineEnlightenments
 *     HvlQueryDetailInfo
 *     HvlQueryVsmProtectionInfo
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorVendorAndMaxFunction
 */

__int64 __fastcall HviGetHardwareFeatures(__int64 a1)
{
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0LL;
  HviGetHypervisorVendorAndMaxFunction(&v7);
  _RAX = 1073741830LL;
  if ( (unsigned int)v7 < 0x40000006 )
  {
    result = 0LL;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    __asm { cpuid }
    *(_DWORD *)a1 = result;
    *(_DWORD *)(a1 + 4) = _RBX;
    *(_DWORD *)(a1 + 8) = _RCX;
    *(_DWORD *)(a1 + 12) = _RDX;
  }
  return result;
}

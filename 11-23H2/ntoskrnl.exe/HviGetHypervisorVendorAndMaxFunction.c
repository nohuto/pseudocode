/*
 * XREFs of HviGetHypervisorVendorAndMaxFunction
 * Callers:
 *     HviGetHardwareFeatures
 *     HviGetIptFeatures
 *     HvlGetSystemPasidCapabilities
 *     HvlpHvIdentityInfoCallback
 *     HvlQueryDetailInfo
 * Callees:
 *     HviIsAnyHypervisorPresent
 */

__int64 __fastcall HviGetHypervisorVendorAndMaxFunction(_DWORD *a1)
{
  __int64 result; // rax

  result = HviIsAnyHypervisorPresent();
  if ( (_BYTE)result )
  {
    _RAX = 0x40000000LL;
    __asm { cpuid }
    *a1 = result;
    a1[1] = _RBX;
    a1[2] = _RCX;
    a1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)a1 = 0LL;
    *((_QWORD *)a1 + 1) = 0LL;
  }
  return result;
}

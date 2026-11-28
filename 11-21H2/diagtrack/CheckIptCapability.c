/*
 * XREFs of CheckIptCapability @ 0x180178714
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     CpuIsBroadwell @ 0x180286934 (CpuIsBroadwell.c)
 *     HviGetIptFeatures @ 0x180286C7C (HviGetIptFeatures.c)
 */

bool CheckIptCapability()
{
  char v20; // r8
  __int128 v27; // [rsp+20h] [rbp-20h] BYREF

  _RAX = 0LL;
  __asm { cpuid }
  v27 = 0LL;
  LODWORD(v27) = _RAX;
  if ( (_DWORD)_RBX != 1970169159 )
    return 0;
  if ( (_DWORD)_RCX != 1818588270 )
    return 0;
  if ( (_DWORD)_RDX != 1231384169 )
    return 0;
  LODWORD(v27) = 0;
  _RAX = 0LL;
  __asm { cpuid }
  *(_QWORD *)((char *)&v27 + 4) = __PAIR64__(_RCX, _RBX);
  HIDWORD(v27) = _RDX;
  if ( (int)_RAX < 20 )
    return 0;
  if ( (unsigned __int8)CpuIsBroadwell(_RCX, _RDX) )
    return 0;
  _RAX = 7LL;
  __asm { cpuid }
  *(_QWORD *)&v27 = (unsigned int)_RAX;
  *((_QWORD *)&v27 + 1) = __PAIR64__(_RDX, _RCX);
  if ( (_RBX & 0x2000000) == 0 )
  {
    HviGetIptFeatures(&v27);
    if ( (v27 & 0xFFFFF000) == 0 )
      return 0;
  }
  _RAX = 20LL;
  __asm { cpuid }
  v20 = _RCX;
  if ( (int)_RAX > 0 )
  {
    _RAX = 20LL;
    __asm { cpuid }
  }
  return (v20 & 1) != 0;
}

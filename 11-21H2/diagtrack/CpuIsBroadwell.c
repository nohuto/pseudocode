/*
 * XREFs of CpuIsBroadwell @ 0x180286934
 * Callers:
 *     CheckIptCapability @ 0x180178714 (CheckIptCapability.c)
 * Callees:
 *     <none>
 */

bool CpuIsBroadwell()
{
  unsigned int v5; // ecx
  int v6; // edx
  bool result; // al

  _RAX = 1LL;
  __asm { cpuid }
  result = 0;
  if ( (_RAX & 0xF00) == 0x600 )
  {
    v5 = ((unsigned __int64)(_RAX & 0xF0 | ((unsigned int)_RAX >> 8) & 0xF00) >> 4) - 61;
    if ( v5 <= 0x19 )
    {
      v6 = 33817601;
      if ( _bittest(&v6, v5) )
        return 1;
    }
  }
  return result;
}

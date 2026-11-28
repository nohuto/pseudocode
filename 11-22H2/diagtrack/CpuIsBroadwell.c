/*
 * XREFs of CpuIsBroadwell @ 0x1802C4440
 * Callers:
 *     CheckIptCapability @ 0x180166A70 (CheckIptCapability.c)
 * Callees:
 *     <none>
 */

bool CpuIsBroadwell()
{
  int v5; // ecx
  int v6; // ebx
  bool result; // al

  _RAX = 1LL;
  __asm { cpuid }
  if ( (BYTE1(_RAX) & 0xF) != 6 )
    return 0;
  v5 = (unsigned __int64)(_RAX & 0xF0 | ((unsigned int)_RAX >> 8) & 0xF00) >> 4;
  result = (unsigned int)(v5 - 61) <= 0x12 && (v6 = 263169, _bittest(&v6, v5 - 61)) || v5 == 86;
  return result;
}

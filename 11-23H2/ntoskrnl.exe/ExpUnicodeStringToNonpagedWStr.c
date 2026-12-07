/*
 * XREFs of ExpUnicodeStringToNonpagedWStr
 * Callers:
 *     ExGetFirmwareEnvironmentVariable
 *     ExSetFirmwareEnvironmentVariable
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

_WORD *__fastcall ExpUnicodeStringToNonpagedWStr(const void **a1)
{
  unsigned __int64 v1; // rdi
  _WORD *Pool2; // rax
  _WORD *v4; // rbx

  v1 = *(unsigned __int16 *)a1;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v1 + 2, 'rvnE');
  v4 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, a1[1], (unsigned int)v1);
    v4[v1 >> 1] = 0;
  }
  return v4;
}

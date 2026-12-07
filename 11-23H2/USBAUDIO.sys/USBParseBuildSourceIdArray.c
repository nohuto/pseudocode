/*
 * XREFs of USBParseBuildSourceIdArray
 * Callers:
 *     USBParseExtensionUnit
 *     USBParseMixerUnit
 *     USBParseProcessUnit
 *     USBParseSelectorUnit
 * Callees:
 *     <none>
 */

_DWORD *__fastcall USBParseBuildSourceIdArray(unsigned int a1, unsigned __int8 *a2)
{
  __int64 v4; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  int v8; // eax

  v4 = a1;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a1, 'AbxE');
  v6 = Pool2;
  if ( Pool2 && a1 )
  {
    v7 = Pool2;
    do
    {
      v8 = *a2++;
      *v7++ = v8;
      --v4;
    }
    while ( v4 );
  }
  return v6;
}

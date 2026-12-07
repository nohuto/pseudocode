/*
 * XREFs of PREALLOCMEM2
 * Callers:
 *     ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 * Callees:
 *     memmove
 *     memset
 *     PALLOCNOZ
 *     Win32FreePool
 */

char *__fastcall PREALLOCMEM2(PVOID Buffer, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rbx
  char *v6; // rax
  char *v7; // rdi

  v3 = a2;
  v6 = (char *)PALLOCNOZ(a3, 0x6E727447u);
  v7 = v6;
  if ( v6 )
  {
    if ( (unsigned int)v3 >= a3 )
    {
      v3 = a3;
    }
    memmove(v6, Buffer, (unsigned int)v3);
    Win32FreePool((char *)Buffer);
    memset(&v7[v3], 0, a3 - (unsigned int)v3);
  }
  return v7;
}

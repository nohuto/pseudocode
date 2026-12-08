/*
 * XREFs of _FindPESection
 * Callers:
 *     _IsNonwritableInCurrentImage
 * Callees:
 *     <none>
 */

__int64 __fastcall FindPESection(IMAGE_DOS_HEADER *a1, unsigned __int64 a2)
{
  unsigned int v2; // r9d
  char *v3; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdx

  v2 = 0;
  v3 = (char *)a1 + a1->e_lfanew;
  result = (__int64)&v3[*((unsigned __int16 *)v3 + 10) + 24];
  if ( !*((_WORD *)v3 + 3) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v6 = *(unsigned int *)(result + 12);
    if ( a2 >= v6 && a2 < (unsigned int)(v6 + *(_DWORD *)(result + 8)) )
    {
      break;
    }
    ++v2;
    result += 40LL;
    if ( v2 >= *((unsigned __int16 *)v3 + 3) )
    {
      return 0LL;
    }
  }
  return result;
}

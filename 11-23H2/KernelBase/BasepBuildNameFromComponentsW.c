/*
 * XREFs of BasepBuildNameFromComponentsW @ 0x1800AD438
 * Callers:
 *     FindFirstFileNameW @ 0x1800ACFC0 (FindFirstFileNameW.c)
 *     FindNextFileNameW @ 0x1800AD330 (FindNextFileNameW.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall BasepBuildNameFromComponentsW(unsigned int *a1, __int64 a2, unsigned int *a3, char *a4)
{
  size_t v4; // rbx
  char v8; // si
  int v9; // eax
  unsigned int v10; // ecx
  bool v11; // cc
  __int64 result; // rax

  v4 = *a1;
  if ( (_DWORD)v4 == 2 )
  {
    v8 = 1;
    v9 = 1;
  }
  else
  {
    v8 = 0;
    v9 = 2;
  }
  v10 = v9 + *(_DWORD *)(a2 + 16) + ((unsigned int)v4 >> 1);
  v11 = v10 <= *a3;
  *a3 = v10;
  if ( !v11 )
    return 2147483653LL;
  memcpy_0(a4, a1 + 1, v4);
  if ( !v8 )
  {
    *(_WORD *)&a4[v4] = 92;
    LODWORD(v4) = v4 + 2;
  }
  memcpy_0(&a4[(unsigned int)v4], (const void *)(a2 + 20), 2LL * *(unsigned int *)(a2 + 16));
  result = 0LL;
  *(_WORD *)&a4[(unsigned int)(v4 + 2 * *(_DWORD *)(a2 + 16))] = 0;
  return result;
}

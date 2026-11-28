/*
 * XREFs of ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x180145E10
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180145F44 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathRelativePathToA @ 0x1801469E0 (PathRelativePathToA.c)
 * Callees:
 *     StringCopyWorkerA_0 @ 0x1800F5658 (StringCopyWorkerA_0.c)
 */

__int64 __fastcall StringCchCatA(char *a1, __int64 a2, const char *a3)
{
  __int64 v5; // r9
  char *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = a2;
    v6 = a1;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 );
    v7 = v5 == 0 ? 0x80070057 : 0;
    if ( v5 )
    {
      v8 = (a2 - v5) & -(__int64)(v5 != 0);
      return (unsigned int)StringCopyWorkerA_0(&a1[v8], a2 - v8, 0LL, a3, 0x7FFFFFFEuLL);
    }
  }
  return v7;
}

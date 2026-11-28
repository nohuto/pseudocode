/*
 * XREFs of ?StringCchCatA@@YAJPEAD_KPEBD@Z @ 0x1801133B8
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180113450 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathRelativePathToA @ 0x180114190 (PathRelativePathToA.c)
 * Callees:
 *     StringCopyWorkerA @ 0x1800ADFEC (StringCopyWorkerA.c)
 */

HRESULT __fastcall StringCchCatA(char *a1, __int64 a2, const char *a3)
{
  __int64 v4; // r9
  char *v5; // rax
  __int64 v6; // r8
  HRESULT result; // eax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    return -2147024809;
  v4 = a2;
  v5 = a1;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 )
  {
    v6 = (a2 - v4) & -(__int64)(v4 != 0);
    return StringCopyWorkerA(&a1[v6], a2 - v6, 0LL, a3, 0x7FFFFFFEuLL);
  }
  return result;
}

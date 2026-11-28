/*
 * XREFs of ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x18042E638
 * Callers:
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z @ 0x18042FCEC (-_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B575C (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

__int64 __fastcall CShellUrl::_GetNextPossibleFullPath(
        CShellUrl *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3,
        unsigned __int16 *a4,
        unsigned int a5,
        int *a6)
{
  PWSTR v9; // rax
  PCWSTR v10; // r14
  int v11; // ebx
  const unsigned __int16 *v12; // rdi
  unsigned int v14; // ecx

  v9 = StrChrW(*a3, 0x20u);
  v11 = 0;
  v12 = v9;
  if ( **a3 )
  {
    if ( !v9 )
    {
      v10 = *a3;
      v12 = &v10[lstrlenW(*a3)];
    }
    v14 = 259;
    if ( (unsigned int)(v12 - a2) < 0x103 )
      v14 = v12 - a2;
    StringCchCopyNW(a4, 0x104uLL, a2, v14);
    if ( a6 )
    {
      LOBYTE(v11) = *v12 == 32;
      *a6 = v11;
    }
    *a3 = v12;
    return 0LL;
  }
  else
  {
    if ( a6 )
      *a6 = 0;
    return 2147500037LL;
  }
}

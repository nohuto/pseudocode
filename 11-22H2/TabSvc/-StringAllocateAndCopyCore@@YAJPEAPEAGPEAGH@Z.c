/*
 * XREFs of ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000F410
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180006C50 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000FF3C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FF94 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall StringAllocateAndCopyCore(unsigned __int16 **a1, char *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // r8
  unsigned __int16 *v8; // rcx
  int v9; // esi
  unsigned __int64 v10; // rdx
  char *v11; // rdi
  unsigned __int16 v12; // ax

  *a1 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&a2[2 * v4] );
  v5 = (int)v4 + 1LL;
  v6 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  v7 = v6;
  *a1 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  if ( v5 - 1 > 0x7FFFFFFE )
  {
    v9 = -2147024809;
    if ( v5 )
    {
      *v6 = 0;
      goto LABEL_16;
    }
  }
  else
  {
    v8 = v6;
    v9 = 0;
    v10 = 2147483646 - v5;
    v11 = (char *)(a2 - (char *)v6);
    while ( v10 + v5 )
    {
      v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
      if ( !v12 )
      {
        if ( !v5 )
        {
LABEL_9:
          --v8;
          v9 = -2147024774;
          break;
        }
        break;
      }
      *v8++ = v12;
      if ( !--v5 )
        goto LABEL_9;
    }
    *v8 = 0;
  }
  if ( v9 < 0 )
  {
LABEL_16:
    operator delete[](v7);
    *a1 = 0LL;
  }
  return (unsigned int)v9;
}

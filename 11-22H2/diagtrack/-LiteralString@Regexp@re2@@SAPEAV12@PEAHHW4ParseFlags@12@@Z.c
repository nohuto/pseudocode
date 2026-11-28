/*
 * XREFs of ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1802C8108
 * Callers:
 *     re2::IsAnchorEnd @ 0x1802CAE88 (re2--IsAnchorEnd.c)
 *     re2::IsAnchorStart @ 0x1802CB044 (re2--IsAnchorStart.c)
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CFBC4 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1802DA250 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ?AddRuneToString@Regexp@re2@@AEAAXH@Z @ 0x1802C7590 (-AddRuneToString@Regexp@re2@@AEAAXH@Z.c)
 */

char *__fastcall re2::Regexp::LiteralString(int *a1, int a2, __int16 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  char *result; // rax
  int v8; // ebx
  char *v9; // rbx

  v3 = 0LL;
  v4 = a2;
  if ( a2 > 0 )
  {
    if ( a2 == 1 )
    {
      v8 = *a1;
      result = (char *)operator new(0x28uLL);
      *(_WORD *)result = 3;
      *((_WORD *)result + 1) = a3;
      *((_DWORD *)result + 1) = 1;
      *((_QWORD *)result + 2) = 0LL;
      *((_QWORD *)result + 1) = 0LL;
      *(_OWORD *)(result + 24) = 0LL;
      *((_DWORD *)result + 6) = v8;
    }
    else
    {
      v9 = (char *)operator new(0x28uLL);
      *(_WORD *)v9 = 4;
      *((_WORD *)v9 + 1) = a3;
      *((_DWORD *)v9 + 1) = 1;
      *((_QWORD *)v9 + 2) = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      *(_OWORD *)(v9 + 24) = 0LL;
      if ( v4 )
      {
        do
          re2::Regexp::AddRuneToString((re2::Regexp *)v9, a1[v3++]);
        while ( v3 < v4 );
      }
      return v9;
    }
  }
  else
  {
    result = (char *)operator new(0x28uLL);
    *(_WORD *)result = 2;
    *((_WORD *)result + 1) = a3;
    *((_DWORD *)result + 1) = 1;
    *((_QWORD *)result + 2) = 0LL;
    *((_QWORD *)result + 1) = 0LL;
    *(_OWORD *)(result + 24) = 0LL;
  }
  return result;
}

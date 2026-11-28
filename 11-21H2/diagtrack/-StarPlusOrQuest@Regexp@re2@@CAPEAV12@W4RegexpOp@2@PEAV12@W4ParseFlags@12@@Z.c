/*
 * XREFs of ?StarPlusOrQuest@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAV12@W4ParseFlags@12@@Z @ 0x18028B9D4
 * Callers:
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x18029E4B0 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 */

unsigned __int16 *__fastcall re2::Regexp::StarPlusOrQuest(int a1, unsigned __int16 *a2, int a3)
{
  unsigned __int16 v4; // si
  int v5; // edx
  char v6; // di
  unsigned __int16 *result; // rax
  __int64 v8; // rdx
  char *v9; // rdi
  struct re2::Regexp **v10; // rsi
  re2::Regexp **v11; // rcx
  struct re2::Regexp *v12; // rax

  v4 = a3;
  v5 = *(unsigned __int8 *)a2;
  v6 = a1;
  if ( a1 == v5 && a3 == a2[1] )
    return a2;
  if ( (unsigned __int8)(v5 - 7) <= 2u && a3 == a2[1] )
  {
    if ( (_BYTE)v5 == 7 )
      return a2;
    v9 = (char *)operator new(0x28uLL);
    *((_WORD *)v9 + 1) = v4;
    v10 = (struct re2::Regexp **)(v9 + 8);
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 1) = 0LL;
    v11 = (re2::Regexp **)(a2 + 4);
    *((_DWORD *)v9 + 1) = 1;
    *(_WORD *)v9 = 7;
    *(_OWORD *)(v9 + 24) = 0LL;
    *((_WORD *)v9 + 3) = 1;
    if ( a2[3] > 1u )
      v11 = (re2::Regexp **)*v11;
    v12 = re2::Regexp::Incref(*v11, v8);
    if ( *((_WORD *)v9 + 3) > 1u )
      v10 = (struct re2::Regexp **)*v10;
    *v10 = v12;
    re2::Regexp::Decref((re2::Regexp *)a2);
    return (unsigned __int16 *)v9;
  }
  else
  {
    result = (unsigned __int16 *)operator new(0x28uLL);
    *(_BYTE *)result = v6;
    *((_BYTE *)result + 1) = 0;
    *((_DWORD *)result + 1) = 1;
    result[1] = v4;
    *((_QWORD *)result + 2) = 0LL;
    *(_OWORD *)(result + 12) = 0LL;
    result[3] = 1;
    *((_QWORD *)result + 1) = a2;
  }
  return result;
}

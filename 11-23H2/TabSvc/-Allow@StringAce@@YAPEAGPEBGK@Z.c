/*
 * XREFs of ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800132F4
 * Callers:
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x18000B300 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FFA8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000FFE8 (--3@YAXPEAX@Z.c)
 *     ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x18001353C (-_ace@StringAce@@YAPEAGPEBG00@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int16 *__fastcall StringAce::Allow(StringAce *this, const unsigned __int16 *a2)
{
  int v2; // ebx
  _WORD *v4; // rdi
  const unsigned __int16 *v5; // r9
  _WORD *v6; // r10
  StringAce *v7; // rcx
  __int64 v8; // rax
  unsigned __int16 *v9; // rbx

  v2 = (int)a2;
  v4 = operator new(0x16uLL);
  *(_DWORD *)v4 = 7864368;
  v4[10] = 0;
  LODWORD(v5) = 0;
  v6 = v4 + 9;
  do
  {
    v7 = (StringAce *)(unsigned int)(4 * (_DWORD)v5);
    *v6 = *(_WORD *)&a0123456789abcd[2
                                   * ((unsigned __int64)(v2 & (unsigned int)(15 << (4 * (_BYTE)v5))) >> (4 * (unsigned __int8)v5))];
    v5 = (const unsigned __int16 *)(unsigned int)((_DWORD)v5 + 1);
    --v6;
  }
  while ( (int)v5 < 8 );
  v8 = -1LL;
  do
    ++v8;
  while ( v4[v8] );
  v9 = StringAce::_ace(v7, (const unsigned __int16 *)this, v4, v5);
  operator delete(v4);
  return v9;
}

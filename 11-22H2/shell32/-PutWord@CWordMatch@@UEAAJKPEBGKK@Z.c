/*
 * XREFs of ?PutWord@CWordMatch@@UEAAJKPEBGKK@Z @ 0x18029C060
 * Callers:
 *     <none>
 * Callees:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1802A0824 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 */

__int64 __fastcall CWordMatch::PutWord(CWordMatch *this, signed int a2, const unsigned __int16 *a3)
{
  __int64 v3; // r13
  signed int v4; // r9d
  int v5; // r10d
  unsigned int v6; // esi
  const unsigned __int16 *v9; // rdi
  const unsigned __int16 *v10; // rbp
  __int64 v11; // rdx
  unsigned __int64 i; // rax
  const unsigned __int16 *v13; // rax
  int v14; // ebx
  unsigned int v15; // eax
  bool v16; // zf
  unsigned int v18; // [rsp+20h] [rbp-28h]

  v3 = a2;
  v4 = 0;
  v5 = 0;
  v6 = a2;
  v9 = a3;
  v10 = a3;
  do
  {
    if ( *((_DWORD *)this + 136) )
      break;
    v11 = v9 - a3;
    if ( v11 >= v3 )
      break;
    for ( i = 0LL; i < 3; ++i )
    {
      if ( *v9 == asc_18076B478[i] )
      {
        v14 = 0;
        v16 = v5 == 1;
        goto LABEL_13;
      }
    }
    v13 = v9;
    v14 = 1;
    if ( v5 )
      v13 = v10;
    v10 = v13;
    v15 = v6 + 1;
    v6 = 1;
    if ( v5 )
      v6 = v15;
    v16 = v11 == (_DWORD)v3 - 1;
LABEL_13:
    if ( v16 )
      v4 = CWordMatch::_PutWordMatch(this, v6, v10, v4, v18);
    ++v9;
    v5 = v14;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}

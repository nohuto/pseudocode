/*
 * XREFs of ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DC10
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x18028A6B0 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x18029D54C (-CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z.c)
 *     re2::ChildArgsChanged @ 0x18029D68C (re2--ChildArgsChanged.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x18029D920 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 */

struct re2::Regexp *__fastcall re2::CoalesceWalker::PostVisit(
        re2::CoalesceWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3,
        struct re2::Regexp *a4,
        struct re2::Regexp **a5)
{
  int v5; // ebx
  char *v8; // rax
  __int16 v9; // dx
  char *v10; // rsi
  char *v11; // r14
  signed __int64 v12; // r15
  re2::Regexp **v13; // rsi
  int v14; // ebp
  struct re2::Regexp **i; // r14
  int v16; // eax
  int v17; // eax
  int v18; // ebp
  struct re2::Regexp **v19; // r14
  int v20; // r15d
  int v21; // r14d
  __int64 v22; // rdx
  int v23; // ecx
  char *v24; // rax
  __int16 v25; // dx
  char *v26; // r12
  re2::Regexp **v27; // r15
  char *v28; // rax
  __int16 v29; // dx
  char *v30; // r15
  char *v31; // r14
  signed __int64 v32; // rsi

  v5 = 0;
  if ( !*((_WORD *)a2 + 3) )
    return re2::Regexp::Incref(a2, (__int64)a2);
  if ( *(_BYTE *)a2 != 5 )
  {
    if ( !re2::ChildArgsChanged((__int64)a2, a5) )
      return re2::Regexp::Incref(a2, (__int64)a2);
    v8 = (char *)operator new(0x28uLL);
    v9 = *((_WORD *)a2 + 1);
    v10 = v8;
    *v8 = *(_BYTE *)a2;
    v11 = v8 + 8;
    *((_QWORD *)v8 + 1) = 0LL;
    v8[1] = 0;
    *((_WORD *)v8 + 1) = v9;
    *((_DWORD *)v8 + 1) = 1;
    *((_QWORD *)v8 + 2) = 0LL;
    *(_OWORD *)(v8 + 24) = 0LL;
    re2::Regexp::AllocSub((re2::Regexp *)v8, *((unsigned __int16 *)a2 + 3));
    if ( *((_WORD *)v10 + 3) > 1u )
      v11 = *(char **)v11;
    if ( *((_WORD *)a2 + 3) )
    {
      v12 = (char *)a5 - v11;
      do
      {
        ++v5;
        *(_QWORD *)v11 = *(_QWORD *)&v11[v12];
        v11 += 8;
      }
      while ( v5 < *((unsigned __int16 *)a2 + 3) );
    }
    if ( *(_BYTE *)a2 == 10 )
    {
      *((_DWORD *)v10 + 7) = *((_DWORD *)a2 + 7);
    }
    else if ( *(_BYTE *)a2 != 11 )
    {
      return (struct re2::Regexp *)v10;
    }
    *((_DWORD *)v10 + 6) = *((_DWORD *)a2 + 6);
    return (struct re2::Regexp *)v10;
  }
  v13 = a5;
  v14 = 0;
  for ( i = a5; ; ++i )
  {
    v16 = *((unsigned __int16 *)a2 + 3);
    if ( v14 >= v16 )
      break;
    if ( ++v14 < v16 && re2::CoalesceWalker::CanCoalesce(*i, i[1]) )
    {
      v17 = *((unsigned __int16 *)a2 + 3);
      v18 = 0;
      if ( *((_WORD *)a2 + 3) )
      {
        v19 = a5;
        do
        {
          v20 = v18 + 1;
          if ( v18 + 1 < v17 && re2::CoalesceWalker::CanCoalesce(*v19, v19[1]) )
            re2::CoalesceWalker::DoCoalesce(&a5[v18], &a5[v20]);
          v17 = *((unsigned __int16 *)a2 + 3);
          ++v19;
          ++v18;
        }
        while ( v20 < v17 );
      }
      v21 = 0;
      v22 = 0LL;
      if ( (_WORD)v17 )
      {
        do
        {
          v23 = v21++;
          if ( *(_BYTE *)a5[v22] != 2 )
            v21 = v23;
          ++v22;
        }
        while ( v22 < (unsigned __int16)v17 );
      }
      v24 = (char *)operator new(0x28uLL);
      v25 = *((_WORD *)a2 + 1);
      v26 = v24;
      *v24 = *(_BYTE *)a2;
      v27 = (re2::Regexp **)(v24 + 8);
      *((_WORD *)v24 + 1) = v25;
      *((_QWORD *)v24 + 1) = 0LL;
      v24[1] = 0;
      *((_DWORD *)v24 + 1) = 1;
      *((_QWORD *)v24 + 2) = 0LL;
      *(_OWORD *)(v24 + 24) = 0LL;
      re2::Regexp::AllocSub((re2::Regexp *)v24, *((unsigned __int16 *)a2 + 3) - v21);
      if ( *((_WORD *)v26 + 3) > 1u )
        v27 = (re2::Regexp **)*v27;
      if ( *((_WORD *)a2 + 3) )
      {
        do
        {
          if ( *(_BYTE *)*v13 == 2 )
            re2::Regexp::Decref(*v13);
          else
            *v27++ = *v13;
          ++v5;
          ++v13;
        }
        while ( v5 < *((unsigned __int16 *)a2 + 3) );
      }
      return (struct re2::Regexp *)v26;
    }
  }
  if ( !re2::ChildArgsChanged((__int64)a2, a5) )
    return re2::Regexp::Incref(a2, (__int64)a2);
  v28 = (char *)operator new(0x28uLL);
  v29 = *((_WORD *)a2 + 1);
  v30 = v28;
  *v28 = *(_BYTE *)a2;
  v31 = v28 + 8;
  *((_QWORD *)v28 + 1) = 0LL;
  v28[1] = 0;
  *((_WORD *)v28 + 1) = v29;
  *((_DWORD *)v28 + 1) = 1;
  *((_QWORD *)v28 + 2) = 0LL;
  *(_OWORD *)(v28 + 24) = 0LL;
  re2::Regexp::AllocSub((re2::Regexp *)v28, *((unsigned __int16 *)a2 + 3));
  if ( *((_WORD *)v30 + 3) > 1u )
    v31 = *(char **)v31;
  if ( *((_WORD *)a2 + 3) )
  {
    v32 = (char *)a5 - v31;
    do
    {
      ++v5;
      *(_QWORD *)v31 = *(_QWORD *)&v31[v32];
      v31 += 8;
    }
    while ( v5 < *((unsigned __int16 *)a2 + 3) );
  }
  return (struct re2::Regexp *)v30;
}

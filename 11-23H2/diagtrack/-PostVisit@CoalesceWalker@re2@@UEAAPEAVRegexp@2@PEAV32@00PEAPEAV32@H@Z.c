/*
 * XREFs of ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802D92B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x1802C63A8 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C6DC4 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z @ 0x1802D8B6C (-CanCoalesce@CoalesceWalker@re2@@CA_NPEAVRegexp@2@0@Z.c)
 *     re2::ChildArgsChanged @ 0x1802D8CAC (re2--ChildArgsChanged.c)
 *     ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1802D8FB0 (-DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z.c)
 */

struct re2::Regexp *__fastcall re2::CoalesceWalker::PostVisit(
        re2::CoalesceWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3,
        struct re2::Regexp *a4,
        struct re2::Regexp **a5)
{
  int v6; // ebx
  __int64 v7; // rdx
  char *v9; // rax
  __int16 v10; // dx
  char *v11; // rsi
  char *v12; // r14
  signed __int64 v13; // r15
  re2::Regexp **v14; // rsi
  int v15; // ebp
  struct re2::Regexp **v16; // rcx
  struct re2::Regexp **v17; // r14
  int v18; // eax
  int v19; // ebp
  struct re2::Regexp **v20; // r14
  int v21; // r15d
  int v22; // r14d
  __int64 v23; // rdx
  int v24; // ecx
  char *v25; // rax
  __int16 v26; // dx
  char *v27; // r12
  re2::Regexp **v28; // r15
  char *v29; // rax
  __int16 v30; // dx
  char *v31; // r15
  char *v32; // r14
  signed __int64 v33; // rsi

  v6 = 0;
  v7 = *((unsigned __int16 *)a2 + 3);
  if ( !(_WORD)v7 )
    return re2::Regexp::Incref(a2, v7);
  if ( *(_BYTE *)a2 != 5 )
  {
    if ( !re2::ChildArgsChanged((__int64)a2, a5) )
      return re2::Regexp::Incref(a2, v7);
    v9 = (char *)operator new(0x28uLL);
    v10 = *((_WORD *)a2 + 1);
    v11 = v9;
    *v9 = *(_BYTE *)a2;
    v12 = v9 + 8;
    *((_QWORD *)v9 + 1) = 0LL;
    v9[1] = 0;
    *((_WORD *)v9 + 1) = v10;
    *((_DWORD *)v9 + 1) = 1;
    *((_QWORD *)v9 + 2) = 0LL;
    *(_OWORD *)(v9 + 24) = 0LL;
    re2::Regexp::AllocSub((re2::Regexp *)v9, *((unsigned __int16 *)a2 + 3));
    if ( *((_WORD *)v11 + 3) > 1u )
      v12 = *(char **)v12;
    if ( *((_WORD *)a2 + 3) )
    {
      v13 = (char *)a5 - v12;
      do
      {
        ++v6;
        *(_QWORD *)v12 = *(_QWORD *)&v12[v13];
        v12 += 8;
      }
      while ( v6 < *((unsigned __int16 *)a2 + 3) );
    }
    if ( *(_BYTE *)a2 == 10 )
    {
      *((_DWORD *)v11 + 7) = *((_DWORD *)a2 + 7);
    }
    else if ( *(_BYTE *)a2 != 11 )
    {
      return (struct re2::Regexp *)v11;
    }
    *((_DWORD *)v11 + 6) = *((_DWORD *)a2 + 6);
    return (struct re2::Regexp *)v11;
  }
  v14 = a5;
  v15 = 0;
  v16 = a5;
  while ( v15 < (unsigned __int16)v7 )
  {
    v17 = v16 + 1;
    if ( ++v15 < (unsigned __int16)v7 )
    {
      if ( re2::CoalesceWalker::CanCoalesce(*v16, *v17) )
      {
        LOWORD(v18) = *((_WORD *)a2 + 3);
        v19 = 0;
        if ( (_WORD)v18 )
        {
          v20 = a5;
          do
          {
            v21 = v19 + 1;
            if ( v19 + 1 < (unsigned __int16)v18 && re2::CoalesceWalker::CanCoalesce(*v20, v20[1]) )
              re2::CoalesceWalker::DoCoalesce(&a5[v19], &a5[v21]);
            v18 = *((unsigned __int16 *)a2 + 3);
            ++v20;
            ++v19;
          }
          while ( v21 < v18 );
        }
        v22 = 0;
        v23 = 0LL;
        if ( (_WORD)v18 )
        {
          do
          {
            v24 = v22++;
            if ( *(_BYTE *)a5[v23] != 2 )
              v22 = v24;
            ++v23;
          }
          while ( v23 < (unsigned __int16)v18 );
        }
        v25 = (char *)operator new(0x28uLL);
        v26 = *((_WORD *)a2 + 1);
        v27 = v25;
        *v25 = *(_BYTE *)a2;
        v28 = (re2::Regexp **)(v25 + 8);
        *((_WORD *)v25 + 1) = v26;
        *((_QWORD *)v25 + 1) = 0LL;
        v25[1] = 0;
        *((_DWORD *)v25 + 1) = 1;
        *((_QWORD *)v25 + 2) = 0LL;
        *(_OWORD *)(v25 + 24) = 0LL;
        re2::Regexp::AllocSub((re2::Regexp *)v25, *((unsigned __int16 *)a2 + 3) - v22);
        if ( *((_WORD *)v27 + 3) > 1u )
          v28 = (re2::Regexp **)*v28;
        if ( *((_WORD *)a2 + 3) )
        {
          do
          {
            if ( *(_BYTE *)*v14 == 2 )
              re2::Regexp::Decref(*v14);
            else
              *v28++ = *v14;
            ++v6;
            ++v14;
          }
          while ( v6 < *((unsigned __int16 *)a2 + 3) );
        }
        return (struct re2::Regexp *)v27;
      }
      LOWORD(v7) = *((_WORD *)a2 + 3);
    }
    v16 = v17;
  }
  if ( !re2::ChildArgsChanged((__int64)a2, a5) )
    return re2::Regexp::Incref(a2, v7);
  v29 = (char *)operator new(0x28uLL);
  v30 = *((_WORD *)a2 + 1);
  v31 = v29;
  *v29 = *(_BYTE *)a2;
  v32 = v29 + 8;
  *((_QWORD *)v29 + 1) = 0LL;
  v29[1] = 0;
  *((_WORD *)v29 + 1) = v30;
  *((_DWORD *)v29 + 1) = 1;
  *((_QWORD *)v29 + 2) = 0LL;
  *(_OWORD *)(v29 + 24) = 0LL;
  re2::Regexp::AllocSub((re2::Regexp *)v29, *((unsigned __int16 *)a2 + 3));
  if ( *((_WORD *)v31 + 3) > 1u )
    v32 = *(char **)v32;
  if ( *((_WORD *)a2 + 3) )
  {
    v33 = (char *)a5 - v32;
    do
    {
      ++v6;
      *(_QWORD *)v32 = *(_QWORD *)&v32[v33];
      v32 += 8;
    }
    while ( v6 < *((unsigned __int16 *)a2 + 3) );
  }
  return (struct re2::Regexp *)v31;
}

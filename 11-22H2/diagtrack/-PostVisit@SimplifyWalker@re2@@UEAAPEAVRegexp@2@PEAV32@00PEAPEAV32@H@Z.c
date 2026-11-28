/*
 * XREFs of ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802DA810
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x1802C7648 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C8064 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     re2::ChildArgsChanged @ 0x1802D9F4C (re2--ChildArgsChanged.c)
 *     ?SimplifyCharClass@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@@Z @ 0x1802DADBC (-SimplifyCharClass@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@@Z.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x1802DAE40 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct re2::Regexp *__fastcall re2::SimplifyWalker::PostVisit(
        re2::SimplifyWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3,
        struct re2::Regexp *a4,
        struct re2::Regexp **a5)
{
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  int v11; // esi
  char *v12; // r15
  __int16 v13; // dx
  char *v14; // r14
  signed __int64 v15; // r12
  struct re2::Regexp *result; // rax
  re2::Regexp *v17; // rdi
  __int64 v18; // rbx
  re2::Regexp *v19; // r14
  re2::Regexp *v20; // rax
  re2::Regexp *v21; // rcx
  __int16 v22; // dx
  re2::Regexp *v23; // rbp
  re2::Regexp *v24; // rax
  __int16 v25; // cx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  LogMessage *v32; // rax
  __int64 v33; // rax
  _BYTE v34[240]; // [rsp+20h] [rbp-118h] BYREF

  v6 = *(unsigned __int8 *)a2;
  if ( v6 > 0xB )
  {
    if ( v6 > 0x11 )
    {
      v30 = v6 - 18;
      if ( !v30 )
        goto LABEL_46;
      v31 = v30 - 1;
      if ( !v31 )
        goto LABEL_46;
      v29 = v31 - 1;
      if ( !v29 )
      {
        result = re2::SimplifyWalker::SimplifyCharClass(a2);
        goto LABEL_33;
      }
    }
    else
    {
      if ( v6 == 17 )
        goto LABEL_46;
      v26 = v6 - 12;
      if ( !v26 )
        goto LABEL_46;
      v27 = v26 - 1;
      if ( !v27 )
        goto LABEL_46;
      v28 = v27 - 1;
      if ( !v28 )
        goto LABEL_46;
      v29 = v28 - 1;
      if ( !v29 )
        goto LABEL_46;
    }
    if ( v29 != 1 )
      goto LABEL_52;
    goto LABEL_46;
  }
  if ( v6 == 11 )
  {
    v23 = *a5;
    v24 = (struct re2::Regexp *)((char *)a2 + 8);
    if ( *((_WORD *)a2 + 3) > 1u )
      v24 = *(re2::Regexp **)v24;
    if ( v23 != *(re2::Regexp **)v24 )
    {
      result = (struct re2::Regexp *)operator new(0x28uLL);
      v25 = *((_WORD *)a2 + 1);
      *(_WORD *)result = 11;
      *((_WORD *)result + 1) = v25;
      *((_DWORD *)result + 1) = 1;
      *((_QWORD *)result + 2) = 0LL;
      *(_OWORD *)((char *)result + 24) = 0LL;
      *((_WORD *)result + 3) = 1;
      *((_QWORD *)result + 1) = v23;
      *((_DWORD *)result + 6) = *((_DWORD *)a2 + 6);
      *((_BYTE *)result + 1) = 1;
      return result;
    }
    v21 = *a5;
    goto LABEL_29;
  }
  if ( v6 > 6 )
  {
    if ( v6 != 7 && v6 != 8 && v6 != 9 )
    {
      v17 = *a5;
      if ( *(_BYTE *)*a5 == 2 )
        return *a5;
      v18 = re2::SimplifyWalker::SimplifyRepeat(
              *a5,
              *((unsigned int *)a2 + 7),
              *((unsigned int *)a2 + 6),
              *((unsigned __int16 *)a2 + 1));
      re2::Regexp::Decref(v17);
      *(_BYTE *)(v18 + 1) = 1;
      return (struct re2::Regexp *)v18;
    }
    v19 = *a5;
    if ( *(_BYTE *)*a5 == 2 )
      return *a5;
    v20 = (struct re2::Regexp *)((char *)a2 + 8);
    if ( *((_WORD *)a2 + 3) > 1u )
      v20 = *(re2::Regexp **)v20;
    if ( v19 == *(re2::Regexp **)v20 )
    {
      v21 = *a5;
LABEL_29:
      re2::Regexp::Decref(v21);
      goto LABEL_11;
    }
    if ( (_BYTE)v6 == *(_BYTE *)v19 && *((_WORD *)a2 + 1) == *((_WORD *)v19 + 1) )
      return *a5;
    result = (struct re2::Regexp *)operator new(0x28uLL);
    v22 = *((_WORD *)a2 + 1);
    *(_BYTE *)result = *(_BYTE *)a2;
    *((_WORD *)result + 1) = v22;
    *((_DWORD *)result + 1) = 1;
    *((_QWORD *)result + 2) = 0LL;
    *(_OWORD *)((char *)result + 24) = 0LL;
    *((_WORD *)result + 3) = 1;
    *((_QWORD *)result + 1) = v19;
LABEL_33:
    *((_BYTE *)result + 1) = 1;
    return result;
  }
  if ( v6 != 6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 )
              goto LABEL_10;
LABEL_52:
            v32 = LogMessage::LogMessage((LogMessage *)v34, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x237u);
            v33 = std::operator<<<std::char_traits<char>>((__int64)v32 + 8, (__int64)"Simplify case not handled: ");
            std::ostream::operator<<(v33, *(unsigned __int8 *)a2);
            LogMessage::~LogMessage((LogMessage *)v34);
            return re2::Regexp::Incref(a2, (__int64)a2);
          }
        }
      }
    }
LABEL_46:
    *((_BYTE *)a2 + 1) = 1;
    return re2::Regexp::Incref(a2, (__int64)a2);
  }
LABEL_10:
  v11 = 0;
  if ( !re2::ChildArgsChanged((__int64)a2, a5) )
  {
LABEL_11:
    *((_BYTE *)a2 + 1) = 1;
    return re2::Regexp::Incref(a2, (__int64)a2);
  }
  v12 = (char *)operator new(0x28uLL);
  v13 = *((_WORD *)a2 + 1);
  *v12 = *(_BYTE *)a2;
  v12[1] = 0;
  *((_WORD *)v12 + 1) = v13;
  *((_DWORD *)v12 + 1) = 1;
  *((_QWORD *)v12 + 2) = 0LL;
  v14 = v12 + 8;
  *((_QWORD *)v12 + 1) = 0LL;
  *(_OWORD *)(v12 + 24) = 0LL;
  re2::Regexp::AllocSub((re2::Regexp *)v12, *((unsigned __int16 *)a2 + 3));
  if ( *((_WORD *)v12 + 3) > 1u )
    v14 = *(char **)v14;
  if ( *((_WORD *)a2 + 3) )
  {
    v15 = (char *)a5 - v14;
    do
    {
      *(_QWORD *)v14 = *(_QWORD *)&v14[v15];
      ++v11;
      v14 += 8;
    }
    while ( v11 < *((unsigned __int16 *)a2 + 3) );
  }
  v12[1] = 1;
  return (struct re2::Regexp *)v12;
}

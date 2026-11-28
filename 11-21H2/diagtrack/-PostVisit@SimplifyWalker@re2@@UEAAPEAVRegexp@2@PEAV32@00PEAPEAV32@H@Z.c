/*
 * XREFs of ?PostVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?AllocSub@Regexp@re2@@AEAAXH@Z @ 0x18028A6B0 (-AllocSub@Regexp@re2@@AEAAXH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     re2::ChildArgsChanged @ 0x18029D68C (re2--ChildArgsChanged.c)
 *     ?SimplifyCharClass@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@@Z @ 0x18029E42C (-SimplifyCharClass@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@@Z.c)
 *     ?SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z @ 0x18029E4B0 (-SimplifyRepeat@SimplifyWalker@re2@@CAPEAVRegexp@2@PEAV32@HHW4ParseFlags@32@@Z.c)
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
  int v7; // esi
  re2::Regexp *v8; // rdi
  struct re2::Regexp *result; // rax
  __int64 v10; // rbx
  re2::Regexp *v11; // r14
  re2::Regexp *v12; // rax
  re2::Regexp *v13; // rcx
  __int16 v14; // dx
  char *v15; // r15
  __int16 v16; // dx
  char *v17; // r14
  signed __int64 v18; // r12
  re2::Regexp *v19; // rbp
  re2::Regexp *v20; // rax
  __int16 v21; // cx
  LogMessage *v22; // rax
  __int64 v23; // rax
  _BYTE v24[240]; // [rsp+20h] [rbp-118h] BYREF

  v6 = *(unsigned __int8 *)a2;
  if ( v6 > 0xB )
  {
    if ( v6 <= 0x13 )
      goto LABEL_39;
    if ( v6 == 20 )
    {
      result = re2::SimplifyWalker::SimplifyCharClass(a2);
      goto LABEL_20;
    }
    if ( (_BYTE)v6 == 21 )
    {
LABEL_39:
      *((_BYTE *)a2 + 1) = 1;
      return re2::Regexp::Incref(a2, (__int64)a2);
    }
LABEL_37:
    v22 = LogMessage::LogMessage((LogMessage *)v24, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x237u);
    v23 = std::operator<<<std::char_traits<char>>((__int64)v22 + 8, (__int64)"Simplify case not handled: ");
    std::ostream::operator<<(v23, *(unsigned __int8 *)a2);
    LogMessage::~LogMessage((LogMessage *)v24);
    return re2::Regexp::Incref(a2, (__int64)a2);
  }
  if ( v6 == 11 )
  {
    v19 = *a5;
    v20 = (struct re2::Regexp *)((char *)a2 + 8);
    if ( *((_WORD *)a2 + 3) > 1u )
      v20 = *(re2::Regexp **)v20;
    if ( v19 != *(re2::Regexp **)v20 )
    {
      result = (struct re2::Regexp *)operator new(0x28uLL);
      v21 = *((_WORD *)a2 + 1);
      *(_WORD *)result = 11;
      *((_WORD *)result + 1) = v21;
      *((_DWORD *)result + 1) = 1;
      *((_QWORD *)result + 2) = 0LL;
      *(_OWORD *)((char *)result + 24) = 0LL;
      *((_WORD *)result + 3) = 1;
      *((_QWORD *)result + 1) = v19;
      *((_DWORD *)result + 6) = *((_DWORD *)a2 + 6);
      *((_BYTE *)result + 1) = 1;
      return result;
    }
    v13 = *a5;
    goto LABEL_15;
  }
  v7 = 0;
  if ( !*(_BYTE *)a2 )
    goto LABEL_37;
  if ( v6 <= 4 )
    goto LABEL_39;
  if ( v6 > 6 )
  {
    if ( v6 > 9 )
    {
      v8 = *a5;
      if ( *(_BYTE *)*a5 == 2 )
        return *a5;
      v10 = re2::SimplifyWalker::SimplifyRepeat(
              *a5,
              *((unsigned int *)a2 + 7),
              *((unsigned int *)a2 + 6),
              *((unsigned __int16 *)a2 + 1));
      re2::Regexp::Decref(v8);
      *(_BYTE *)(v10 + 1) = 1;
      return (struct re2::Regexp *)v10;
    }
    v11 = *a5;
    if ( *(_BYTE *)*a5 == 2 )
      return *a5;
    v12 = (struct re2::Regexp *)((char *)a2 + 8);
    if ( *((_WORD *)a2 + 3) > 1u )
      v12 = *(re2::Regexp **)v12;
    if ( v11 == *(re2::Regexp **)v12 )
    {
      v13 = *a5;
LABEL_15:
      re2::Regexp::Decref(v13);
LABEL_16:
      *((_BYTE *)a2 + 1) = 1;
      return re2::Regexp::Incref(a2, (__int64)a2);
    }
    if ( (_BYTE)v6 == *(_BYTE *)v11 && *((_WORD *)a2 + 1) == *((_WORD *)v11 + 1) )
      return *a5;
    result = (struct re2::Regexp *)operator new(0x28uLL);
    v14 = *((_WORD *)a2 + 1);
    *(_BYTE *)result = *(_BYTE *)a2;
    *((_WORD *)result + 1) = v14;
    *((_DWORD *)result + 1) = 1;
    *((_QWORD *)result + 2) = 0LL;
    *(_OWORD *)((char *)result + 24) = 0LL;
    *((_WORD *)result + 3) = 1;
    *((_QWORD *)result + 1) = v11;
LABEL_20:
    *((_BYTE *)result + 1) = 1;
    return result;
  }
  if ( !re2::ChildArgsChanged((__int64)a2, a5) )
    goto LABEL_16;
  v15 = (char *)operator new(0x28uLL);
  v16 = *((_WORD *)a2 + 1);
  *v15 = *(_BYTE *)a2;
  v15[1] = 0;
  *((_WORD *)v15 + 1) = v16;
  *((_DWORD *)v15 + 1) = 1;
  *((_QWORD *)v15 + 2) = 0LL;
  v17 = v15 + 8;
  *((_QWORD *)v15 + 1) = 0LL;
  *(_OWORD *)(v15 + 24) = 0LL;
  re2::Regexp::AllocSub((re2::Regexp *)v15, *((unsigned __int16 *)a2 + 3));
  if ( *((_WORD *)v15 + 3) > 1u )
    v17 = *(char **)v17;
  if ( *((_WORD *)a2 + 3) )
  {
    v18 = (char *)a5 - v17;
    do
    {
      *(_QWORD *)v17 = *(_QWORD *)&v17[v18];
      ++v7;
      v17 += 8;
    }
    while ( v7 < *((unsigned __int16 *)a2 + 3) );
  }
  v15[1] = 1;
  return (struct re2::Regexp *)v15;
}

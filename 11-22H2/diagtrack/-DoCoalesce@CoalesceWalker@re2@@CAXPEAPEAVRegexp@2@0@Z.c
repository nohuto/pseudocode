/*
 * XREFs of ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x1802DA250
 * Callers:
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x1802DA550 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1802C8064 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x1802C8108 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::CoalesceWalker::DoCoalesce(struct re2::Regexp **a1, struct re2::Regexp **a2)
{
  _WORD *v4; // rbp
  unsigned __int8 *v5; // rsi
  __int16 v6; // r15
  re2::Regexp **v7; // r14
  bool v8; // cc
  re2::Regexp **v9; // rcx
  struct re2::Regexp *v10; // rbx
  char *v11; // rax
  re2::Regexp *v12; // rdi
  int v13; // r8d
  LogMessage *v14; // rax
  __int64 v15; // rax
  int v16; // edx
  LogMessage *v17; // rax
  __int64 v18; // rax
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  __int64 v22; // rdx
  _DWORD *v23; // rax
  int v24; // eax
  _BYTE v25[240]; // [rsp+20h] [rbp-118h] BYREF
  char *v26; // [rsp+140h] [rbp+8h]

  v4 = *a1;
  v5 = (unsigned __int8 *)*a2;
  v6 = *((_WORD *)*a1 + 1);
  v7 = (re2::Regexp **)((char *)*a1 + 8);
  v8 = *((_WORD *)*a1 + 3) <= 1u;
  v9 = v7;
  if ( !v8 )
    v9 = (re2::Regexp **)*v7;
  v10 = re2::Regexp::Incref(*v9, (__int64)a2);
  v11 = (char *)operator new(0x28uLL);
  v12 = (re2::Regexp *)v11;
  *(_WORD *)v11 = 10;
  v13 = 0;
  *((_WORD *)v11 + 1) = v6;
  *((_DWORD *)v11 + 1) = 1;
  *((_QWORD *)v11 + 2) = 0LL;
  *(_OWORD *)(v11 + 24) = 0LL;
  *((_WORD *)v11 + 3) = 1;
  *((_QWORD *)v11 + 1) = v10;
  *((_QWORD *)v11 + 3) = 0LL;
  switch ( *(_BYTE *)v4 )
  {
    case 7:
      v16 = -1;
      goto LABEL_13;
    case 8:
      *((_DWORD *)v11 + 7) = 1;
      v16 = -1;
      v13 = 1;
      goto LABEL_14;
    case 9:
      v16 = 1;
LABEL_13:
      *((_DWORD *)v11 + 7) = 0;
      goto LABEL_14;
  }
  if ( *(_BYTE *)v4 != 10 )
  {
    v14 = LogMessage::LogMessage((LogMessage *)v25, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x176u);
    v15 = std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"DoCoalesce failed: r1->op() is ");
    std::ostream::operator<<(v15, *(unsigned __int8 *)v4);
LABEL_8:
    LogMessage::~LogMessage((LogMessage *)v25);
    re2::Regexp::Decref(v12);
    return;
  }
  v13 = *((_DWORD *)v4 + 7);
  *((_DWORD *)v11 + 7) = v13;
  v16 = *((_DWORD *)v4 + 6);
LABEL_14:
  *((_DWORD *)v11 + 6) = v16;
  if ( *v5 == 3 )
  {
LABEL_40:
    *((_DWORD *)v11 + 7) = v13 + 1;
LABEL_41:
    if ( v16 != -1 )
    {
      v20 = v16 + 1;
      goto LABEL_43;
    }
    goto LABEL_44;
  }
  if ( *v5 != 4 )
  {
    switch ( *v5 )
    {
      case 7u:
        *((_DWORD *)v11 + 6) = -1;
        goto LABEL_44;
      case 8u:
        *((_DWORD *)v11 + 7) = v13 + 1;
        break;
      case 9u:
        goto LABEL_41;
      case 0xAu:
        *((_DWORD *)v11 + 7) = v13 + *((_DWORD *)v5 + 7);
        v19 = *((_DWORD *)v5 + 6);
        if ( v19 != -1 )
        {
          if ( v16 != -1 )
          {
            v20 = v16 + v19;
LABEL_43:
            *((_DWORD *)v12 + 6) = v20;
          }
LABEL_44:
          v26 = (char *)operator new(0x28uLL);
          *(_DWORD *)v26 = 2;
          *((_DWORD *)v26 + 1) = 1;
          *((_QWORD *)v26 + 2) = 0LL;
          *((_QWORD *)v26 + 1) = 0LL;
          *(_OWORD *)(v26 + 24) = 0LL;
          *a1 = (struct re2::Regexp *)v26;
          *a2 = v12;
          goto LABEL_45;
        }
        break;
      case 0xCu:
      case 0xDu:
      case 0x14u:
        goto LABEL_40;
      default:
        v17 = LogMessage::LogMessage((LogMessage *)v25, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x1B3u);
        v18 = std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"DoCoalesce failed: r2->op() is ");
        std::ostream::operator<<(v18, *v5);
        goto LABEL_8;
    }
    *((_DWORD *)v12 + 6) = -1;
    goto LABEL_44;
  }
  if ( v4[3] > 1u )
    v7 = (re2::Regexp **)*v7;
  v21 = 1;
  if ( *((int *)v5 + 6) > 1 )
  {
    v22 = 1LL;
    v23 = (_DWORD *)(*((_QWORD *)v5 + 4) + 4LL);
    do
    {
      if ( *v23 != *((_DWORD *)*v7 + 6) )
        break;
      ++v21;
      ++v22;
      ++v23;
    }
    while ( v22 < *((int *)v5 + 6) );
  }
  *((_DWORD *)v12 + 7) += v21;
  v24 = *((_DWORD *)v12 + 6);
  if ( v24 != -1 )
    *((_DWORD *)v12 + 6) = v21 + v24;
  if ( v21 == *((_DWORD *)v5 + 6) )
    goto LABEL_44;
  *a1 = v12;
  *a2 = (struct re2::Regexp *)re2::Regexp::LiteralString(
                                (int *)(*((_QWORD *)v5 + 4) + 4LL * v21),
                                *((_DWORD *)v5 + 6) - v21,
                                *((_WORD *)v5 + 1));
LABEL_45:
  re2::Regexp::Decref((re2::Regexp *)v4);
  re2::Regexp::Decref((re2::Regexp *)v5);
}

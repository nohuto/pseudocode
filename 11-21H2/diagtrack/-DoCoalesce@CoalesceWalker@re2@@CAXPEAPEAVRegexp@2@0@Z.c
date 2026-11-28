/*
 * XREFs of ?DoCoalesce@CoalesceWalker@re2@@CAXPEAPEAVRegexp@2@0@Z @ 0x18029D920
 * Callers:
 *     ?PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z @ 0x18029DC10 (-PostVisit@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@00PEAPEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z @ 0x18028B1B4 (-LiteralString@Regexp@re2@@SAPEAV12@PEAHHW4ParseFlags@12@@Z.c)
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
  LogMessage *v13; // rax
  __int64 v14; // rax
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  LogMessage *v18; // rax
  __int64 v19; // rax
  int v20; // ecx
  int v21; // eax
  int v22; // eax
  int v23; // ecx
  __int64 v24; // rdx
  _DWORD *v25; // rax
  int v26; // eax
  int v27; // eax
  _BYTE v28[240]; // [rsp+20h] [rbp-118h] BYREF
  char *v29; // [rsp+140h] [rbp+8h]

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
      *((_DWORD *)v11 + 7) = 0;
      v16 = -1;
      goto LABEL_13;
    case 8:
      *((_DWORD *)v11 + 7) = 1;
      v16 = -1;
      v15 = 1;
      goto LABEL_14;
    case 9:
      *((_DWORD *)v11 + 7) = 0;
      v16 = 1;
LABEL_13:
      v15 = 0;
      goto LABEL_14;
  }
  if ( *(_BYTE *)v4 != 10 )
  {
    v13 = LogMessage::LogMessage((LogMessage *)v28, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x176u);
    v14 = std::operator<<<std::char_traits<char>>((__int64)v13 + 8, (__int64)"DoCoalesce failed: r1->op() is ");
    std::ostream::operator<<(v14, *(unsigned __int8 *)v4);
LABEL_8:
    LogMessage::~LogMessage((LogMessage *)v28);
    re2::Regexp::Decref(v12);
    return;
  }
  v15 = *((_DWORD *)v4 + 7);
  *((_DWORD *)v11 + 7) = v15;
  v16 = *((_DWORD *)v4 + 6);
LABEL_14:
  *((_DWORD *)v12 + 6) = v16;
  v17 = *v5;
  if ( v17 == 3 )
  {
LABEL_39:
    *((_DWORD *)v12 + 7) = v15 + 1;
LABEL_40:
    v27 = *((_DWORD *)v12 + 6);
    if ( v27 != -1 )
    {
      v22 = v27 + 1;
      goto LABEL_42;
    }
    goto LABEL_43;
  }
  if ( v17 != 4 )
  {
    if ( v17 != 7 )
    {
      switch ( v17 )
      {
        case 8u:
          *((_DWORD *)v12 + 7) = v15 + 1;
          break;
        case 9u:
          goto LABEL_40;
        case 0xAu:
          *((_DWORD *)v12 + 7) = v15 + *((_DWORD *)v5 + 7);
          v20 = *((_DWORD *)v5 + 6);
          if ( v20 != -1 )
          {
            v21 = *((_DWORD *)v12 + 6);
            if ( v21 != -1 )
            {
              v22 = v20 + v21;
LABEL_42:
              *((_DWORD *)v12 + 6) = v22;
            }
LABEL_43:
            v29 = (char *)operator new(0x28uLL);
            *(_DWORD *)v29 = 2;
            *((_DWORD *)v29 + 1) = 1;
            *((_QWORD *)v29 + 2) = 0LL;
            *((_QWORD *)v29 + 1) = 0LL;
            *(_OWORD *)(v29 + 24) = 0LL;
            *a1 = (struct re2::Regexp *)v29;
            *a2 = v12;
            goto LABEL_44;
          }
          break;
        default:
          if ( v17 <= 0xB || v17 > 0xD && (_BYTE)v17 != 20 )
          {
            v18 = LogMessage::LogMessage((LogMessage *)v28, "OSS\\re2\\2020-11-01\\src\\re2\\simplify.cc", 0x1B3u);
            v19 = std::operator<<<std::char_traits<char>>((__int64)v18 + 8, (__int64)"DoCoalesce failed: r2->op() is ");
            std::ostream::operator<<(v19, *v5);
            goto LABEL_8;
          }
          goto LABEL_39;
      }
    }
    *((_DWORD *)v12 + 6) = -1;
    goto LABEL_43;
  }
  if ( v4[3] > 1u )
    v7 = (re2::Regexp **)*v7;
  v23 = 1;
  if ( *((int *)v5 + 6) > 1 )
  {
    v24 = 1LL;
    v25 = (_DWORD *)(*((_QWORD *)v5 + 4) + 4LL);
    do
    {
      if ( *v25 != *((_DWORD *)*v7 + 6) )
        break;
      ++v23;
      ++v24;
      ++v25;
    }
    while ( v24 < *((int *)v5 + 6) );
  }
  *((_DWORD *)v12 + 7) += v23;
  v26 = *((_DWORD *)v12 + 6);
  if ( v26 != -1 )
    *((_DWORD *)v12 + 6) = v23 + v26;
  if ( v23 == *((_DWORD *)v5 + 6) )
    goto LABEL_43;
  *a1 = v12;
  *a2 = (struct re2::Regexp *)re2::Regexp::LiteralString(
                                (int *)(*((_QWORD *)v5 + 4) + 4LL * v23),
                                *((_DWORD *)v5 + 6) - v23,
                                *((_WORD *)v5 + 1));
LABEL_44:
  re2::Regexp::Decref((re2::Regexp *)v4);
  re2::Regexp::Decref((re2::Regexp *)v5);
}

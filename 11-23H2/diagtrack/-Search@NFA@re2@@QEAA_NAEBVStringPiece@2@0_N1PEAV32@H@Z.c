/*
 * XREFs of ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802CFA38
 * Callers:
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802CFEE4 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B1F4 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1802CF4F8 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x1802CF8F8 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x1802CFFB8 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1802D867C (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     memchr_0 @ 0x180345770 (memchr_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::NFA::Search(
        re2::NFA *this,
        const struct re2::StringPiece *a2,
        const struct re2::StringPiece *a3,
        char a4,
        bool a5,
        struct re2::StringPiece *a6,
        int a7)
{
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  _BYTE *v13; // rax
  bool v14; // al
  LogMessage *v15; // rax
  __int64 v16; // rax
  int v17; // ecx
  void *v18; // rax
  char *v19; // r13
  char *v20; // rcx
  char *i; // rsi
  unsigned int v22; // edx
  int *v23; // r15
  char *v24; // r14
  __int64 v25; // rcx
  size_t v26; // r8
  char *v27; // rax
  struct re2::NFA::Thread *v28; // r14
  int v29; // r9d
  int v30; // eax
  int *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rsi
  __int64 v34; // r14
  unsigned int v35; // edx
  LogMessage *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  _QWORD **v39; // rdx
  _QWORD *v40; // rcx
  __int64 v41; // r8
  struct re2::StringPiece *v42; // rax
  __int64 v43; // rcx
  LogMessage *v45; // rax
  char v46; // [rsp+40h] [rbp-C0h]
  int *v47; // [rsp+48h] [rbp-B8h]
  __int128 v48; // [rsp+50h] [rbp-B0h] BYREF
  int *v49; // [rsp+60h] [rbp-A0h]
  struct re2::StringPiece *v50; // [rsp+70h] [rbp-90h]
  _BYTE v51[312]; // [rsp+78h] [rbp-88h] BYREF

  v50 = a6;
  v9 = 0LL;
  if ( !*((_DWORD *)this + 2) )
    return 0;
  v48 = *(_OWORD *)a3;
  v10 = v48;
  if ( !(_QWORD)v48 )
  {
    v48 = *(_OWORD *)a2;
    v10 = v48;
  }
  v11 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 < v10 || (v12 = v11 + *((_QWORD *)a2 + 1), v12 > v10 + *((_QWORD *)&v48 + 1)) )
  {
    v45 = LogMessage::LogMessage((LogMessage *)v51, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0x1CCu);
    std::operator<<<std::char_traits<char>>((__int64)v45 + 8, (__int64)"context does not contain text");
    goto LABEL_65;
  }
  v13 = *(_BYTE **)this;
  if ( **(_BYTE **)this && v10 != v11 || v13[1] && v10 + *((_QWORD *)&v48 + 1) != v12 )
    return 0;
  v46 = *v13 | a4;
  if ( v13[1] )
  {
    v14 = 1;
    *((_BYTE *)this + 17) = 1;
  }
  else
  {
    v14 = a5;
  }
  if ( a7 < 0 )
  {
    v15 = LogMessage::LogMessage((LogMessage *)v51, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0x1DBu);
    v16 = std::operator<<<std::char_traits<char>>((__int64)v15 + 8, (__int64)"Bad args: nsubmatch=");
    std::ostream::operator<<(v16, (unsigned int)a7);
LABEL_65:
    LogMessage::~LogMessage((LogMessage *)v51);
    return 0;
  }
  v17 = 2 * a7;
  *((_DWORD *)this + 3) = 2 * a7;
  *((_BYTE *)this + 16) = v14;
  if ( !a7 )
  {
    *((_DWORD *)this + 3) = 2;
    v17 = 2;
  }
  v18 = operator new[](saturated_mul(v17, 8uLL));
  *((_QWORD *)this + 23) = v18;
  memset_0(v18, 0, 8LL * *((int *)this + 3));
  *((_BYTE *)this + 192) = 0;
  *((_QWORD *)this + 3) = v10;
  *((_QWORD *)this + 4) = *((_QWORD *)a2 + 1) + *(_QWORD *)a2;
  v19 = (char *)this + 40;
  v20 = (char *)this + 80;
  v47 = (int *)((char *)this + 80);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 20) = 0;
  for ( i = *(char **)a2; ; ++i )
  {
    v49 = (int *)v20;
    v22 = re2::NFA::Step(this, (struct re2::StringPiece *)&v48, i);
    v23 = v47;
    v20 = v19;
    v47 = (int *)v19;
    v19 = (char *)v23;
    *v47 = 0;
    if ( v22 )
      break;
    v24 = (char *)*((_QWORD *)this + 4);
    if ( i > v24 )
      goto LABEL_51;
    if ( !*((_BYTE *)this + 192) )
    {
      if ( v46 )
      {
        if ( i != *(char **)a2 )
          goto LABEL_37;
      }
      else if ( !*v23 && i < v24 )
      {
        v25 = *(_QWORD *)this;
        if ( *(_QWORD *)(*(_QWORD *)this + 24LL) )
        {
          v26 = v24 - i;
          v27 = *(_QWORD *)(v25 + 24) == 1LL
              ? (char *)memchr_0(i, *(_DWORD *)(v25 + 32), v26)
              : (char *)re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)v25, i, v26);
          i = v27;
          if ( !v27 )
            i = v24;
        }
      }
      v28 = re2::NFA::AllocThread(this);
      memmove_0(*((void **)v28 + 1), *((const void **)this + 23), 8LL * *((int *)this + 3));
      **((_QWORD **)v28 + 1) = i;
      if ( (unsigned __int64)i >= *((_QWORD *)this + 4) )
        v29 = -1;
      else
        v29 = (unsigned __int8)*i;
      re2::NFA::AddToThreadq(this, (__int64)v23, *((_DWORD *)this + 2), v29, (struct re2::StringPiece *)&v48, i, v28);
      --*(_DWORD *)v28;
      v20 = (char *)v47;
      if ( *(int *)v28 <= 0 )
      {
        *(_QWORD *)v28 = *((_QWORD *)this + 22);
        *((_QWORD *)this + 22) = v28;
      }
    }
LABEL_37:
    v30 = *v23;
    if ( !*v23 )
      goto LABEL_53;
    if ( !i )
    {
      re2::NFA::Step(this, (struct re2::StringPiece *)&v48, 0LL);
      v19 = (char *)v47;
      *v23 = 0;
      v31 = v47;
      goto LABEL_52;
    }
  }
  v32 = *((_QWORD *)this + 4);
  while ( 1 )
  {
    v33 = (int)v22;
    v34 = *(_QWORD *)(*(_QWORD *)this + 104LL);
    v35 = *(_DWORD *)(v34 + 8LL * (int)v22);
    if ( (v35 & 7) == 3 )
    {
      if ( *(_DWORD *)(v34 + 8 * v33 + 4) < *((_DWORD *)this + 3) )
        *(_QWORD *)(*((_QWORD *)this + 23) + 8LL * *(int *)(v34 + 8 * v33 + 4)) = v32;
      v35 = *(_DWORD *)(v34 + 8 * v33);
      goto LABEL_49;
    }
    if ( (v35 & 7) == 5 )
      break;
    if ( (v35 & 7) != 6 )
    {
      v36 = LogMessage::LogMessage((LogMessage *)v51, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0x21Fu);
      v37 = std::operator<<<std::char_traits<char>>((__int64)v36 + 8, (__int64)"Unexpected opcode in short circuit: ");
      std::ostream::operator<<(v37, *(_DWORD *)(v34 + 8 * v33) & 7);
      LogMessage::~LogMessage((LogMessage *)v51);
      goto LABEL_51;
    }
LABEL_49:
    v22 = v35 >> 4;
  }
  *(_QWORD *)(*((_QWORD *)this + 23) + 8LL) = v32;
  *((_BYTE *)this + 192) = 1;
LABEL_51:
  v31 = v49;
LABEL_52:
  v30 = *v31;
LABEL_53:
  v38 = *((_QWORD *)v19 + 4);
  if ( v38 != v38 + 16LL * v30 )
  {
    v39 = (_QWORD **)(v38 + 8);
    do
    {
      v40 = *v39;
      if ( *v39 )
      {
        if ( (int)--*(_DWORD *)v40 <= 0 )
        {
          *v40 = *((_QWORD *)this + 22);
          *((_QWORD *)this + 22) = v40;
        }
      }
      v39 += 2;
    }
    while ( v39 - 1 != (_QWORD **)(*((_QWORD *)v19 + 4) + 16LL * *(int *)v19) );
  }
  if ( !*((_BYTE *)this + 192) )
    return 0;
  v41 = a7;
  if ( a7 )
  {
    v42 = v50;
    do
    {
      v43 = *((_QWORD *)this + 23);
      *(_QWORD *)&v48 = *(_QWORD *)(v43 + v9);
      *((_QWORD *)&v48 + 1) = *(_QWORD *)(v43 + v9 + 8) - v48;
      *(_OWORD *)v42 = v48;
      v9 += 16LL;
      v42 = (struct re2::StringPiece *)((char *)v42 + 16);
      --v41;
    }
    while ( v41 );
  }
  return 1;
}

/*
 * XREFs of ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x180293EC8
 * Callers:
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180294398 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x18029397C (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x180293D84 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x18029446C (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18029D050 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     memchr_0 @ 0x18030A913 (memchr_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::NFA::Search(
        char **this,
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
  char v13; // al
  bool v14; // cl
  char v15; // r14
  LogMessage *v16; // rax
  __int64 v17; // rax
  int v18; // eax
  char *v19; // rax
  int *v20; // r10
  char *v21; // rdx
  char *i; // rsi
  int *v23; // r15
  unsigned int v24; // ecx
  int *v25; // r13
  char *v26; // r15
  char *v27; // rcx
  size_t v28; // r8
  char *v29; // rax
  struct re2::NFA::Thread *v30; // r15
  int v31; // r9d
  int v32; // eax
  int *v33; // rax
  char *v34; // r8
  __int64 v35; // rsi
  __int64 v36; // r14
  unsigned int v37; // ecx
  LogMessage *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  char **v41; // rdx
  char *v42; // rcx
  __int64 v43; // r8
  struct re2::StringPiece *v44; // rax
  char *v45; // rcx
  LogMessage *v47; // rax
  int *v48; // [rsp+48h] [rbp-B8h]
  char *v49; // [rsp+50h] [rbp-B0h]
  __int128 v50; // [rsp+58h] [rbp-A8h] BYREF
  int *v51; // [rsp+68h] [rbp-98h]
  int *v52; // [rsp+70h] [rbp-90h]
  struct re2::StringPiece *v53; // [rsp+78h] [rbp-88h]
  _BYTE v54[304]; // [rsp+80h] [rbp-80h] BYREF

  v53 = a6;
  v9 = 0LL;
  if ( !*((_DWORD *)this + 2) )
    return 0;
  v50 = *(_OWORD *)a3;
  v10 = v50;
  if ( !(_QWORD)v50 )
  {
    v50 = *(_OWORD *)a2;
    v10 = v50;
  }
  v11 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 < v10 || (v12 = v11 + *((_QWORD *)a2 + 1), v12 > v10 + *((_QWORD *)&v50 + 1)) )
  {
    v47 = LogMessage::LogMessage((LogMessage *)v54, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0x1CCu);
    std::operator<<<std::char_traits<char>>((__int64)v47 + 8, (__int64)"context does not contain text");
    goto LABEL_64;
  }
  v13 = **this;
  if ( v13 && v10 != v11 )
    return 0;
  if ( (*this)[1] )
  {
    if ( v10 + *((_QWORD *)&v50 + 1) != v12 )
      return 0;
    v14 = 1;
    *((_BYTE *)this + 17) = 1;
    v15 = a4 | v13;
  }
  else
  {
    v15 = v13 | a4;
    v14 = a5;
  }
  if ( a7 < 0 )
  {
    v16 = LogMessage::LogMessage((LogMessage *)v54, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0x1DBu);
    v17 = std::operator<<<std::char_traits<char>>((__int64)v16 + 8, (__int64)"Bad args: nsubmatch=");
    std::ostream::operator<<(v17, (unsigned int)a7);
LABEL_64:
    LogMessage::~LogMessage((LogMessage *)v54);
    return 0;
  }
  v18 = 2 * a7;
  *((_DWORD *)this + 3) = 2 * a7;
  *((_BYTE *)this + 16) = v14;
  if ( !a7 )
  {
    *((_DWORD *)this + 3) = 2;
    v18 = 2;
  }
  v19 = (char *)operator new[](saturated_mul(v18, 8uLL));
  this[23] = v19;
  memset_0(v19, 0, 8LL * *((int *)this + 3));
  *((_BYTE *)this + 192) = 0;
  this[3] = (char *)v10;
  this[4] = (char *)(*((_QWORD *)a2 + 1) + *(_QWORD *)a2);
  v20 = (int *)(this + 5);
  v49 = (char *)(this + 5);
  v21 = (char *)(this + 10);
  v48 = (int *)(this + 10);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 20) = 0;
  for ( i = *(char **)a2; ; ++i )
  {
    v51 = v20;
    v23 = (int *)v21;
    v52 = (int *)v21;
    v24 = re2::NFA::Step((re2::NFA *)this, (struct re2::StringPiece *)&v50, i);
    v25 = v48;
    v21 = v49;
    v48 = (int *)v49;
    v20 = v25;
    v49 = (char *)v25;
    *v48 = 0;
    if ( v24 )
      break;
    v26 = this[4];
    if ( i > v26 )
    {
      v33 = v52;
      goto LABEL_41;
    }
    if ( !*((_BYTE *)this + 192) )
    {
      if ( v15 )
      {
        if ( i != *(char **)a2 )
          goto LABEL_36;
      }
      else if ( !*v25 && i < v26 )
      {
        v27 = *this;
        if ( *((_QWORD *)*this + 3) )
        {
          v28 = v26 - i;
          v29 = *((_QWORD *)v27 + 3) == 1LL
              ? (char *)memchr_0(i, *((_DWORD *)v27 + 8), v28)
              : (char *)re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)v27, i, v28);
          i = v29;
          if ( !v29 )
            i = v26;
        }
      }
      v30 = re2::NFA::AllocThread((re2::NFA *)this);
      memmove_0(*((void **)v30 + 1), this[23], 8LL * *((int *)this + 3));
      **((_QWORD **)v30 + 1) = i;
      if ( i >= this[4] )
        v31 = -1;
      else
        v31 = (unsigned __int8)*i;
      re2::NFA::AddToThreadq(
        (re2::NFA *)this,
        (__int64)v25,
        *((_DWORD *)this + 2),
        v31,
        (struct re2::StringPiece *)&v50,
        i,
        v30);
      --*(_DWORD *)v30;
      v20 = v25;
      v21 = (char *)v48;
      if ( *(int *)v30 <= 0 )
      {
        *(_QWORD *)v30 = this[22];
        this[22] = (char *)v30;
      }
    }
LABEL_36:
    v32 = *v25;
    if ( !*v25 )
      goto LABEL_52;
    if ( !i )
    {
      re2::NFA::Step((re2::NFA *)this, (struct re2::StringPiece *)&v50, 0LL);
      v20 = v48;
      *v25 = 0;
      v33 = v51;
LABEL_41:
      v32 = *v33;
      goto LABEL_52;
    }
  }
  v34 = this[4];
  while ( 1 )
  {
    v35 = (int)v24;
    v36 = *((_QWORD *)*this + 13);
    v37 = *(_DWORD *)(v36 + 8LL * (int)v24);
    if ( (v37 & 7) == 3 )
    {
      if ( *(_DWORD *)(v36 + 8 * v35 + 4) < *((_DWORD *)this + 3) )
      {
        *(_QWORD *)&this[23][8 * *(int *)(v36 + 8 * v35 + 4)] = v34;
        v37 = *(_DWORD *)(v36 + 8 * v35);
      }
      goto LABEL_49;
    }
    if ( (v37 & 7) == 5 )
      break;
    if ( (v37 & 7) != 6 )
    {
      v38 = LogMessage::LogMessage((LogMessage *)v54, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0x21Fu);
      v39 = std::operator<<<std::char_traits<char>>((__int64)v38 + 8, (__int64)"Unexpected opcode in short circuit: ");
      std::ostream::operator<<(v39, *(_DWORD *)(v36 + 8 * v35) & 7);
      LogMessage::~LogMessage((LogMessage *)v54);
      v20 = v25;
      goto LABEL_51;
    }
LABEL_49:
    v24 = v37 >> 4;
  }
  *((_QWORD *)this[23] + 1) = v34;
  *((_BYTE *)this + 192) = 1;
LABEL_51:
  v32 = *v23;
LABEL_52:
  v40 = *((_QWORD *)v20 + 4);
  if ( v40 != v40 + 16LL * v32 )
  {
    v41 = (char **)(v40 + 8);
    do
    {
      v42 = *v41;
      if ( *v41 )
      {
        if ( (int)--*(_DWORD *)v42 <= 0 )
        {
          *(_QWORD *)v42 = this[22];
          this[22] = v42;
        }
      }
      v41 += 2;
    }
    while ( v41 - 1 != (char **)(*((_QWORD *)v20 + 4) + 16LL * *v20) );
  }
  if ( !*((_BYTE *)this + 192) )
    return 0;
  v43 = a7;
  if ( a7 )
  {
    v44 = v53;
    do
    {
      v45 = this[23];
      *(_QWORD *)&v50 = *(_QWORD *)&v45[v9];
      *((_QWORD *)&v50 + 1) = *(_QWORD *)&v45[v9 + 8] - v50;
      *(_OWORD *)v44 = v50;
      v9 += 16LL;
      v44 = (struct re2::StringPiece *)((char *)v44 + 16);
      --v43;
    }
    while ( v43 );
  }
  return 1;
}

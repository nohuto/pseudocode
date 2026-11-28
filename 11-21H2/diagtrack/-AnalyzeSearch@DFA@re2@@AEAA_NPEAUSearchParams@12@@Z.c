/*
 * XREFs of ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180297A38
 * Callers:
 *     ?Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV?$SparseSetT@X@2@@Z @ 0x1802985BC (-Search@DFA@re2@@QEAA_NAEBVStringPiece@2@0_N11PEA_NPEAPEBDPEAV-$SparseSetT@X@2@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180297BD4 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x180297F0C (-IsWordChar@Prog@re2@@SA_NE@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180297F3C (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::DFA::AnalyzeSearch(re2::DFA *this, struct re2::DFA::SearchParams *a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int8 *v6; // r10
  unsigned __int8 *v7; // r8
  unsigned __int8 v8; // cl
  unsigned int v9; // ecx
  unsigned int v10; // ebx
  __int64 v11; // rax
  char *v12; // r14
  LogMessage *v13; // rax
  unsigned __int64 v15; // rcx
  LogMessage *v16; // rax
  _BYTE v17[264]; // [rsp+20h] [rbp-108h] BYREF

  v4 = *(_QWORD *)a2;
  v5 = *((_QWORD *)a2 + 2);
  if ( v4 < v5
    || (v6 = (unsigned __int8 *)(v5 + *((_QWORD *)a2 + 3)), v7 = (unsigned __int8 *)(v4 + *((_QWORD *)a2 + 1)), v7 > v6) )
  {
    v16 = LogMessage::LogMessage((LogMessage *)v17, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x658u);
    std::operator<<<std::char_traits<char>>((__int64)v16 + 8, (__int64)"context does not contain text");
    LogMessage::~LogMessage((LogMessage *)v17);
    *((_QWORD *)a2 + 5) = 1LL;
    return 1;
  }
  if ( *((_BYTE *)a2 + 35) )
  {
    if ( v4 != v5 )
    {
      v8 = *(_BYTE *)(v4 - 1);
      if ( v8 == 10 )
        goto LABEL_10;
      goto LABEL_12;
    }
  }
  else if ( v7 != v6 )
  {
    if ( *v7 == 10 )
    {
LABEL_10:
      v9 = 2;
      v10 = 1;
      goto LABEL_15;
    }
    v8 = *v7;
LABEL_12:
    if ( re2::Prog::IsWordChar(v8) )
    {
      v10 = 512;
      v9 = 4;
    }
    else
    {
      v10 = 0;
      v9 = 6;
    }
    goto LABEL_15;
  }
  v9 = 0;
  v10 = 5;
LABEL_15:
  v11 = v9 | 1;
  if ( !*((_BYTE *)a2 + 32) )
    v11 = v9;
  v12 = (char *)this + 8 * v11;
  if ( !re2::DFA::AnalyzeSearchHelper(this, a2, (struct re2::DFA::StartInfo *)(v12 + 144), v10) )
  {
    re2::DFA::ResetCache(this, *((struct re2::DFA::RWLocker **)a2 + 6));
    if ( !re2::DFA::AnalyzeSearchHelper(this, a2, (struct re2::DFA::StartInfo *)(v12 + 144), v10) )
    {
      v13 = LogMessage::LogMessage((LogMessage *)v17, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x687u);
      std::operator<<<std::char_traits<char>>((__int64)v13 + 8, (__int64)"Failed to analyze start state.");
      LogMessage::~LogMessage((LogMessage *)v17);
      *((_BYTE *)a2 + 56) = 1;
      return 0;
    }
  }
  v15 = *((_QWORD *)v12 + 18);
  *((_QWORD *)a2 + 5) = v15;
  if ( *(_QWORD *)(*(_QWORD *)this + 24LL)
    && !*((_BYTE *)a2 + 32)
    && v15 > 2
    && (*(_DWORD *)(v15 + 12) & 0xFFFF0000) == 0 )
  {
    *((_BYTE *)a2 + 33) = 1;
  }
  return 1;
}

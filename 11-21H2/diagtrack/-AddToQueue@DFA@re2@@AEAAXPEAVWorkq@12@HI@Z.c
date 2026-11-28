/*
 * XREFs of ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180297884
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180297BD4 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x18029837C (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x180298528 (-RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z.c)
 *     ?StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z @ 0x18029897C (-StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x180293E28 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ?contains@?$SparseSetT@X@re2@@QEBA_NH@Z @ 0x1802947E8 (-contains@-$SparseSetT@X@re2@@QEBA_NH@Z.c)
 *     ?mark@Workq@DFA@re2@@QEAAXXZ @ 0x180299070 (-mark@Workq@DFA@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::DFA::AddToQueue(re2::DFA *this, struct re2::DFA::Workq *a2, int a3, int a4)
{
  _DWORD *v6; // r13
  int v7; // esi
  __int64 v8; // rax
  signed int *v9; // rdi
  signed int v10; // ebx
  __int64 v11; // r14
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  LogMessage *v15; // rax
  __int64 v16; // rax
  _BYTE v17[240]; // [rsp+20h] [rbp-118h] BYREF

  v6 = (_DWORD *)*((_QWORD *)this + 6);
  *v6 = a3;
  v7 = 1;
  do
  {
    v8 = (unsigned int)v7--;
    v9 = &v6[v8 - 1];
    v10 = *v9;
    while ( v10 != -1 )
    {
      if ( !v10 || re2::SparseSetT<void>::contains((__int64)a2, v10) )
        goto LABEL_29;
      *((_BYTE *)a2 + 52) = 0;
      re2::SparseSetT<void>::InsertInternal((__int64)a2, 0, v10);
      v11 = *(_QWORD *)(*(_QWORD *)this + 104LL);
      v12 = *(_DWORD *)(v11 + 8LL * v10);
      if ( (v12 & 7) == 1 )
      {
LABEL_26:
        ++v10;
      }
      else
      {
        if ( (*(_DWORD *)(v11 + 8LL * v10) & 7) == 2 )
          goto LABEL_25;
        if ( (*(_DWORD *)(v11 + 8LL * v10) & 7) == 3 )
          goto LABEL_12;
        if ( (*(_DWORD *)(v11 + 8LL * v10) & 7) != 4 )
        {
          if ( (*(_DWORD *)(v11 + 8LL * v10) & 7) != 5 )
          {
            if ( (*(_DWORD *)(v11 + 8LL * v10) & 7) != 6 )
            {
              v15 = LogMessage::LogMessage((LogMessage *)v17, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x352u);
              v16 = std::operator<<<std::char_traits<char>>((__int64)v15 + 8, (__int64)"unhandled opcode: ");
              std::ostream::operator<<(v16, *(_DWORD *)(v11 + 8LL * v10) & 7);
              LogMessage::~LogMessage((LogMessage *)v17);
              goto LABEL_29;
            }
LABEL_12:
            if ( (v12 & 8) == 0 )
            {
              *v9 = v10 + 1;
              ++v7;
              ++v9;
              v12 = *(_DWORD *)(v11 + 8LL * v10);
            }
            v13 = v12;
            if ( (v12 & 7) == 6
              && *((int *)a2 + 11) > 0
              && v10 == *(_DWORD *)(*(_QWORD *)this + 12LL)
              && v10 != *(_DWORD *)(*(_QWORD *)this + 8LL) )
            {
              *v9 = -1;
              ++v7;
              ++v9;
              v13 = *(_DWORD *)(v11 + 8LL * v10);
            }
            v14 = v13;
            goto LABEL_24;
          }
LABEL_25:
          if ( (v12 & 8) != 0 )
            goto LABEL_29;
          goto LABEL_26;
        }
        if ( (v12 & 8) == 0 )
        {
          *v9 = v10 + 1;
          ++v7;
          ++v9;
        }
        if ( (~a4 & *(_DWORD *)(v11 + 8LL * v10 + 4)) != 0 )
          goto LABEL_29;
        v14 = *(_DWORD *)(v11 + 8LL * v10);
LABEL_24:
        v10 = v14 >> 4;
      }
    }
    re2::DFA::Workq::mark(a2);
LABEL_29:
    ;
  }
  while ( v7 > 0 );
}

/*
 * XREFs of ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x1802D2FF0
 * Callers:
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x1802D332C (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x1802D3AA0 (-RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z.c)
 *     ?RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z @ 0x1802D3C48 (-RunWorkqOnEmptyString@DFA@re2@@AEAAXPEAVWorkq@12@0I@Z.c)
 *     ?StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z @ 0x1802D409C (-StateToWorkq@DFA@re2@@AEAAXPEAUState@12@PEAVWorkq@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x1802CF998 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ?contains@?$SparseSetT@X@re2@@QEBA_NH@Z @ 0x1802D0330 (-contains@-$SparseSetT@X@re2@@QEBA_NH@Z.c)
 *     ?mark@Workq@DFA@re2@@QEAAXXZ @ 0x1802D46DC (-mark@Workq@DFA@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::DFA::AddToQueue(re2::DFA *this, struct re2::DFA::Workq *a2, int a3, int a4)
{
  _DWORD *v7; // r15
  __int64 v8; // rdi
  signed int v9; // ebx
  __int64 v10; // r14
  unsigned int v11; // edx
  unsigned int v12; // ebx
  LogMessage *v13; // rax
  __int64 v14; // rax
  _BYTE v15[240]; // [rsp+20h] [rbp-118h] BYREF

  v7 = (_DWORD *)*((_QWORD *)this + 6);
  *v7 = a3;
  v8 = 1LL;
  do
  {
    v9 = v7[--v8];
    while ( v9 != -1 )
    {
      if ( !v9 || re2::SparseSetT<void>::contains((__int64)a2, v9) )
        goto LABEL_29;
      *((_BYTE *)a2 + 52) = 0;
      re2::SparseSetT<void>::InsertInternal((__int64)a2, 0, v9);
      v10 = *(_QWORD *)(*(_QWORD *)this + 104LL);
      v11 = *(_DWORD *)(v10 + 8LL * v9);
      if ( (v11 & 7) == 1 )
      {
LABEL_26:
        ++v9;
      }
      else
      {
        if ( (*(_DWORD *)(v10 + 8LL * v9) & 7) == 2 )
          goto LABEL_25;
        if ( (*(_DWORD *)(v10 + 8LL * v9) & 7) == 3 )
          goto LABEL_12;
        if ( (*(_DWORD *)(v10 + 8LL * v9) & 7) != 4 )
        {
          if ( (*(_DWORD *)(v10 + 8LL * v9) & 7) != 5 )
          {
            if ( (*(_DWORD *)(v10 + 8LL * v9) & 7) != 6 )
            {
              v13 = LogMessage::LogMessage((LogMessage *)v15, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x352u);
              v14 = std::operator<<<std::char_traits<char>>((__int64)v13 + 8, (__int64)"unhandled opcode: ");
              std::ostream::operator<<(v14, *(_DWORD *)(v10 + 8LL * v9) & 7);
              LogMessage::~LogMessage((LogMessage *)v15);
              goto LABEL_29;
            }
LABEL_12:
            if ( (v11 & 8) == 0 )
              v7[v8++] = v9 + 1;
            if ( (*(_BYTE *)(v10 + 8LL * v9) & 7) == 6
              && *((int *)a2 + 11) > 0
              && v9 == *(_DWORD *)(*(_QWORD *)this + 12LL)
              && v9 != *(_DWORD *)(*(_QWORD *)this + 8LL) )
            {
              v7[v8++] = -1;
            }
            v12 = *(_DWORD *)(v10 + 8LL * v9);
            goto LABEL_24;
          }
LABEL_25:
          if ( (v11 & 8) != 0 )
            goto LABEL_29;
          goto LABEL_26;
        }
        if ( (v11 & 8) == 0 )
        {
          v7[v8++] = v9 + 1;
          v11 = *(_DWORD *)(v10 + 8LL * v9);
        }
        if ( (~a4 & *(_DWORD *)(v10 + 8LL * v9 + 4)) != 0 )
          goto LABEL_29;
        v12 = v11;
LABEL_24:
        v9 = v12 >> 4;
      }
    }
    re2::DFA::Workq::mark(a2);
LABEL_29:
    ;
  }
  while ( v8 > 0 );
}

/*
 * XREFs of ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x1802D3AA0
 * Callers:
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802D3800 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?Matches@Inst@Prog@re2@@QEAA_NH@Z @ 0x1802CFA04 (-Matches@Inst@Prog@re2@@QEAA_NH@Z.c)
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x1802D2FF0 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?mark@Workq@DFA@re2@@QEAAXXZ @ 0x1802D46DC (-mark@Workq@DFA@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::DFA::RunWorkqOnByte(
        re2::DFA *this,
        struct re2::DFA::Workq *a2,
        struct re2::DFA::Workq *a3,
        int a4,
        unsigned int a5,
        bool *a6)
{
  int *v10; // rdi
  __int64 i; // rcx
  unsigned __int16 *v12; // rbx
  LogMessage *v13; // rax
  __int64 v14; // rax
  unsigned int v15; // r10d
  unsigned __int64 v16; // rax
  unsigned __int16 *v17; // rax
  _BYTE v18[296]; // [rsp+20h] [rbp-128h] BYREF

  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 12) = *((_DWORD *)a3 + 10);
  v10 = (int *)*((_QWORD *)a2 + 4);
  for ( i = (__int64)&v10[*(int *)a2]; v10 != (int *)i; i = *((_QWORD *)a2 + 4) + 4LL * *(int *)a2 )
  {
    if ( *v10 < *((_DWORD *)a2 + 10) )
    {
      v12 = (unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)this + 104LL) + 8LL * *v10);
      if ( (*(_DWORD *)v12 & 7) != 1 )
      {
        if ( (*(_DWORD *)v12 & 7) == 2 )
        {
          if ( re2::Prog::Inst::Matches((re2::Prog::Inst *)v12, a4) )
          {
            re2::DFA::AddToQueue(this, a3, v15 >> 4, a5);
            v16 = v12[3];
            if ( (unsigned int)v16 < 2 )
            {
              v17 = v12;
              while ( (*(_BYTE *)v12 & 8) == 0 )
                v12 += 4;
              v10 += ((char *)v12 - (char *)v17) >> 3;
            }
            else
            {
              v10 = &v10[(v16 >> 1) - 1];
            }
          }
        }
        else if ( (*(_DWORD *)v12 & 7) != 3 && (*(_DWORD *)v12 & 7) != 4 )
        {
          if ( (*(_DWORD *)v12 & 7) == 5 )
          {
            if ( !*(_BYTE *)(*(_QWORD *)this + 1LL) || a4 == 256 || *((_DWORD *)this + 2) == 3 )
            {
              *a6 = 1;
              if ( !*((_DWORD *)this + 2) )
                return;
            }
          }
          else if ( (*(_DWORD *)v12 & 7u) - 6 >= 2 )
          {
            v13 = LogMessage::LogMessage((LogMessage *)v18, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x3ABu);
            v14 = std::operator<<<std::char_traits<char>>((__int64)v13 + 8, (__int64)"unhandled opcode: ");
            std::ostream::operator<<(v14, *(_DWORD *)v12 & 7);
            LogMessage::~LogMessage((LogMessage *)v18);
          }
        }
      }
    }
    else
    {
      if ( *a6 )
        return;
      re2::DFA::Workq::mark(a3);
    }
    ++v10;
  }
}

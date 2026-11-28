/*
 * XREFs of ?RunWorkqOnByte@DFA@re2@@AEAAXPEAVWorkq@12@0HIPEA_N@Z @ 0x18029837C
 * Callers:
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802980C8 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?Matches@Inst@Prog@re2@@QEAA_NH@Z @ 0x180293E94 (-Matches@Inst@Prog@re2@@QEAA_NH@Z.c)
 *     ?AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z @ 0x180297884 (-AddToQueue@DFA@re2@@AEAAXPEAVWorkq@12@HI@Z.c)
 *     ?mark@Workq@DFA@re2@@QEAAXXZ @ 0x180299070 (-mark@Workq@DFA@re2@@QEAAXXZ.c)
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
  __int64 v11; // rax
  unsigned __int16 *v12; // rbx
  unsigned int v13; // eax
  LogMessage *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // r10d
  unsigned __int64 v17; // rax
  unsigned __int16 *v18; // rax
  _BYTE v19[296]; // [rsp+20h] [rbp-128h] BYREF

  *(_DWORD *)a3 = 0;
  *((_DWORD *)a3 + 12) = *((_DWORD *)a3 + 10);
  v10 = (int *)*((_QWORD *)a2 + 4);
  if ( v10 != &v10[*(int *)a2] )
  {
    do
    {
      v11 = *v10;
      if ( (int)v11 < *((_DWORD *)a2 + 10) )
      {
        v12 = (unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)this + 104LL) + 8 * v11);
        v13 = *(_DWORD *)v12 & 7;
        if ( v13 != 1 )
        {
          if ( v13 == 2 )
          {
            if ( re2::Prog::Inst::Matches((re2::Prog::Inst *)v12, a4) )
            {
              re2::DFA::AddToQueue(this, a3, v16 >> 4, a5);
              v17 = v12[3];
              if ( (unsigned __int16)v17 < 2u )
              {
                v18 = v12;
                while ( (*(_BYTE *)v12 & 8) == 0 )
                  v12 += 4;
                v10 += ((char *)v12 - (char *)v18) >> 3;
              }
              else
              {
                v10 = &v10[(v17 >> 1) - 1];
              }
            }
          }
          else if ( v13 <= 2 )
          {
            v14 = LogMessage::LogMessage((LogMessage *)v19, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x3ABu);
            v15 = std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"unhandled opcode: ");
            std::ostream::operator<<(v15, *(_DWORD *)v12 & 7);
            LogMessage::~LogMessage((LogMessage *)v19);
          }
          else if ( v13 == 5 && (!*(_BYTE *)(*(_QWORD *)this + 1LL) || a4 == 256 || *((_DWORD *)this + 2) == 3) )
          {
            *a6 = 1;
            if ( !*((_DWORD *)this + 2) )
              return;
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
    while ( v10 != (int *)(*((_QWORD *)a2 + 4) + 4LL * *(int *)a2) );
  }
}

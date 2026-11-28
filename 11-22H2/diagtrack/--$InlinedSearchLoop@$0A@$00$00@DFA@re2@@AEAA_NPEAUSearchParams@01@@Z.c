/*
 * XREFs of ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801188C8
 * Callers:
 *     ?SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D52F0 (-SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x1802D0C38 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ??0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z @ 0x1802D40D8 (--0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z.c)
 *     ??1StateSaver@DFA@re2@@QEAA@XZ @ 0x1802D4224 (--1StateSaver@DFA@re2@@QEAA@XZ.c)
 *     ?ByteMap@DFA@re2@@AEAAHH@Z @ 0x1802D4690 (-ByteMap@DFA@re2@@AEAAHH@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1802D4924 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1802D49E8 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802D4CCC (-RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall re2::DFA::InlinedSearchLoop<0,1,1>(re2::DFA *this, unsigned __int8 **a2)
{
  unsigned __int8 **v2; // rbx
  struct re2::DFA::State *v4; // r15
  unsigned __int8 *v5; // r14
  unsigned __int8 *v6; // r13
  __int64 v7; // rcx
  struct re2::DFA::State *v8; // r12
  int v9; // eax
  __int64 i; // rdi
  char result; // al
  __int64 v12; // rdx
  struct re2::DFA::State *v13; // rdi
  struct re2::DFA::State *v14; // rax
  LogMessage *v15; // rax
  re2::DFA::StateSaver *v16; // rcx
  int v17; // eax
  __int64 j; // rsi
  unsigned __int8 *v19; // rdx
  int v20; // r15d
  __int64 v21; // rdx
  struct re2::DFA::State *v22; // rax
  LogMessage *v23; // rax
  char v24; // r15
  int v25; // eax
  __int64 k; // rsi
  int v27; // [rsp+24h] [rbp-DCh]
  unsigned __int8 *v28; // [rsp+28h] [rbp-D8h]
  __int64 v29; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v30; // [rsp+38h] [rbp-C8h]
  _BYTE v31[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v32[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v33[40]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v34[240]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v35[288]; // [rsp+1B0h] [rbp+B0h] BYREF

  v2 = a2;
  v4 = (struct re2::DFA::State *)a2[5];
  v5 = *a2;
  v6 = &a2[1][(_QWORD)*a2];
  v28 = 0LL;
  v7 = *(_QWORD *)this + 152LL;
  v29 = v7;
  v8 = v4;
  if ( (*((_DWORD *)v4 + 3) & 0x100) != 0 )
  {
    if ( a2[9] )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v9 = *((_DWORD *)v4 + 2) - 1;
        for ( i = v9; i >= 0; --i )
        {
          if ( *(_DWORD *)(*(_QWORD *)v4 + 4 * i) == -2 )
            break;
          LOBYTE(a2) = 1;
          re2::SparseSetT<void>::InsertInternal(v2[9], a2);
        }
      }
    }
    result = 1;
LABEL_55:
    v2[8] = v5;
    return result;
  }
  while ( 1 )
  {
    v30 = v5;
    if ( v5 == v6 )
      break;
    v12 = *v5;
    v27 = *v5++;
    v13 = (struct re2::DFA::State *)*((_QWORD *)v8 + *(unsigned __int8 *)(v12 + v7) + 2);
    if ( !v13 )
    {
      v13 = re2::DFA::RunStateOnByteUnlocked(this, v8, v12);
      if ( !v13 )
      {
        if ( v28 && v5 - v28 < (unsigned __int64)(10LL * *((_QWORD *)this + 12)) && *((_DWORD *)this + 2) != 3 )
        {
          *((_BYTE *)v2 + 56) = 1;
          return 0;
        }
        v28 = v5;
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v32, this, v4);
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v31, this, v8);
        re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)v2[6]);
        v4 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v32);
        if ( !v4 )
          goto LABEL_24;
        v14 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v31);
        if ( !v14 )
          goto LABEL_24;
        v13 = re2::DFA::RunStateOnByteUnlocked(this, v14, v27);
        if ( !v13 )
        {
          v15 = LogMessage::LogMessage((LogMessage *)v34, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 1435);
          std::operator<<<std::char_traits<char>>(
            (__int64)v15 + 8,
            (__int64)"RunStateOnByteUnlocked failed after ResetCache");
          LogMessage::~LogMessage((LogMessage *)v34);
LABEL_24:
          *((_BYTE *)v2 + 56) = 1;
          re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v31);
          v16 = (re2::DFA::StateSaver *)v32;
LABEL_25:
          re2::DFA::StateSaver::~StateSaver(v16);
          return 0;
        }
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v31);
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v32);
      }
    }
    if ( (unsigned __int64)v13 <= 2 )
      goto LABEL_32;
    v8 = v13;
    if ( (*((_DWORD *)v13 + 3) & 0x100) != 0 )
    {
      if ( v2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v17 = *((_DWORD *)v13 + 2) - 1;
          for ( j = v17; j >= 0; --j )
          {
            if ( *(_DWORD *)(*(_QWORD *)v13 + 4 * j) == -2 )
              break;
            LOBYTE(v12) = 1;
            re2::SparseSetT<void>::InsertInternal(v2[9], v12);
          }
        }
      }
      v2[8] = v30;
      return 1;
    }
    v7 = v29;
  }
  v19 = &(*v2)[(_QWORD)v2[1]];
  v20 = 256;
  if ( v19 != &v2[3][(_QWORD)v2[2]] )
    v20 = *v19;
  v13 = (struct re2::DFA::State *)*((_QWORD *)v8 + (int)re2::DFA::ByteMap(this, v20) + 2);
  if ( !v13 )
  {
    v13 = re2::DFA::RunStateOnByteUnlocked(this, v8, v20);
    if ( !v13 )
    {
      re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v33, this, v8);
      re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)v2[6]);
      v22 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v33);
      if ( !v22 )
      {
LABEL_41:
        *((_BYTE *)v2 + 56) = 1;
        v16 = (re2::DFA::StateSaver *)v33;
        goto LABEL_25;
      }
      v13 = re2::DFA::RunStateOnByteUnlocked(this, v22, v20);
      if ( !v13 )
      {
        v23 = LogMessage::LogMessage((LogMessage *)v35, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 1507);
        std::operator<<<std::char_traits<char>>((__int64)v23 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        LogMessage::~LogMessage((LogMessage *)v35);
        goto LABEL_41;
      }
      re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v33);
    }
  }
  if ( (unsigned __int64)v13 > 2 )
  {
    if ( (*((_DWORD *)v13 + 3) & 0x100) != 0 )
    {
      v24 = 1;
      if ( v2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v25 = *((_DWORD *)v13 + 2) - 1;
          for ( k = v25; k >= 0; --k )
          {
            if ( *(_DWORD *)(*(_QWORD *)v13 + 4 * k) == -2 )
              break;
            LOBYTE(v21) = 1;
            re2::SparseSetT<void>::InsertInternal(v2[9], v21);
          }
        }
      }
    }
    else
    {
      v5 = 0LL;
      v24 = 0;
    }
    result = v24;
    goto LABEL_55;
  }
LABEL_32:
  if ( v13 == (struct re2::DFA::State *)1 )
  {
    v2[8] = 0LL;
    return 0;
  }
  v2[8] = v6;
  return 1;
}

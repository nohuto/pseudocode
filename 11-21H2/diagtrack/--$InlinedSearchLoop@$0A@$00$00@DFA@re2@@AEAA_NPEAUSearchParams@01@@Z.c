/*
 * XREFs of ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180295BC0
 * Callers:
 *     ?SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180298930 (-SearchFTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x180293E28 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ??0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z @ 0x1802976A0 (--0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z.c)
 *     ??1StateSaver@DFA@re2@@QEAA@XZ @ 0x180297818 (--1StateSaver@DFA@re2@@QEAA@XZ.c)
 *     ?ByteMap@DFA@re2@@AEAAHH@Z @ 0x180297CA8 (-ByteMap@DFA@re2@@AEAAHH@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180297F3C (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x180298010 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x180298308 (-RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall re2::DFA::InlinedSearchLoop<0,1,1>(re2::DFA *this, unsigned __int8 **a2)
{
  struct re2::DFA::State *v4; // r15
  unsigned __int8 *v5; // r14
  unsigned __int8 *v6; // r13
  __int64 v7; // rcx
  struct re2::DFA::State *v8; // r12
  int v9; // eax
  __int64 i; // rdi
  unsigned int v11; // r8d
  char result; // al
  __int64 v13; // rdx
  struct re2::DFA::State *v14; // rdi
  struct re2::DFA::State *v15; // rax
  LogMessage *v16; // rax
  re2::DFA::StateSaver *v17; // rcx
  int v18; // eax
  __int64 j; // rsi
  unsigned int v20; // r8d
  unsigned __int8 *v21; // rdx
  int v22; // r15d
  struct re2::DFA::State *v23; // rax
  LogMessage *v24; // rax
  char v25; // r15
  int v26; // eax
  __int64 k; // rsi
  unsigned int v28; // r8d
  int v29; // [rsp+24h] [rbp-DCh]
  unsigned __int8 *v30; // [rsp+28h] [rbp-D8h]
  __int64 v31; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v32; // [rsp+38h] [rbp-C8h]
  _BYTE v33[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v34[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v35[40]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v36[240]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v37[288]; // [rsp+1B0h] [rbp+B0h] BYREF

  v4 = (struct re2::DFA::State *)a2[5];
  v5 = *a2;
  v6 = &a2[1][(_QWORD)*a2];
  v30 = 0LL;
  v7 = *(_QWORD *)this + 152LL;
  v31 = v7;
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
          v11 = *(_DWORD *)(*(_QWORD *)v4 + 4 * i);
          if ( v11 == -2 )
            break;
          re2::SparseSetT<void>::InsertInternal((__int64)a2[9], 1, v11);
        }
      }
    }
    result = 1;
LABEL_55:
    a2[8] = v5;
    return result;
  }
  while ( 1 )
  {
    v32 = v5;
    if ( v5 == v6 )
      break;
    v13 = *v5;
    v29 = *v5++;
    v14 = (struct re2::DFA::State *)*((_QWORD *)v8 + *(unsigned __int8 *)(v13 + v7) + 2);
    if ( !v14 )
    {
      v14 = re2::DFA::RunStateOnByteUnlocked(this, v8, v13);
      if ( !v14 )
      {
        if ( v30 && v5 - v30 < (unsigned __int64)(10LL * *((_QWORD *)this + 12)) && *((_DWORD *)this + 2) != 3 )
        {
          *((_BYTE *)a2 + 56) = 1;
          return 0;
        }
        v30 = v5;
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v34, this, v4);
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v33, this, v8);
        re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
        v4 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v34);
        if ( !v4 )
          goto LABEL_24;
        v15 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v33);
        if ( !v15 )
          goto LABEL_24;
        v14 = re2::DFA::RunStateOnByteUnlocked(this, v15, v29);
        if ( !v14 )
        {
          v16 = LogMessage::LogMessage((LogMessage *)v36, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x59Bu);
          std::operator<<<std::char_traits<char>>(
            (__int64)v16 + 8,
            (__int64)"RunStateOnByteUnlocked failed after ResetCache");
          LogMessage::~LogMessage((LogMessage *)v36);
LABEL_24:
          *((_BYTE *)a2 + 56) = 1;
          re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v33);
          v17 = (re2::DFA::StateSaver *)v34;
LABEL_25:
          re2::DFA::StateSaver::~StateSaver(v17);
          return 0;
        }
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v33);
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v34);
      }
    }
    if ( (unsigned __int64)v14 <= 2 )
      goto LABEL_32;
    v8 = v14;
    if ( (*((_DWORD *)v14 + 3) & 0x100) != 0 )
    {
      if ( a2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v18 = *((_DWORD *)v14 + 2) - 1;
          for ( j = v18; j >= 0; --j )
          {
            v20 = *(_DWORD *)(*(_QWORD *)v14 + 4 * j);
            if ( v20 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal((__int64)a2[9], 1, v20);
          }
        }
      }
      a2[8] = v32;
      return 1;
    }
    v7 = v31;
  }
  v21 = &(*a2)[(_QWORD)a2[1]];
  v22 = 256;
  if ( v21 != &a2[3][(_QWORD)a2[2]] )
    v22 = *v21;
  v14 = (struct re2::DFA::State *)*((_QWORD *)v8 + (int)re2::DFA::ByteMap(this, v22) + 2);
  if ( !v14 )
  {
    v14 = re2::DFA::RunStateOnByteUnlocked(this, v8, v22);
    if ( !v14 )
    {
      re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v35, this, v8);
      re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
      v23 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v35);
      if ( !v23 )
      {
LABEL_41:
        *((_BYTE *)a2 + 56) = 1;
        v17 = (re2::DFA::StateSaver *)v35;
        goto LABEL_25;
      }
      v14 = re2::DFA::RunStateOnByteUnlocked(this, v23, v22);
      if ( !v14 )
      {
        v24 = LogMessage::LogMessage((LogMessage *)v37, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x5E3u);
        std::operator<<<std::char_traits<char>>((__int64)v24 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        LogMessage::~LogMessage((LogMessage *)v37);
        goto LABEL_41;
      }
      re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v35);
    }
  }
  if ( (unsigned __int64)v14 > 2 )
  {
    if ( (*((_DWORD *)v14 + 3) & 0x100) != 0 )
    {
      v25 = 1;
      if ( a2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v26 = *((_DWORD *)v14 + 2) - 1;
          for ( k = v26; k >= 0; --k )
          {
            v28 = *(_DWORD *)(*(_QWORD *)v14 + 4 * k);
            if ( v28 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal((__int64)a2[9], 1, v28);
          }
        }
      }
    }
    else
    {
      v5 = 0LL;
      v25 = 0;
    }
    result = v25;
    goto LABEL_55;
  }
LABEL_32:
  if ( v14 == (struct re2::DFA::State *)1 )
  {
    a2[8] = 0LL;
    return 0;
  }
  a2[8] = v6;
  return 1;
}

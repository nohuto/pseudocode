/*
 * XREFs of ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x180294AF0
 * Callers:
 *     ?SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180298970 (-SearchTTT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18029D050 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     memchr_0 @ 0x18030A913 (memchr_0.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall re2::DFA::InlinedSearchLoop<1,1,1>(re2::DFA *this, unsigned __int8 **a2)
{
  struct re2::DFA::State *v4; // r15
  unsigned __int8 *v5; // r14
  unsigned __int8 *v6; // r13
  __int64 v7; // rdi
  struct re2::DFA::State *v8; // r12
  int v9; // eax
  __int64 i; // rdi
  unsigned int v11; // r8d
  char result; // al
  int *v13; // rcx
  size_t v14; // r8
  unsigned __int8 *v15; // rax
  __int64 v16; // rdx
  struct re2::DFA::State *v17; // rdi
  struct re2::DFA::State *v18; // rax
  unsigned __int8 *v19; // rdx
  int v20; // r15d
  struct re2::DFA::State *v21; // rax
  re2::DFA::StateSaver *v22; // rcx
  LogMessage *v23; // rax
  int v24; // eax
  __int64 j; // rsi
  unsigned int v26; // r8d
  LogMessage *v27; // rax
  char v28; // r15
  int v29; // eax
  __int64 k; // rsi
  unsigned int v31; // r8d
  int v32; // [rsp+24h] [rbp-DCh]
  unsigned __int8 *v33; // [rsp+28h] [rbp-D8h]
  __int64 v34; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v35; // [rsp+38h] [rbp-C8h]
  _BYTE v36[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v37[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v38[40]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v39[240]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v40[288]; // [rsp+1B0h] [rbp+B0h] BYREF

  v4 = (struct re2::DFA::State *)a2[5];
  v5 = *a2;
  v6 = &a2[1][(_QWORD)*a2];
  v33 = 0LL;
  v7 = *(_QWORD *)this + 152LL;
  v34 = v7;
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
LABEL_61:
    a2[8] = v5;
    return result;
  }
  while ( 1 )
  {
    if ( v5 == v6 )
      goto LABEL_27;
    if ( v8 == v4 )
    {
      v13 = *(int **)this;
      v14 = v6 - v5;
      v15 = *(_QWORD *)(*(_QWORD *)this + 24LL) == 1LL
          ? (unsigned __int8 *)memchr_0(v5, v13[8], v14)
          : (unsigned __int8 *)re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)v13, v5, v14);
      v5 = v15;
      if ( !v15 )
        break;
    }
    v35 = v5;
    v16 = *v5;
    v32 = *v5++;
    v17 = (struct re2::DFA::State *)*((_QWORD *)v8 + *(unsigned __int8 *)(v16 + v7) + 2);
    if ( !v17 )
    {
      v17 = re2::DFA::RunStateOnByteUnlocked(this, v8, v16);
      if ( !v17 )
      {
        if ( v33 && v5 - v33 < (unsigned __int64)(10LL * *((_QWORD *)this + 12)) && *((_DWORD *)this + 2) != 3 )
        {
          *((_BYTE *)a2 + 56) = 1;
          return 0;
        }
        v33 = v5;
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v37, this, v4);
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v36, this, v8);
        re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
        v4 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v37);
        if ( !v4 )
          goto LABEL_36;
        v18 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v36);
        if ( !v18 )
          goto LABEL_36;
        v17 = re2::DFA::RunStateOnByteUnlocked(this, v18, v32);
        if ( !v17 )
        {
          v23 = LogMessage::LogMessage((LogMessage *)v39, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x59Bu);
          std::operator<<<std::char_traits<char>>(
            (__int64)v23 + 8,
            (__int64)"RunStateOnByteUnlocked failed after ResetCache");
          LogMessage::~LogMessage((LogMessage *)v39);
LABEL_36:
          *((_BYTE *)a2 + 56) = 1;
          re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v36);
          v22 = (re2::DFA::StateSaver *)v37;
LABEL_37:
          re2::DFA::StateSaver::~StateSaver(v22);
          return 0;
        }
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v36);
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v37);
      }
    }
    if ( (unsigned __int64)v17 <= 2 )
      goto LABEL_44;
    v8 = v17;
    if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
    {
      if ( a2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v24 = *((_DWORD *)v17 + 2) - 1;
          for ( j = v24; j >= 0; --j )
          {
            v26 = *(_DWORD *)(*(_QWORD *)v17 + 4 * j);
            if ( v26 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal((__int64)a2[9], 1, v26);
          }
        }
      }
      a2[8] = v35;
      return 1;
    }
    v7 = v34;
  }
  v5 = v6;
LABEL_27:
  v19 = &(*a2)[(_QWORD)a2[1]];
  v20 = 256;
  if ( v19 != &a2[3][(_QWORD)a2[2]] )
    v20 = *v19;
  v17 = (struct re2::DFA::State *)*((_QWORD *)v8 + (int)re2::DFA::ByteMap(this, v20) + 2);
  if ( !v17 )
  {
    v17 = re2::DFA::RunStateOnByteUnlocked(this, v8, v20);
    if ( !v17 )
    {
      re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v38, this, v8);
      re2::DFA::ResetCache(this, (struct re2::DFA::RWLocker *)a2[6]);
      v21 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v38);
      if ( !v21 )
      {
LABEL_32:
        *((_BYTE *)a2 + 56) = 1;
        v22 = (re2::DFA::StateSaver *)v38;
        goto LABEL_37;
      }
      v17 = re2::DFA::RunStateOnByteUnlocked(this, v21, v20);
      if ( !v17 )
      {
        v27 = LogMessage::LogMessage((LogMessage *)v40, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x5E3u);
        std::operator<<<std::char_traits<char>>((__int64)v27 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        LogMessage::~LogMessage((LogMessage *)v40);
        goto LABEL_32;
      }
      re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v38);
    }
  }
  if ( (unsigned __int64)v17 > 2 )
  {
    if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
    {
      v28 = 1;
      if ( a2[9] )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v29 = *((_DWORD *)v17 + 2) - 1;
          for ( k = v29; k >= 0; --k )
          {
            v31 = *(_DWORD *)(*(_QWORD *)v17 + 4 * k);
            if ( v31 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal((__int64)a2[9], 1, v31);
          }
        }
      }
    }
    else
    {
      v5 = 0LL;
      v28 = 0;
    }
    result = v28;
    goto LABEL_61;
  }
LABEL_44:
  if ( v17 == (struct re2::DFA::State *)1 )
  {
    a2[8] = 0LL;
    return 0;
  }
  a2[8] = v6;
  return 1;
}

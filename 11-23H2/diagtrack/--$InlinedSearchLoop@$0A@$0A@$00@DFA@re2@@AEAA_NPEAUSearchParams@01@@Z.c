/*
 * XREFs of ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D1AE0
 * Callers:
 *     ?SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D4030 (-SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?InsertInternal@?$SparseSetT@X@re2@@AEAAPEAH_NH@Z @ 0x1802CF998 (-InsertInternal@-$SparseSetT@X@re2@@AEAAPEAH_NH@Z.c)
 *     ??0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z @ 0x1802D2E38 (--0StateSaver@DFA@re2@@QEAA@PEAV12@PEAUState@12@@Z.c)
 *     ??1StateSaver@DFA@re2@@QEAA@XZ @ 0x1802D2F84 (--1StateSaver@DFA@re2@@QEAA@XZ.c)
 *     ?ByteMap@DFA@re2@@AEAAHH@Z @ 0x1802D33F0 (-ByteMap@DFA@re2@@AEAAHH@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1802D3684 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1802D3748 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1802D3A2C (-RunStateOnByteUnlocked@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall re2::DFA::InlinedSearchLoop<0,0,1>(re2::DFA *this, unsigned __int8 **a2)
{
  re2::DFA *v3; // rsi
  unsigned __int8 *v4; // rcx
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // r10
  __int64 v7; // r11
  unsigned __int8 *v8; // r15
  char v9; // r12
  struct re2::DFA::State *v10; // r9
  int v11; // eax
  __int64 v12; // rdi
  unsigned __int8 *v13; // rsi
  unsigned int v14; // r8d
  unsigned __int8 *v15; // rdx
  __int64 v16; // r14
  struct re2::DFA::State *v17; // rdi
  struct re2::DFA::State *v18; // rax
  int v19; // eax
  __int64 v20; // r14
  unsigned int v21; // r8d
  LogMessage *v23; // rax
  re2::DFA::StateSaver *v24; // rcx
  unsigned __int8 *v25; // rdx
  int v26; // r14d
  int v27; // eax
  struct re2::DFA::State *v28; // r9
  struct re2::DFA::State *v29; // rax
  LogMessage *v30; // rax
  int v31; // eax
  __int64 i; // rsi
  unsigned int v33; // r8d
  unsigned __int8 *v34; // [rsp+20h] [rbp-E0h]
  struct re2::DFA::State *v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v38; // [rsp+38h] [rbp-C8h]
  struct re2::DFA::State *v39; // [rsp+40h] [rbp-C0h]
  unsigned __int8 *v40; // [rsp+48h] [rbp-B8h]
  _BYTE v41[40]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v42[40]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v44[240]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v45[296]; // [rsp+1B8h] [rbp+B8h] BYREF

  v3 = this;
  v4 = a2[5];
  v39 = (struct re2::DFA::State *)v4;
  v5 = *a2;
  v6 = &a2[1][(_QWORD)*a2];
  v34 = v6;
  v40 = 0LL;
  v7 = *(_QWORD *)v3 + 152LL;
  v36 = v7;
  v8 = 0LL;
  v9 = 0;
  v10 = (struct re2::DFA::State *)v4;
  v35 = (struct re2::DFA::State *)v4;
  if ( (*((_DWORD *)v4 + 3) & 0x100) != 0 )
  {
    v9 = 1;
    v8 = *a2;
    if ( a2[9] )
    {
      if ( *((_DWORD *)v3 + 2) == 3 )
      {
        v11 = *((_DWORD *)v4 + 2) - 1;
        v12 = v11;
        if ( v11 >= 0 )
        {
          v13 = a2[5];
          do
          {
            v14 = *(_DWORD *)(*(_QWORD *)v13 + 4 * v12);
            if ( v14 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal((__int64)a2[9], 1, v14);
            --v12;
          }
          while ( v12 >= 0 );
          v3 = this;
          v10 = v35;
LABEL_9:
          v7 = v36;
          v6 = v34;
        }
      }
    }
  }
  while ( 1 )
  {
    v15 = v5;
    v38 = v5;
    if ( v5 == v6 )
      break;
    v16 = *v5++;
    v17 = (struct re2::DFA::State *)*((_QWORD *)v10 + *(unsigned __int8 *)(v16 + v7) + 2);
    if ( !v17 )
    {
      v17 = re2::DFA::RunStateOnByteUnlocked(v3, v10, v16);
      if ( !v17 )
      {
        if ( v40 && v5 - v40 < (unsigned __int64)(10LL * *((_QWORD *)v3 + 12)) && *((_DWORD *)v3 + 2) != 3 )
        {
          *((_BYTE *)a2 + 56) = 1;
          return 0;
        }
        v40 = v5;
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v42, v3, v39);
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v41, v3, v35);
        re2::DFA::ResetCache(v3, (struct re2::DFA::RWLocker *)a2[6]);
        v39 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v42);
        if ( !v39 )
          goto LABEL_32;
        v18 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v41);
        if ( !v18 )
          goto LABEL_32;
        v17 = re2::DFA::RunStateOnByteUnlocked(v3, v18, v16);
        if ( !v17 )
        {
          v23 = LogMessage::LogMessage((LogMessage *)v44, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x59Bu);
          std::operator<<<std::char_traits<char>>(
            (__int64)v23 + 8,
            (__int64)"RunStateOnByteUnlocked failed after ResetCache");
          LogMessage::~LogMessage((LogMessage *)v44);
LABEL_32:
          *((_BYTE *)a2 + 56) = 1;
          re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v41);
          v24 = (re2::DFA::StateSaver *)v42;
LABEL_33:
          re2::DFA::StateSaver::~StateSaver(v24);
          return 0;
        }
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v41);
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v42);
      }
      v7 = v36;
      v6 = v34;
      v15 = v38;
    }
    if ( (unsigned __int64)v17 <= 2 )
      goto LABEL_34;
    v10 = v17;
    v35 = v17;
    if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
    {
      v9 = 1;
      v8 = v15;
      if ( a2[9] )
      {
        if ( *((_DWORD *)v3 + 2) == 3 )
        {
          v19 = *((_DWORD *)v17 + 2) - 1;
          v20 = v19;
          if ( v19 >= 0 )
          {
            while ( 1 )
            {
              v21 = *(_DWORD *)(*(_QWORD *)v17 + 4 * v20);
              v10 = v17;
              v6 = v34;
              v7 = v36;
              if ( v21 == -2 )
                break;
              re2::SparseSetT<void>::InsertInternal((__int64)a2[9], 1, v21);
              if ( --v20 < 0 )
              {
                v10 = v17;
                goto LABEL_9;
              }
            }
          }
        }
      }
    }
  }
  v25 = &(*a2)[(_QWORD)a2[1]];
  v26 = 256;
  if ( v25 != &a2[3][(_QWORD)a2[2]] )
    v26 = *v25;
  v27 = re2::DFA::ByteMap(v3, v26);
  v17 = (struct re2::DFA::State *)*((_QWORD *)v28 + v27 + 2);
  if ( !v17 )
  {
    v17 = re2::DFA::RunStateOnByteUnlocked(v3, v28, v26);
    if ( !v17 )
    {
      re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v43, v3, v35);
      re2::DFA::ResetCache(v3, (struct re2::DFA::RWLocker *)a2[6]);
      v29 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v43);
      if ( !v29 )
      {
LABEL_41:
        *((_BYTE *)a2 + 56) = 1;
        v24 = (re2::DFA::StateSaver *)v43;
        goto LABEL_33;
      }
      v17 = re2::DFA::RunStateOnByteUnlocked(v3, v29, v26);
      if ( !v17 )
      {
        v30 = LogMessage::LogMessage((LogMessage *)v45, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x5E3u);
        std::operator<<<std::char_traits<char>>((__int64)v30 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        LogMessage::~LogMessage((LogMessage *)v45);
        goto LABEL_41;
      }
      re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v43);
    }
    v6 = v34;
  }
  if ( (unsigned __int64)v17 <= 2 )
  {
LABEL_34:
    if ( v17 != (struct re2::DFA::State *)1 )
    {
      a2[8] = v6;
      return 1;
    }
  }
  else if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
  {
    v9 = 1;
    v8 = v5;
    if ( a2[9] )
    {
      if ( *((_DWORD *)v3 + 2) == 3 )
      {
        v31 = *((_DWORD *)v17 + 2) - 1;
        for ( i = v31; i >= 0; --i )
        {
          v33 = *(_DWORD *)(*(_QWORD *)v17 + 4 * i);
          if ( v33 == -2 )
            break;
          re2::SparseSetT<void>::InsertInternal((__int64)a2[9], 1, v33);
        }
      }
    }
  }
  a2[8] = v8;
  return v9;
}

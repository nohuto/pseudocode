/*
 * XREFs of ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D29B8
 * Callers:
 *     ?SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D52E0 (-SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<0,1,0>(re2::DFA *this, __int64 a2)
{
  struct re2::DFA::State *v4; // r15
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // r14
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
  int v21; // r15d
  struct re2::DFA::State *v22; // rax
  LogMessage *v23; // rax
  char v24; // r15
  int v25; // eax
  __int64 k; // rsi
  unsigned int v27; // r8d
  int v28; // [rsp+24h] [rbp-DCh]
  unsigned __int8 *v29; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v31; // [rsp+38h] [rbp-C8h]
  _BYTE v32[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v33[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[40]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v35[240]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v36[288]; // [rsp+1B0h] [rbp+B0h] BYREF

  v4 = *(struct re2::DFA::State **)(a2 + 40);
  v29 = 0LL;
  v5 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v7 = *(_QWORD *)this + 152LL;
  v30 = v7;
  v8 = v4;
  if ( (*((_DWORD *)v4 + 3) & 0x100) != 0 )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v9 = *((_DWORD *)v4 + 2) - 1;
        for ( i = v9; i >= 0; --i )
        {
          v11 = *(_DWORD *)(*(_QWORD *)v4 + 4 * i);
          if ( v11 == -2 )
            break;
          re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v11);
        }
      }
    }
    result = 1;
LABEL_55:
    *(_QWORD *)(a2 + 64) = v6;
    return result;
  }
  while ( 1 )
  {
    v31 = v6;
    if ( v6 == v5 )
      break;
    v13 = *--v6;
    v28 = *v6;
    v14 = (struct re2::DFA::State *)*((_QWORD *)v8 + *(unsigned __int8 *)(v13 + v7) + 2);
    if ( !v14 )
    {
      v14 = re2::DFA::RunStateOnByteUnlocked(this, v8, v13);
      if ( !v14 )
      {
        if ( v29 && v6 - v29 < (unsigned __int64)(10LL * *((_QWORD *)this + 12)) && *((_DWORD *)this + 2) != 3 )
        {
          *(_BYTE *)(a2 + 56) = 1;
          return 0;
        }
        v29 = v6;
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v33, this, v4);
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v32, this, v8);
        re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
        v4 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v33);
        if ( !v4 )
          goto LABEL_24;
        v15 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v32);
        if ( !v15 )
          goto LABEL_24;
        v14 = re2::DFA::RunStateOnByteUnlocked(this, v15, v28);
        if ( !v14 )
        {
          v16 = LogMessage::LogMessage((LogMessage *)v35, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x59Bu);
          std::operator<<<std::char_traits<char>>(
            (__int64)v16 + 8,
            (__int64)"RunStateOnByteUnlocked failed after ResetCache");
          LogMessage::~LogMessage((LogMessage *)v35);
LABEL_24:
          *(_BYTE *)(a2 + 56) = 1;
          re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v32);
          v17 = (re2::DFA::StateSaver *)v33;
LABEL_25:
          re2::DFA::StateSaver::~StateSaver(v17);
          return 0;
        }
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v32);
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v33);
      }
    }
    if ( (unsigned __int64)v14 <= 2 )
      goto LABEL_32;
    v8 = v14;
    if ( (*((_DWORD *)v14 + 3) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v18 = *((_DWORD *)v14 + 2) - 1;
          for ( j = v18; j >= 0; --j )
          {
            v20 = *(_DWORD *)(*(_QWORD *)v14 + 4 * j);
            if ( v20 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v20);
          }
        }
      }
      *(_QWORD *)(a2 + 64) = v31;
      return 1;
    }
    v7 = v30;
  }
  v21 = 256;
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 16) )
    v21 = *(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
  v14 = (struct re2::DFA::State *)*((_QWORD *)v8 + (int)re2::DFA::ByteMap(this, v21) + 2);
  if ( !v14 )
  {
    v14 = re2::DFA::RunStateOnByteUnlocked(this, v8, v21);
    if ( !v14 )
    {
      re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v34, this, v8);
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v22 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v34);
      if ( !v22 )
      {
LABEL_41:
        *(_BYTE *)(a2 + 56) = 1;
        v17 = (re2::DFA::StateSaver *)v34;
        goto LABEL_25;
      }
      v14 = re2::DFA::RunStateOnByteUnlocked(this, v22, v21);
      if ( !v14 )
      {
        v23 = LogMessage::LogMessage((LogMessage *)v36, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x5E3u);
        std::operator<<<std::char_traits<char>>((__int64)v23 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        LogMessage::~LogMessage((LogMessage *)v36);
        goto LABEL_41;
      }
      re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v34);
    }
  }
  if ( (unsigned __int64)v14 > 2 )
  {
    if ( (*((_DWORD *)v14 + 3) & 0x100) != 0 )
    {
      v24 = 1;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v25 = *((_DWORD *)v14 + 2) - 1;
          for ( k = v25; k >= 0; --k )
          {
            v27 = *(_DWORD *)(*(_QWORD *)v14 + 4 * k);
            if ( v27 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v27);
          }
        }
      }
    }
    else
    {
      v6 = 0LL;
      v24 = 0;
    }
    result = v24;
    goto LABEL_55;
  }
LABEL_32:
  if ( v14 == (struct re2::DFA::State *)1 )
  {
    *(_QWORD *)(a2 + 64) = 0LL;
    return 0;
  }
  *(_QWORD *)(a2 + 64) = v5;
  return 1;
}

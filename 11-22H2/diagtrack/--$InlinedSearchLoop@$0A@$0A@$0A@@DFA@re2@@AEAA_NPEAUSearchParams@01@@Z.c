/*
 * XREFs of ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D31A4
 * Callers:
 *     ?SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D52C0 (-SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<0,0,0>(re2::DFA *this, __int64 a2)
{
  re2::DFA *v3; // rsi
  __int64 v4; // rcx
  unsigned __int8 *v5; // r10
  unsigned __int8 *v6; // r13
  __int64 v7; // r11
  unsigned __int8 *v8; // r15
  char v9; // r12
  struct re2::DFA::State *v10; // r9
  int v11; // eax
  __int64 v12; // rdi
  _QWORD *v13; // rsi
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
  int v25; // r14d
  int v26; // eax
  struct re2::DFA::State *v27; // r9
  struct re2::DFA::State *v28; // rax
  LogMessage *v29; // rax
  int v30; // eax
  __int64 i; // rsi
  unsigned int v32; // r8d
  unsigned __int8 *v33; // [rsp+20h] [rbp-E0h]
  struct re2::DFA::State *v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v37; // [rsp+38h] [rbp-C8h]
  struct re2::DFA::State *v38; // [rsp+40h] [rbp-C0h]
  unsigned __int8 *v39; // [rsp+48h] [rbp-B8h]
  _BYTE v40[40]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v41[40]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v42[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v43[240]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v44[296]; // [rsp+1B8h] [rbp+B8h] BYREF

  v3 = this;
  v4 = *(_QWORD *)(a2 + 40);
  v38 = (struct re2::DFA::State *)v4;
  v39 = 0LL;
  v5 = *(unsigned __int8 **)a2;
  v33 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v7 = *(_QWORD *)v3 + 152LL;
  v35 = v7;
  v8 = 0LL;
  v9 = 0;
  v10 = (struct re2::DFA::State *)v4;
  v34 = (struct re2::DFA::State *)v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    v9 = 1;
    v8 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)v3 + 2) == 3 )
      {
        v11 = *(_DWORD *)(v4 + 8) - 1;
        v12 = v11;
        if ( v11 >= 0 )
        {
          v13 = *(_QWORD **)(a2 + 40);
          do
          {
            v14 = *(_DWORD *)(*v13 + 4 * v12);
            if ( v14 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v14);
            --v12;
          }
          while ( v12 >= 0 );
          v3 = this;
          v10 = v34;
LABEL_9:
          v7 = v35;
          v5 = v33;
        }
      }
    }
  }
  while ( 1 )
  {
    v15 = v6;
    v37 = v6;
    if ( v6 == v5 )
      break;
    v16 = *--v6;
    v17 = (struct re2::DFA::State *)*((_QWORD *)v10 + *(unsigned __int8 *)(v16 + v7) + 2);
    if ( !v17 )
    {
      v17 = re2::DFA::RunStateOnByteUnlocked(v3, v10, *v6);
      if ( !v17 )
      {
        if ( v39 && v6 - v39 < (unsigned __int64)(10LL * *((_QWORD *)v3 + 12)) && *((_DWORD *)v3 + 2) != 3 )
        {
          *(_BYTE *)(a2 + 56) = 1;
          return 0;
        }
        v39 = v6;
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v41, v3, v38);
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v40, v3, v34);
        re2::DFA::ResetCache(v3, *(struct re2::DFA::RWLocker **)(a2 + 48));
        v38 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v41);
        if ( !v38 )
          goto LABEL_32;
        v18 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v40);
        if ( !v18 )
          goto LABEL_32;
        v17 = re2::DFA::RunStateOnByteUnlocked(v3, v18, v16);
        if ( !v17 )
        {
          v23 = LogMessage::LogMessage((LogMessage *)v43, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x59Bu);
          std::operator<<<std::char_traits<char>>(
            (__int64)v23 + 8,
            (__int64)"RunStateOnByteUnlocked failed after ResetCache");
          LogMessage::~LogMessage((LogMessage *)v43);
LABEL_32:
          *(_BYTE *)(a2 + 56) = 1;
          re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v40);
          v24 = (re2::DFA::StateSaver *)v41;
LABEL_33:
          re2::DFA::StateSaver::~StateSaver(v24);
          return 0;
        }
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v40);
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v41);
      }
      v7 = v35;
      v15 = v37;
      v5 = v33;
    }
    if ( (unsigned __int64)v17 <= 2 )
      goto LABEL_34;
    v10 = v17;
    v34 = v17;
    if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
    {
      v9 = 1;
      v8 = v15;
      if ( *(_QWORD *)(a2 + 72) )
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
              v5 = v33;
              v7 = v35;
              if ( v21 == -2 )
                break;
              re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v21);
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
  v25 = 256;
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 16) )
    v25 = *(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
  v26 = re2::DFA::ByteMap(v3, v25);
  v17 = (struct re2::DFA::State *)*((_QWORD *)v27 + v26 + 2);
  if ( !v17 )
  {
    v17 = re2::DFA::RunStateOnByteUnlocked(v3, v27, v25);
    if ( !v17 )
    {
      re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v42, v3, v34);
      re2::DFA::ResetCache(v3, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v28 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v42);
      if ( !v28 )
      {
LABEL_41:
        *(_BYTE *)(a2 + 56) = 1;
        v24 = (re2::DFA::StateSaver *)v42;
        goto LABEL_33;
      }
      v17 = re2::DFA::RunStateOnByteUnlocked(v3, v28, v25);
      if ( !v17 )
      {
        v29 = LogMessage::LogMessage((LogMessage *)v44, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x5E3u);
        std::operator<<<std::char_traits<char>>((__int64)v29 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        LogMessage::~LogMessage((LogMessage *)v44);
        goto LABEL_41;
      }
      re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v42);
    }
    v5 = v33;
  }
  if ( (unsigned __int64)v17 <= 2 )
  {
LABEL_34:
    if ( v17 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v5;
      return 1;
    }
  }
  else if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
  {
    v9 = 1;
    v8 = v6;
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)v3 + 2) == 3 )
      {
        v30 = *((_DWORD *)v17 + 2) - 1;
        for ( i = v30; i >= 0; --i )
        {
          v32 = *(_DWORD *)(*(_QWORD *)v17 + 4 * i);
          if ( v32 == -2 )
            break;
          re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v32);
        }
      }
    }
  }
  *(_QWORD *)(a2 + 64) = v8;
  return v9;
}

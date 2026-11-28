/*
 * XREFs of ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D12C4
 * Callers:
 *     ?SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D4060 (-SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1802D867C (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     memchr_0 @ 0x180345770 (memchr_0.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall re2::DFA::InlinedSearchLoop<1,0,0>(re2::DFA *this, __int64 a2)
{
  struct re2::DFA::State *v4; // rcx
  unsigned __int8 *v5; // rdx
  unsigned __int8 *v6; // r14
  unsigned __int8 *v7; // r12
  char v8; // r13
  struct re2::DFA::State *v9; // r15
  int v10; // eax
  __int64 v11; // rdi
  unsigned int v12; // r8d
  int *v13; // rcx
  size_t v14; // r8
  unsigned __int8 *v15; // rax
  unsigned __int8 *v16; // r8
  __int64 v17; // rdx
  struct re2::DFA::State *v18; // rdi
  struct re2::DFA::State *v19; // rax
  int v20; // eax
  __int64 v21; // r15
  unsigned int v22; // r8d
  int v23; // r15d
  struct re2::DFA::State *v24; // rax
  re2::DFA::StateSaver *v25; // rcx
  LogMessage *v27; // rax
  LogMessage *v28; // rax
  int v29; // eax
  __int64 i; // rsi
  unsigned int v31; // r8d
  struct re2::DFA::State *v32; // [rsp+20h] [rbp-E0h]
  unsigned __int8 *v33; // [rsp+28h] [rbp-D8h]
  struct re2::DFA::State *v34; // [rsp+30h] [rbp-D0h]
  int v35; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v36; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-B8h]
  _BYTE v39[40]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v40[40]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v41[40]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v42[240]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v43[296]; // [rsp+1B8h] [rbp+B8h] BYREF

  v4 = *(struct re2::DFA::State **)(a2 + 40);
  v32 = v4;
  v36 = 0LL;
  v5 = *(unsigned __int8 **)a2;
  v33 = v5;
  v6 = &v5[*(_QWORD *)(a2 + 8)];
  v38 = *(_QWORD *)this + 152LL;
  v7 = 0LL;
  v8 = 0;
  v9 = v4;
  v34 = v4;
  if ( (*((_DWORD *)v4 + 3) & 0x100) != 0 )
  {
    v8 = 1;
    v7 = &v5[*(_QWORD *)(a2 + 8)];
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v10 = *((_DWORD *)v4 + 2) - 1;
        v11 = v10;
        if ( v10 >= 0 )
        {
          do
          {
            v12 = *(_DWORD *)(*(_QWORD *)v9 + 4 * v11);
            if ( v12 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v12);
            --v11;
          }
          while ( v11 >= 0 );
          v5 = v33;
          v4 = v9;
        }
      }
    }
  }
  while ( 1 )
  {
    if ( v6 == v5 )
      goto LABEL_34;
    if ( v9 == v4 )
    {
      v13 = *(int **)this;
      v14 = v5 - v6;
      v15 = *(_QWORD *)(*(_QWORD *)this + 24LL) == 1LL
          ? (unsigned __int8 *)memchr_0(v6, v13[8], v14)
          : (unsigned __int8 *)re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)v13, v6, v14);
      v6 = v15;
      if ( !v15 )
        break;
    }
    v16 = v6;
    v37 = v6--;
    v17 = *v6;
    v35 = *v6;
    v18 = (struct re2::DFA::State *)*((_QWORD *)v9 + *(unsigned __int8 *)(v17 + v38) + 2);
    if ( !v18 )
    {
      v18 = re2::DFA::RunStateOnByteUnlocked(this, v9, v17);
      if ( !v18 )
      {
        if ( v36 && v6 - v36 < (unsigned __int64)(10LL * *((_QWORD *)this + 12)) && *((_DWORD *)this + 2) != 3 )
        {
          *(_BYTE *)(a2 + 56) = 1;
          return 0;
        }
        v36 = v6;
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v40, this, v32);
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v39, this, v9);
        re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
        v32 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v40);
        if ( !v32 )
          goto LABEL_43;
        v19 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v39);
        if ( !v19 )
          goto LABEL_43;
        v18 = re2::DFA::RunStateOnByteUnlocked(this, v19, v35);
        if ( !v18 )
        {
          v27 = LogMessage::LogMessage((LogMessage *)v42, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x59Bu);
          std::operator<<<std::char_traits<char>>(
            (__int64)v27 + 8,
            (__int64)"RunStateOnByteUnlocked failed after ResetCache");
          LogMessage::~LogMessage((LogMessage *)v42);
LABEL_43:
          *(_BYTE *)(a2 + 56) = 1;
          re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v39);
          v25 = (re2::DFA::StateSaver *)v40;
LABEL_44:
          re2::DFA::StateSaver::~StateSaver(v25);
          return 0;
        }
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v39);
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v40);
      }
      v16 = v37;
    }
    if ( (unsigned __int64)v18 <= 2 )
      goto LABEL_45;
    v9 = v18;
    v34 = v18;
    v5 = v33;
    v4 = v32;
    if ( (*((_DWORD *)v18 + 3) & 0x100) != 0 )
    {
      v8 = 1;
      v7 = v16;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v20 = *((_DWORD *)v18 + 2) - 1;
          v21 = v20;
          if ( v20 >= 0 )
          {
            while ( 1 )
            {
              v22 = *(_DWORD *)(*(_QWORD *)v18 + 4 * v21);
              v5 = v33;
              v4 = v32;
              if ( v22 == -2 )
                break;
              re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v22);
              if ( --v21 < 0 )
              {
                v5 = v33;
                v4 = v32;
                break;
              }
            }
          }
          v9 = v18;
        }
      }
    }
  }
  v6 = v33;
LABEL_34:
  v23 = 256;
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 16) )
    v23 = *(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
  v18 = (struct re2::DFA::State *)*((_QWORD *)v34 + (int)re2::DFA::ByteMap(this, v23) + 2);
  if ( !v18 )
  {
    v18 = re2::DFA::RunStateOnByteUnlocked(this, v34, v23);
    if ( !v18 )
    {
      re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v41, this, v34);
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v24 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v41);
      if ( !v24 )
      {
LABEL_39:
        *(_BYTE *)(a2 + 56) = 1;
        v25 = (re2::DFA::StateSaver *)v41;
        goto LABEL_44;
      }
      v18 = re2::DFA::RunStateOnByteUnlocked(this, v24, v23);
      if ( !v18 )
      {
        v28 = LogMessage::LogMessage((LogMessage *)v43, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x5E3u);
        std::operator<<<std::char_traits<char>>((__int64)v28 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        LogMessage::~LogMessage((LogMessage *)v43);
        goto LABEL_39;
      }
      re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v41);
    }
  }
  if ( (unsigned __int64)v18 <= 2 )
  {
LABEL_45:
    if ( v18 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v33;
      return 1;
    }
  }
  else if ( (*((_DWORD *)v18 + 3) & 0x100) != 0 )
  {
    v8 = 1;
    v7 = v6;
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v29 = *((_DWORD *)v18 + 2) - 1;
        for ( i = v29; i >= 0; --i )
        {
          v31 = *(_DWORD *)(*(_QWORD *)v18 + 4 * i);
          if ( v31 == -2 )
            break;
          re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v31);
        }
      }
    }
  }
  *(_QWORD *)(a2 + 64) = v7;
  return v8;
}

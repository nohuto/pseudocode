/*
 * XREFs of ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1802D0A54
 * Callers:
 *     ?SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1802D4080 (-SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<1,1,0>(re2::DFA *this, __int64 a2)
{
  struct re2::DFA::State *v4; // r15
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // r14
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
  int v19; // r15d
  struct re2::DFA::State *v20; // rax
  re2::DFA::StateSaver *v21; // rcx
  LogMessage *v22; // rax
  int v23; // eax
  __int64 j; // rsi
  unsigned int v25; // r8d
  LogMessage *v26; // rax
  char v27; // r15
  int v28; // eax
  __int64 k; // rsi
  unsigned int v30; // r8d
  int v31; // [rsp+24h] [rbp-DCh]
  unsigned __int8 *v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v34; // [rsp+38h] [rbp-C8h]
  _BYTE v35[40]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v36[40]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v37[40]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v38[240]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v39[288]; // [rsp+1B0h] [rbp+B0h] BYREF

  v4 = *(struct re2::DFA::State **)(a2 + 40);
  v32 = 0LL;
  v5 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v7 = *(_QWORD *)this + 152LL;
  v33 = v7;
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
LABEL_61:
    *(_QWORD *)(a2 + 64) = v6;
    return result;
  }
  while ( 1 )
  {
    if ( v6 == v5 )
      goto LABEL_27;
    if ( v8 == v4 )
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
    v34 = v6--;
    v16 = *v6;
    v31 = *v6;
    v17 = (struct re2::DFA::State *)*((_QWORD *)v8 + *(unsigned __int8 *)(v16 + v7) + 2);
    if ( !v17 )
    {
      v17 = re2::DFA::RunStateOnByteUnlocked(this, v8, v16);
      if ( !v17 )
      {
        if ( v32 && v6 - v32 < (unsigned __int64)(10LL * *((_QWORD *)this + 12)) && *((_DWORD *)this + 2) != 3 )
        {
          *(_BYTE *)(a2 + 56) = 1;
          return 0;
        }
        v32 = v6;
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v36, this, v4);
        re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v35, this, v8);
        re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
        v4 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v36);
        if ( !v4 )
          goto LABEL_36;
        v18 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v35);
        if ( !v18 )
          goto LABEL_36;
        v17 = re2::DFA::RunStateOnByteUnlocked(this, v18, v31);
        if ( !v17 )
        {
          v22 = LogMessage::LogMessage((LogMessage *)v38, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x59Bu);
          std::operator<<<std::char_traits<char>>(
            (__int64)v22 + 8,
            (__int64)"RunStateOnByteUnlocked failed after ResetCache");
          LogMessage::~LogMessage((LogMessage *)v38);
LABEL_36:
          *(_BYTE *)(a2 + 56) = 1;
          re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v35);
          v21 = (re2::DFA::StateSaver *)v36;
LABEL_37:
          re2::DFA::StateSaver::~StateSaver(v21);
          return 0;
        }
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v35);
        re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v36);
      }
    }
    if ( (unsigned __int64)v17 <= 2 )
      goto LABEL_44;
    v8 = v17;
    if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v23 = *((_DWORD *)v17 + 2) - 1;
          for ( j = v23; j >= 0; --j )
          {
            v25 = *(_DWORD *)(*(_QWORD *)v17 + 4 * j);
            if ( v25 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v25);
          }
        }
      }
      *(_QWORD *)(a2 + 64) = v34;
      return 1;
    }
    v7 = v33;
  }
  v6 = v5;
LABEL_27:
  v19 = 256;
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 16) )
    v19 = *(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
  v17 = (struct re2::DFA::State *)*((_QWORD *)v8 + (int)re2::DFA::ByteMap(this, v19) + 2);
  if ( !v17 )
  {
    v17 = re2::DFA::RunStateOnByteUnlocked(this, v8, v19);
    if ( !v17 )
    {
      re2::DFA::StateSaver::StateSaver((re2::DFA::StateSaver *)v37, this, v8);
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v20 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)v37);
      if ( !v20 )
      {
LABEL_32:
        *(_BYTE *)(a2 + 56) = 1;
        v21 = (re2::DFA::StateSaver *)v37;
        goto LABEL_37;
      }
      v17 = re2::DFA::RunStateOnByteUnlocked(this, v20, v19);
      if ( !v17 )
      {
        v26 = LogMessage::LogMessage((LogMessage *)v39, "OSS\\re2\\2020-11-01\\src\\re2\\dfa.cc", 0x5E3u);
        std::operator<<<std::char_traits<char>>((__int64)v26 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        LogMessage::~LogMessage((LogMessage *)v39);
        goto LABEL_32;
      }
      re2::DFA::StateSaver::~StateSaver((re2::DFA::StateSaver *)v37);
    }
  }
  if ( (unsigned __int64)v17 > 2 )
  {
    if ( (*((_DWORD *)v17 + 3) & 0x100) != 0 )
    {
      v27 = 1;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v28 = *((_DWORD *)v17 + 2) - 1;
          for ( k = v28; k >= 0; --k )
          {
            v30 = *(_DWORD *)(*(_QWORD *)v17 + 4 * k);
            if ( v30 == -2 )
              break;
            re2::SparseSetT<void>::InsertInternal(*(_QWORD *)(a2 + 72), 1, v30);
          }
        }
      }
    }
    else
    {
      v6 = 0LL;
      v27 = 0;
    }
    result = v27;
    goto LABEL_61;
  }
LABEL_44:
  if ( v17 == (struct re2::DFA::State *)1 )
  {
    *(_QWORD *)(a2 + 64) = 0LL;
    return 0;
  }
  *(_QWORD *)(a2 + 64) = v5;
  return 1;
}

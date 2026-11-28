/*
 * XREFs of ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AA6A0
 * Callers:
 *     ?SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B06A0 (-SearchTTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7D80 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7E20 (-PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1801AF750 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1801AF800 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF910 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     memchr_0 @ 0x1801C5EF1 (memchr_0.c)
 */

// Hidden C++ exception states: #wind=11
char __fastcall re2::DFA::InlinedSearchLoop<1,1,0>(re2::DFA *this, __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int8 *v5; // r13
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // rsi
  __int64 v8; // rdi
  unsigned __int64 v9; // r12
  int v10; // eax
  __int64 i; // r10
  __int64 v12; // r9
  __int64 v13; // r8
  char result; // al
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  char *v17; // rax
  unsigned __int8 *v18; // r11
  struct re2::DFA::State *v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  const struct std::nothrow_t *v22; // rdx
  struct re2::DFA::State *v23; // rdi
  const struct std::nothrow_t *v24; // rdx
  int v25; // ecx
  LogMessage *v26; // rax
  int v27; // eax
  __int64 j; // r10
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rdi
  const struct std::nothrow_t *v32; // rdx
  struct re2::DFA::State *v33; // rdi
  const struct std::nothrow_t *v34; // rdx
  LogMessage *v35; // rax
  char v36; // bl
  int v37; // eax
  __int64 k; // r11
  __int64 v39; // r10
  __int64 v40; // r9
  char v41; // [rsp+20h] [rbp-E0h]
  char v42; // [rsp+20h] [rbp-E0h]
  char v43; // [rsp+21h] [rbp-DFh]
  void *v44; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v45; // [rsp+28h] [rbp-D8h]
  void *v46; // [rsp+30h] [rbp-D0h]
  void *v47; // [rsp+30h] [rbp-D0h]
  struct re2::DFA::State *v48; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v49; // [rsp+40h] [rbp-C0h]
  int v50; // [rsp+48h] [rbp-B8h]
  re2::DFA *v51; // [rsp+50h] [rbp-B0h] BYREF
  void *v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  char v54; // [rsp+68h] [rbp-98h]
  unsigned __int64 v55; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v56; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v57; // [rsp+80h] [rbp-80h]
  char *v58; // [rsp+88h] [rbp-78h]
  re2::DFA *v59; // [rsp+90h] [rbp-70h] BYREF
  void *v60; // [rsp+98h] [rbp-68h]
  __int64 v61; // [rsp+A0h] [rbp-60h]
  char v62; // [rsp+A8h] [rbp-58h]
  struct re2::DFA::State *v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+B8h] [rbp-48h]
  _BYTE v65[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-38h]
  __int64 v67; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v68[120]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v69[144]; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a2 + 40);
  v48 = (struct re2::DFA::State *)v4;
  v5 = 0LL;
  v57 = 0LL;
  v6 = *(unsigned __int8 **)a2;
  v49 = *(unsigned __int8 **)a2;
  v7 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v8 = *(_QWORD *)this + 168LL;
  v64 = v8;
  v9 = v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v10 = *(_DWORD *)(v4 + 8) - 1;
        for ( i = v10; i >= 0; --i )
        {
          v12 = *(int *)(*(_QWORD *)v4 + 4 * i);
          if ( (_DWORD)v12 == -2 )
            break;
          v13 = *(_QWORD *)(a2 + 72);
          if ( *(_QWORD *)(v13 + 32) && (unsigned int)v12 < *(_DWORD *)(v13 + 24) )
          {
            if ( *(_DWORD *)(4 * v12 + *(_QWORD *)(v13 + 16)) >= *(_DWORD *)v13
              || (_mm_lfence(),
                  *(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL * *(int *)(4 * v12 + *(_QWORD *)(v13 + 16))) != (_DWORD)v12) )
            {
              *(_DWORD *)(*(_QWORD *)(v13 + 16) + 4 * v12) = *(_DWORD *)v13;
              *(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL * (int)(*(_DWORD *)v13)++) = v12;
            }
            v4 = v9;
          }
        }
      }
    }
    *(_QWORD *)(a2 + 64) = v7;
    return 1;
  }
  if ( v7 != v6 )
  {
    while ( 1 )
    {
      if ( v9 == v4 )
      {
        v15 = v6 - v7;
        v16 = *(_QWORD *)this;
        if ( *(_BYTE *)(*(_QWORD *)this + 24LL) )
          v17 = re2::Prog::PrefixAccel_ShiftDFA(*(re2::Prog **)this, v7, v15);
        else
          v17 = *(_QWORD *)(v16 + 32) == 1LL
              ? (char *)memchr_0(v7, *(_DWORD *)(v16 + 40), v15)
              : re2::Prog::PrefixAccel_FrontAndBack(*(re2::Prog **)this, v7, v15);
        v7 = (unsigned __int8 *)v17;
        if ( !v17 )
        {
          v7 = v6;
          break;
        }
      }
      v18 = v7;
      v56 = v7--;
      v50 = *v7;
      v19 = *(struct re2::DFA::State **)(v9 + 8LL * *(unsigned __int8 *)(*v7 + v8) + 16);
      if ( !v19 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v19 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, v50);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v19 )
        {
          if ( byte_18046F0F4
            && v57
            && v7 - v57 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v57 = v7;
          v59 = this;
          if ( (unsigned __int64)v48 > 2 )
          {
            v41 = 0;
            v62 = 0;
            v63 = 0LL;
            v61 = *((_QWORD *)v48 + 1);
            v20 = (int)v61;
            v44 = operator new[](saturated_mul((int)v61, 4uLL));
            v60 = v44;
            memmove_0(v44, *(const void **)v48, 4 * v20);
          }
          else
          {
            v44 = 0LL;
            v60 = 0LL;
            v61 = 0LL;
            v41 = 1;
            v62 = 1;
            v63 = v48;
          }
          v51 = this;
          if ( v9 > 2 )
          {
            v43 = 0;
            v54 = 0;
            v55 = 0LL;
            v53 = *(_QWORD *)(v9 + 8);
            v21 = (int)v53;
            v46 = operator new[](saturated_mul((int)v53, 4uLL));
            v52 = v46;
            memmove_0(v46, *(const void **)v9, 4 * v21);
          }
          else
          {
            v46 = 0LL;
            v52 = 0LL;
            v53 = 0LL;
            v43 = 1;
            v54 = 1;
            v55 = v9;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v48 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v59);
          if ( !v48 )
            goto LABEL_53;
          v23 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v51);
          if ( !v23 )
            goto LABEL_53;
          v58 = (char *)this + 16;
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v19 = re2::DFA::RunStateOnByte(this, v23, v50);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v19 )
          {
            v26 = LogMessage::LogMessage(
                    (LogMessage *)v65,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v26 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v65[0] )
              LogMessage::Flush((LogMessage *)v65);
            *(__int64 *)((char *)&v66 + *(int *)(v66 + 4)) = (__int64)&std::ostringstream::`vftable';
            *(_DWORD *)&v65[*(int *)(v66 + 4) + 4] = *(_DWORD *)(v66 + 4) - 136;
            std::stringbuf::~stringbuf(&v67);
            std::ostream::~ostream<char,std::char_traits<char>>(v68);
            std::ios::~ios<char,std::char_traits<char>>(v69);
LABEL_53:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v43 )
              operator delete(v46, v22);
            if ( !v41 )
            {
              operator delete(v44, v22);
              return 0;
            }
            return 0;
          }
          if ( !v43 )
            operator delete(v46, v24);
          if ( !v41 )
            operator delete(v44, v24);
        }
        v6 = v49;
        v18 = v56;
      }
      if ( (unsigned __int64)v19 <= 2 )
        goto LABEL_68;
      v9 = (unsigned __int64)v19;
      if ( (*((_DWORD *)v19 + 3) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v27 = *((_DWORD *)v19 + 2) - 1;
            for ( j = v27; j >= 0; --j )
            {
              v29 = *(int *)(*(_QWORD *)v19 + 4 * j);
              if ( (_DWORD)v29 == -2 )
                break;
              v30 = *(_QWORD *)(a2 + 72);
              if ( *(_QWORD *)(v30 + 32) )
              {
                if ( (unsigned int)v29 < *(_DWORD *)(v30 + 24) )
                {
                  if ( *(_DWORD *)(4 * v29 + *(_QWORD *)(v30 + 16)) >= *(_DWORD *)v30
                    || (_mm_lfence(),
                        *(_DWORD *)(*(_QWORD *)(v30 + 32) + 4LL * *(int *)(*(_QWORD *)(v30 + 16) + 4 * v29)) != (_DWORD)v29) )
                  {
                    *(_DWORD *)(*(_QWORD *)(v30 + 16) + 4 * v29) = *(_DWORD *)v30;
                    *(_DWORD *)(*(_QWORD *)(v30 + 32) + 4LL * (int)(*(_DWORD *)v30)++) = v29;
                  }
                }
              }
            }
          }
        }
        *(_QWORD *)(a2 + 64) = v18;
        return 1;
      }
      if ( v7 == v6 )
        break;
      v4 = (unsigned __int64)v48;
      v8 = v64;
    }
  }
  if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 16) )
  {
    LODWORD(v45) = 256;
    v25 = *(_DWORD *)(*(_QWORD *)this + 20LL);
  }
  else
  {
    v45 = (unsigned __int8 *)*(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
    v25 = v45[*(_QWORD *)this + 168];
  }
  v19 = *(struct re2::DFA::State **)(v9 + 8LL * v25 + 16);
  if ( !v19 )
  {
    v58 = (char *)this + 16;
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v19 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, (int)v45);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v19 )
    {
      v51 = this;
      if ( v9 > 2 )
      {
        v42 = 0;
        v54 = 0;
        v55 = 0LL;
        v53 = *(_QWORD *)(v9 + 8);
        v31 = (int)v53;
        v47 = operator new[](saturated_mul((int)v53, 4uLL));
        v52 = v47;
        memmove_0(v47, *(const void **)v9, 4 * v31);
      }
      else
      {
        v47 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        v42 = 1;
        v54 = 1;
        v55 = v9;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v33 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v51);
      if ( !v33 )
      {
LABEL_82:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v42 )
          operator delete(v47, v32);
        return 0;
      }
      v58 = (char *)this + 16;
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v19 = re2::DFA::RunStateOnByte(this, v33, (int)v45);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v19 )
      {
        v35 = LogMessage::LogMessage(
                (LogMessage *)v65,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                0x5EAu);
        std::operator<<<std::char_traits<char>>((__int64)v35 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v65[0] )
          LogMessage::Flush((LogMessage *)v65);
        *(__int64 *)((char *)&v66 + *(int *)(v66 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v65[*(int *)(v66 + 4) + 4] = *(_DWORD *)(v66 + 4) - 136;
        std::stringbuf::~stringbuf(&v67);
        std::ostream::~ostream<char,std::char_traits<char>>(v68);
        std::ios::~ios<char,std::char_traits<char>>(v69);
        goto LABEL_82;
      }
      if ( !v42 )
        operator delete(v47, v34);
    }
    v6 = v49;
  }
  if ( (unsigned __int64)v19 <= 2 )
  {
LABEL_68:
    if ( v19 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v6;
      return 1;
    }
    result = 0;
  }
  else
  {
    if ( (*((_DWORD *)v19 + 3) & 0x100) != 0 )
    {
      v36 = 1;
      v5 = v7;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v37 = *((_DWORD *)v19 + 2) - 1;
          for ( k = v37; k >= 0; --k )
          {
            v39 = *(int *)(*(_QWORD *)v19 + 4 * k);
            if ( (_DWORD)v39 == -2 )
              break;
            v40 = *(_QWORD *)(a2 + 72);
            if ( *(_QWORD *)(v40 + 32) )
            {
              if ( (unsigned int)v39 < *(_DWORD *)(v40 + 24) )
              {
                if ( *(_DWORD *)(4 * v39 + *(_QWORD *)(v40 + 16)) >= *(_DWORD *)v40
                  || (_mm_lfence(),
                      *(_DWORD *)(*(_QWORD *)(v40 + 32) + 4LL * *(int *)(*(_QWORD *)(v40 + 16) + 4 * v39)) != (_DWORD)v39) )
                {
                  *(_DWORD *)(*(_QWORD *)(v40 + 16) + 4 * v39) = *(_DWORD *)v40;
                  *(_DWORD *)(*(_QWORD *)(v40 + 32) + 4LL * (int)(*(_DWORD *)v40)++) = v39;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v36 = 0;
    }
    result = v36;
  }
  *(_QWORD *)(a2 + 64) = v5;
  return result;
}

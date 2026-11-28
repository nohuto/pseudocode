/*
 * XREFs of ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AB690
 * Callers:
 *     ?SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0680 (-SearchTFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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

// Hidden C++ exception states: #wind=10
char __fastcall re2::DFA::InlinedSearchLoop<1,0,0>(re2::DFA *this, __int64 a2)
{
  re2::DFA *v3; // r12
  struct re2::DFA::State *v4; // rdx
  unsigned __int8 *v5; // rbx
  unsigned __int8 *v6; // rsi
  __int64 v7; // rdi
  struct re2::DFA::State *v8; // r13
  int v9; // eax
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // r11
  unsigned __int64 v16; // r8
  re2::Prog *v17; // rax
  char *v18; // rax
  unsigned __int8 *v19; // rdx
  __int64 v20; // r15
  struct re2::DFA::State *v21; // rdi
  RTL_SRWLOCK *v22; // rbx
  void *v23; // r13
  __int64 v24; // rdi
  void *v25; // r15
  char v26; // r12
  __int64 v27; // rdi
  re2::DFA *v28; // rdi
  const struct std::nothrow_t *v29; // rdx
  const struct std::nothrow_t *v30; // rdx
  int v31; // eax
  __int64 i; // r10
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r11
  __int64 v38; // r13
  int v39; // ecx
  char result; // al
  LogMessage *v41; // rax
  char v42; // r15
  __int64 v43; // rdi
  const struct std::nothrow_t *v44; // rdx
  struct re2::DFA::State *v45; // rdi
  const struct std::nothrow_t *v46; // rdx
  LogMessage *v47; // rax
  char v48; // r11
  int v49; // eax
  __int64 j; // r10
  __int64 v51; // r9
  __int64 v52; // r8
  char v53; // [rsp+20h] [rbp-E0h]
  char v54; // [rsp+21h] [rbp-DFh]
  struct re2::DFA::State *v55; // [rsp+28h] [rbp-D8h]
  struct re2::DFA::State *v56; // [rsp+28h] [rbp-D8h]
  struct re2::DFA::State *v57; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v58; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v59; // [rsp+40h] [rbp-C0h]
  re2::DFA *v60; // [rsp+48h] [rbp-B8h] BYREF
  void *v61; // [rsp+50h] [rbp-B0h]
  __int64 v62; // [rsp+58h] [rbp-A8h]
  char v63; // [rsp+60h] [rbp-A0h]
  struct re2::DFA::State *v64; // [rsp+68h] [rbp-98h]
  int v65; // [rsp+70h] [rbp-90h]
  re2::DFA *v66; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v67; // [rsp+80h] [rbp-80h]
  void *v68; // [rsp+88h] [rbp-78h]
  RTL_SRWLOCK *v69; // [rsp+90h] [rbp-70h]
  unsigned __int8 *v70; // [rsp+98h] [rbp-68h]
  re2::DFA *v71; // [rsp+A0h] [rbp-60h] BYREF
  void *v72; // [rsp+A8h] [rbp-58h]
  __int64 v73; // [rsp+B0h] [rbp-50h]
  char v74; // [rsp+B8h] [rbp-48h]
  struct re2::DFA::State *v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h]
  _BYTE v77[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v78; // [rsp+D8h] [rbp-28h]
  __int64 v79; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v80[120]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v81[144]; // [rsp+160h] [rbp+60h] BYREF

  v3 = this;
  v66 = this;
  v4 = *(struct re2::DFA::State **)(a2 + 40);
  v57 = v4;
  v68 = 0LL;
  v70 = 0LL;
  v5 = *(unsigned __int8 **)a2;
  v58 = *(unsigned __int8 **)a2;
  v6 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v7 = *(_QWORD *)this + 168LL;
  v76 = v7;
  v59 = 0LL;
  v53 = 0;
  v8 = v4;
  v55 = v4;
  if ( (*((_DWORD *)v4 + 3) & 0x100) != 0 )
  {
    v53 = 1;
    v59 = v6;
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)this + 2) == 3 )
      {
        v9 = *((_DWORD *)v4 + 2) - 1;
        v10 = v9;
        if ( v9 >= 0 )
        {
          do
          {
            v11 = *(int *)(*(_QWORD *)v8 + 4 * v10);
            if ( (_DWORD)v11 == -2 )
              break;
            v12 = *(_QWORD *)(a2 + 72);
            v13 = *(_QWORD *)(v12 + 32);
            if ( v13 )
            {
              if ( (unsigned int)v11 < *(_DWORD *)(v12 + 24) )
              {
                v14 = *(_QWORD *)(v12 + 16);
                v15 = *(int *)(v14 + 4 * v11);
                if ( (unsigned int)v15 >= *(_DWORD *)v12 || *(_DWORD *)(v13 + 4 * v15) != (_DWORD)v11 )
                {
                  *(_DWORD *)(v14 + 4 * v11) = *(_DWORD *)v12;
                  *(_DWORD *)(*(_QWORD *)(v12 + 32) + 4LL * (int)(*(_DWORD *)v12)++) = v11;
                }
              }
            }
            --v10;
          }
          while ( v10 >= 0 );
          v4 = v8;
        }
      }
    }
  }
  if ( v6 != v5 )
  {
    while ( 1 )
    {
      if ( v8 == v4 )
      {
        v16 = v5 - v6;
        v17 = *(re2::Prog **)v3;
        if ( *(_BYTE *)(*(_QWORD *)v3 + 24LL) )
          v18 = re2::Prog::PrefixAccel_ShiftDFA(*(re2::Prog **)v3, v6, v16);
        else
          v18 = *((_QWORD *)v17 + 4) == 1LL
              ? (char *)memchr_0(v6, *((_DWORD *)v17 + 10), v16)
              : re2::Prog::PrefixAccel_FrontAndBack(*(re2::Prog **)v3, v6, v16);
        v6 = (unsigned __int8 *)v18;
        if ( !v18 )
        {
          v6 = v5;
          break;
        }
      }
      v19 = v6;
      v67 = v6--;
      v20 = *v6;
      v65 = *v6;
      v21 = (struct re2::DFA::State *)*((_QWORD *)v8 + *(unsigned __int8 *)(v20 + v7) + 2);
      if ( !v21 )
      {
        v22 = (RTL_SRWLOCK *)((char *)v3 + 16);
        v69 = (RTL_SRWLOCK *)((char *)v3 + 16);
        AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
        v21 = re2::DFA::RunStateOnByte(v3, v8, v20);
        ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
        if ( !v21 )
        {
          if ( byte_18046F0F4
            && v70
            && v6 - v70 < (unsigned __int64)(10LL * *((_QWORD *)v3 + 12))
            && *((_DWORD *)v3 + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v70 = v6;
          v71 = v3;
          if ( (unsigned __int64)v57 > 2 )
          {
            v54 = 0;
            v74 = 0;
            v75 = 0LL;
            v73 = *((_QWORD *)v57 + 1);
            v24 = (int)v73;
            v23 = operator new[](saturated_mul((int)v73, 4uLL));
            v72 = v23;
            memmove_0(v23, *(const void **)v57, 4 * v24);
          }
          else
          {
            v23 = 0LL;
            v72 = 0LL;
            v73 = 0LL;
            v54 = 1;
            v74 = 1;
            v75 = v57;
          }
          v60 = v3;
          if ( (unsigned __int64)v55 > 2 )
          {
            v26 = 0;
            v63 = 0;
            v64 = 0LL;
            v62 = *((_QWORD *)v55 + 1);
            v27 = (int)v62;
            v25 = operator new[](saturated_mul((int)v62, 4uLL));
            v61 = v25;
            memmove_0(v25, *(const void **)v55, 4 * v27);
          }
          else
          {
            v25 = 0LL;
            v61 = 0LL;
            v62 = 0LL;
            v26 = 1;
            v63 = 1;
            v64 = v55;
          }
          v28 = v66;
          re2::DFA::ResetCache(v66, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v57 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v71);
          if ( !v57 )
            goto LABEL_63;
          v56 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v60);
          if ( !v56 )
            goto LABEL_63;
          v69 = v22;
          AcquireSRWLockExclusive(v22);
          v21 = re2::DFA::RunStateOnByte(v28, v56, v65);
          ReleaseSRWLockExclusive(v22);
          if ( !v21 )
          {
            v41 = LogMessage::LogMessage(
                    (LogMessage *)v77,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v41 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v77[0] )
              LogMessage::Flush((LogMessage *)v77);
            *(__int64 *)((char *)&v78 + *(int *)(v78 + 4)) = (__int64)&std::ostringstream::`vftable';
            *(_DWORD *)&v77[*(int *)(v78 + 4) + 4] = *(_DWORD *)(v78 + 4) - 136;
            std::stringbuf::~stringbuf(&v79);
            std::ostream::~ostream<char,std::char_traits<char>>(v80);
            std::ios::~ios<char,std::char_traits<char>>(v81);
LABEL_63:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v26 )
              operator delete(v25, v29);
            if ( !v54 )
            {
              operator delete(v23, v29);
              return 0;
            }
            return 0;
          }
          if ( !v26 )
            operator delete(v25, v30);
          if ( !v54 )
            operator delete(v23, v30);
          v3 = v66;
        }
        v19 = v67;
        v5 = v58;
      }
      if ( (unsigned __int64)v21 <= 2 )
        goto LABEL_67;
      v8 = v21;
      v55 = v21;
      if ( (*((_DWORD *)v21 + 3) & 0x100) != 0 )
      {
        v53 = 1;
        v59 = v19;
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)v3 + 2) == 3 )
          {
            v31 = *((_DWORD *)v21 + 2) - 1;
            for ( i = v31; i >= 0; --i )
            {
              v33 = *(int *)(*(_QWORD *)v21 + 4 * i);
              if ( (_DWORD)v33 == -2 )
                break;
              v34 = *(_QWORD *)(a2 + 72);
              v35 = *(_QWORD *)(v34 + 32);
              if ( v35 )
              {
                if ( (unsigned int)v33 < *(_DWORD *)(v34 + 24) )
                {
                  v36 = *(_QWORD *)(v34 + 16);
                  v37 = *(int *)(v36 + 4 * v33);
                  if ( (unsigned int)v37 >= *(_DWORD *)v34 || *(_DWORD *)(v35 + 4 * v37) != (_DWORD)v33 )
                  {
                    *(_DWORD *)(v36 + 4 * v33) = *(_DWORD *)v34;
                    *(_DWORD *)(*(_QWORD *)(v34 + 32) + 4LL * (int)(*(_DWORD *)v34)++) = v33;
                  }
                }
              }
            }
          }
        }
      }
      if ( v6 == v5 )
        break;
      v4 = v57;
      v7 = v76;
    }
  }
  if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 16) )
  {
    LODWORD(v38) = 256;
    v39 = *(_DWORD *)(*(_QWORD *)v3 + 20LL);
  }
  else
  {
    v38 = *(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
    v39 = *(unsigned __int8 *)(*(_QWORD *)v3 + v38 + 168);
  }
  v21 = (struct re2::DFA::State *)*((_QWORD *)v55 + v39 + 2);
  if ( !v21 )
  {
    v69 = (RTL_SRWLOCK *)((char *)v3 + 16);
    AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
    v21 = re2::DFA::RunStateOnByte(v3, v55, v38);
    ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
    if ( !v21 )
    {
      v60 = v3;
      if ( (unsigned __int64)v55 > 2 )
      {
        v42 = 0;
        v63 = 0;
        v64 = 0LL;
        v62 = *((_QWORD *)v55 + 1);
        v43 = (int)v62;
        v68 = operator new[](saturated_mul((int)v62, 4uLL));
        v61 = v68;
        memmove_0(v68, *(const void **)v55, 4 * v43);
      }
      else
      {
        v61 = 0LL;
        v62 = 0LL;
        v42 = 1;
        v63 = 1;
        v64 = v55;
      }
      re2::DFA::ResetCache(v3, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v45 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v60);
      if ( !v45 )
      {
LABEL_81:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v42 )
          operator delete(v68, v44);
        return 0;
      }
      v69 = (RTL_SRWLOCK *)((char *)v3 + 16);
      AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
      v21 = re2::DFA::RunStateOnByte(v3, v45, v38);
      ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
      if ( !v21 )
      {
        v47 = LogMessage::LogMessage(
                (LogMessage *)v77,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                0x5EAu);
        std::operator<<<std::char_traits<char>>((__int64)v47 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v77[0] )
          LogMessage::Flush((LogMessage *)v77);
        *(__int64 *)((char *)&v78 + *(int *)(v78 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v77[*(int *)(v78 + 4) + 4] = *(_DWORD *)(v78 + 4) - 136;
        std::stringbuf::~stringbuf(&v79);
        std::ostream::~ostream<char,std::char_traits<char>>(v80);
        std::ios::~ios<char,std::char_traits<char>>(v81);
        goto LABEL_81;
      }
      if ( !v42 )
        operator delete(v68, v46);
    }
    v5 = v58;
  }
  if ( (unsigned __int64)v21 <= 2 )
  {
LABEL_67:
    if ( v21 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v5;
      return 1;
    }
    v6 = v59;
    result = v53;
  }
  else
  {
    if ( (*((_DWORD *)v21 + 3) & 0x100) != 0 )
    {
      v48 = 1;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)v3 + 2) == 3 )
        {
          v49 = *((_DWORD *)v21 + 2) - 1;
          for ( j = v49; j >= 0; --j )
          {
            v51 = *(int *)(*(_QWORD *)v21 + 4 * j);
            if ( (_DWORD)v51 == -2 )
              break;
            v52 = *(_QWORD *)(a2 + 72);
            if ( *(_QWORD *)(v52 + 32) )
            {
              if ( (unsigned int)v51 < *(_DWORD *)(v52 + 24) )
              {
                if ( *(_DWORD *)(4 * v51 + *(_QWORD *)(v52 + 16)) >= *(_DWORD *)v52
                  || (_mm_lfence(),
                      *(_DWORD *)(*(_QWORD *)(v52 + 32) + 4LL * *(int *)(4 * v51 + *(_QWORD *)(v52 + 16))) != (_DWORD)v51) )
                {
                  *(_DWORD *)(*(_QWORD *)(v52 + 16) + 4 * v51) = *(_DWORD *)v52;
                  *(_DWORD *)(*(_QWORD *)(v52 + 32) + 4LL * (int)(*(_DWORD *)v52)++) = v51;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v6 = v59;
      v48 = v53;
    }
    result = v48;
  }
  *(_QWORD *)(a2 + 64) = v6;
  return result;
}

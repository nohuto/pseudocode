/*
 * XREFs of ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AD570
 * Callers:
 *     ?SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0640 (-SearchFFF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D79C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1801AF750 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 *     ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1801AF800 (-Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ.c)
 *     ?RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z @ 0x1801AF910 (-RunStateOnByte@DFA@re2@@AEAAPEAUState@12@PEAU312@H@Z.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=10
char __fastcall re2::DFA::InlinedSearchLoop<0,0,0>(re2::DFA *this, __int64 a2)
{
  re2::DFA *v3; // r14
  __int64 v4; // rdi
  void *v5; // r13
  unsigned __int8 *v6; // r8
  unsigned __int8 *v7; // rbx
  __int64 v8; // rcx
  struct re2::DFA::State *v9; // r12
  int v10; // eax
  __int64 v11; // r10
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r11
  unsigned __int8 *v17; // rdx
  __int64 v18; // r15
  struct re2::DFA::State *v19; // rdi
  RTL_SRWLOCK *v20; // rbx
  const void **v21; // r15
  void *v22; // r12
  char v23; // r13
  __int64 v24; // rdi
  void *v25; // r14
  char v26; // r15
  __int64 v27; // rdi
  re2::DFA *v28; // rdi
  const struct std::nothrow_t *v29; // rdx
  const struct std::nothrow_t *v30; // rdx
  int v31; // eax
  __int64 v32; // r10
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r11
  char result; // al
  LogMessage *v39; // rax
  __int64 v40; // r12
  int v41; // ecx
  struct re2::DFA::State *v42; // rdi
  char v43; // r15
  __int64 v44; // rdi
  const struct std::nothrow_t *v45; // rdx
  struct re2::DFA::State *v46; // rdi
  const struct std::nothrow_t *v47; // rdx
  LogMessage *v48; // rax
  char v49; // r11
  int v50; // eax
  __int64 i; // r10
  __int64 v52; // r9
  __int64 v53; // r8
  char v54; // [rsp+20h] [rbp-E0h]
  unsigned __int8 *v55; // [rsp+28h] [rbp-D8h]
  struct re2::DFA::State *v56; // [rsp+30h] [rbp-D0h]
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
  RTL_SRWLOCK *v68; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v69; // [rsp+90h] [rbp-70h]
  struct re2::DFA::State *v70; // [rsp+98h] [rbp-68h]
  __int64 v71; // [rsp+A0h] [rbp-60h]
  re2::DFA *v72; // [rsp+A8h] [rbp-58h] BYREF
  void *v73; // [rsp+B0h] [rbp-50h]
  __int64 v74; // [rsp+B8h] [rbp-48h]
  char v75; // [rsp+C0h] [rbp-40h]
  struct re2::DFA::State *v76; // [rsp+C8h] [rbp-38h]
  _BYTE v77[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v78; // [rsp+D8h] [rbp-28h]
  __int64 v79; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v80[120]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v81[144]; // [rsp+160h] [rbp+60h] BYREF

  v3 = this;
  v66 = this;
  v4 = *(_QWORD *)(a2 + 40);
  v70 = (struct re2::DFA::State *)v4;
  v5 = 0LL;
  v69 = 0LL;
  v6 = *(unsigned __int8 **)a2;
  v58 = *(unsigned __int8 **)a2;
  v7 = (unsigned __int8 *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 8));
  v55 = v7;
  v8 = *(_QWORD *)this + 168LL;
  v71 = v8;
  v59 = 0LL;
  v54 = 0;
  v9 = (struct re2::DFA::State *)v4;
  v56 = (struct re2::DFA::State *)v4;
  if ( (*(_DWORD *)(v4 + 12) & 0x100) != 0 )
  {
    v54 = 1;
    v59 = v7;
    if ( *(_QWORD *)(a2 + 72) )
    {
      if ( *((_DWORD *)v3 + 2) == 3 )
      {
        v10 = *(_DWORD *)(v4 + 8) - 1;
        v11 = v10;
        if ( v10 >= 0 )
        {
          do
          {
            v12 = *(int *)(*(_QWORD *)v4 + 4 * v11);
            if ( (_DWORD)v12 == -2 )
              break;
            v13 = *(_QWORD *)(a2 + 72);
            v14 = *(_QWORD *)(v13 + 32);
            if ( v14 )
            {
              if ( (unsigned int)v12 < *(_DWORD *)(v13 + 24) )
              {
                v15 = *(_QWORD *)(v13 + 16);
                v16 = *(int *)(v15 + 4 * v12);
                if ( (unsigned int)v16 >= *(_DWORD *)v13 || *(_DWORD *)(v14 + 4 * v16) != (_DWORD)v12 )
                {
                  *(_DWORD *)(v15 + 4 * v12) = *(_DWORD *)v13;
                  *(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL * (int)(*(_DWORD *)v13)++) = v12;
                }
              }
            }
            --v11;
          }
          while ( v11 >= 0 );
          v6 = v58;
          v8 = v71;
        }
      }
    }
  }
  if ( v7 != v6 )
  {
    while ( 1 )
    {
      v17 = v7;
      v67 = v7--;
      v55 = v7;
      v18 = *v7;
      v65 = *v7;
      v19 = (struct re2::DFA::State *)*((_QWORD *)v9 + *(unsigned __int8 *)(v18 + v8) + 2);
      if ( !v19 )
      {
        v20 = (RTL_SRWLOCK *)((char *)v3 + 16);
        v68 = (RTL_SRWLOCK *)((char *)v3 + 16);
        AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
        v19 = re2::DFA::RunStateOnByte(v3, v9, v18);
        ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
        if ( !v19 )
        {
          if ( byte_18046F0F4
            && v69
            && v55 - v69 < (unsigned __int64)(10LL * *((_QWORD *)v3 + 12))
            && *((_DWORD *)v3 + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v69 = v55;
          v72 = v3;
          v21 = (const void **)v70;
          if ( (unsigned __int64)v70 > 2 )
          {
            v23 = 0;
            v75 = 0;
            v76 = 0LL;
            v74 = *((_QWORD *)v70 + 1);
            v24 = (int)v74;
            v22 = operator new[](saturated_mul((int)v74, 4uLL));
            v73 = v22;
            memmove_0(v22, *v21, 4 * v24);
          }
          else
          {
            v22 = 0LL;
            v73 = 0LL;
            v74 = 0LL;
            v23 = 1;
            v75 = 1;
            v76 = v70;
          }
          v60 = v3;
          if ( (unsigned __int64)v56 > 2 )
          {
            v26 = 0;
            v63 = 0;
            v64 = 0LL;
            v62 = *((_QWORD *)v56 + 1);
            v27 = (int)v62;
            v25 = operator new[](saturated_mul((int)v62, 4uLL));
            v61 = v25;
            memmove_0(v25, *(const void **)v56, 4 * v27);
          }
          else
          {
            v25 = 0LL;
            v61 = 0LL;
            v62 = 0LL;
            v26 = 1;
            v63 = 1;
            v64 = v56;
          }
          v28 = v66;
          re2::DFA::ResetCache(v66, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v70 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v72);
          if ( !v70 )
            goto LABEL_54;
          v57 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v60);
          if ( !v57 )
            goto LABEL_54;
          v68 = v20;
          AcquireSRWLockExclusive(v20);
          v19 = re2::DFA::RunStateOnByte(v28, v57, v65);
          ReleaseSRWLockExclusive(v20);
          if ( !v19 )
          {
            v39 = LogMessage::LogMessage(
                    (LogMessage *)v77,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v39 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v77[0] )
              LogMessage::Flush((LogMessage *)v77);
            *(__int64 *)((char *)&v78 + *(int *)(v78 + 4)) = (__int64)&std::ostringstream::`vftable';
            *(_DWORD *)&v77[*(int *)(v78 + 4) + 4] = *(_DWORD *)(v78 + 4) - 136;
            std::stringbuf::~stringbuf(&v79);
            std::ostream::~ostream<char,std::char_traits<char>>(v80);
            std::ios::~ios<char,std::char_traits<char>>(v81);
LABEL_54:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v26 )
              operator delete(v25, v29);
            if ( !v23 )
            {
              operator delete(v22, v29);
              return 0;
            }
            return 0;
          }
          if ( !v26 )
            operator delete(v25, v30);
          if ( !v23 )
            operator delete(v22, v30);
          v3 = v66;
        }
        v17 = v67;
        v7 = v55;
        v6 = v58;
      }
      if ( (unsigned __int64)v19 <= 2 )
        break;
      v9 = v19;
      v56 = v19;
      if ( (*((_DWORD *)v19 + 3) & 0x100) != 0 )
      {
        v54 = 1;
        v59 = v17;
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)v3 + 2) == 3 )
          {
            v31 = *((_DWORD *)v19 + 2) - 1;
            v32 = v31;
            if ( v31 >= 0 )
            {
              do
              {
                v33 = *(int *)(*(_QWORD *)v19 + 4 * v32);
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
                --v32;
              }
              while ( v32 >= 0 );
              v6 = v58;
            }
          }
        }
      }
      if ( v7 == v6 )
      {
        v5 = 0LL;
        goto LABEL_62;
      }
      v8 = v71;
    }
    if ( v19 == (struct re2::DFA::State *)1 )
      goto LABEL_59;
    *(_QWORD *)(a2 + 64) = v6;
    return 1;
  }
LABEL_62:
  if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 16) )
  {
    LODWORD(v40) = 256;
    v41 = *(_DWORD *)(*(_QWORD *)v3 + 20LL);
  }
  else
  {
    v40 = *(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
    v41 = *(unsigned __int8 *)(v40 + *(_QWORD *)v3 + 168);
  }
  v42 = (struct re2::DFA::State *)*((_QWORD *)v56 + v41 + 2);
  if ( !v42 )
  {
    v68 = (RTL_SRWLOCK *)((char *)v3 + 16);
    AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
    v42 = re2::DFA::RunStateOnByte(v3, v56, v40);
    ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
    if ( !v42 )
    {
      v60 = v3;
      if ( (unsigned __int64)v56 > 2 )
      {
        v43 = 0;
        v63 = 0;
        v64 = 0LL;
        v62 = *((_QWORD *)v56 + 1);
        v44 = (int)v62;
        v5 = operator new[](saturated_mul((int)v62, 4uLL));
        v61 = v5;
        memmove_0(v5, *(const void **)v56, 4 * v44);
      }
      else
      {
        v61 = 0LL;
        v62 = 0LL;
        v43 = 1;
        v63 = 1;
        v64 = v56;
      }
      re2::DFA::ResetCache(v3, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v46 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v60);
      if ( !v46 )
        goto LABEL_75;
      v68 = (RTL_SRWLOCK *)((char *)v3 + 16);
      AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
      v42 = re2::DFA::RunStateOnByte(v3, v46, v40);
      ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
      if ( !v42 )
      {
        v48 = LogMessage::LogMessage(
                (LogMessage *)v77,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                0x5EAu);
        std::operator<<<std::char_traits<char>>((__int64)v48 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v77[0] )
          LogMessage::Flush((LogMessage *)v77);
        *(__int64 *)((char *)&v78 + *(int *)(v78 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v77[*(int *)(v78 + 4) + 4] = *(_DWORD *)(v78 + 4) - 136;
        std::stringbuf::~stringbuf(&v79);
        std::ostream::~ostream<char,std::char_traits<char>>(v80);
        std::ios::~ios<char,std::char_traits<char>>(v81);
LABEL_75:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v43 )
          operator delete(v5, v45);
        return 0;
      }
      if ( !v43 )
        operator delete(v5, v47);
    }
    v7 = v55;
  }
  if ( (unsigned __int64)v42 > 2 )
  {
    if ( (*((_DWORD *)v42 + 3) & 0x100) != 0 )
    {
      v49 = 1;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)v3 + 2) == 3 )
        {
          v50 = *((_DWORD *)v42 + 2) - 1;
          for ( i = v50; i >= 0; --i )
          {
            v52 = *(int *)(*(_QWORD *)v42 + 4 * i);
            if ( (_DWORD)v52 == -2 )
              break;
            v53 = *(_QWORD *)(a2 + 72);
            if ( *(_QWORD *)(v53 + 32) )
            {
              if ( (unsigned int)v52 < *(_DWORD *)(v53 + 24) )
              {
                if ( *(_DWORD *)(4 * v52 + *(_QWORD *)(v53 + 16)) >= *(_DWORD *)v53
                  || (_mm_lfence(),
                      *(_DWORD *)(*(_QWORD *)(v53 + 32) + 4LL * *(int *)(4 * v52 + *(_QWORD *)(v53 + 16))) != (_DWORD)v52) )
                {
                  *(_DWORD *)(*(_QWORD *)(v53 + 16) + 4 * v52) = *(_DWORD *)v53;
                  *(_DWORD *)(*(_QWORD *)(v53 + 32) + 4LL * (int)(*(_DWORD *)v53)++) = v52;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v7 = v59;
      v49 = v54;
    }
    result = v49;
  }
  else
  {
    if ( v42 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v58;
      return 1;
    }
LABEL_59:
    v7 = v59;
    result = v54;
  }
  *(_QWORD *)(a2 + 64) = v7;
  return result;
}

/*
 * XREFs of ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801ACDC0
 * Callers:
 *     ?SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0650 (-SearchFFT@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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
char __fastcall re2::DFA::InlinedSearchLoop<0,0,1>(re2::DFA *this, unsigned __int8 **a2)
{
  re2::DFA *v3; // r14
  unsigned __int8 *v4; // rdi
  unsigned __int8 *v5; // rbx
  unsigned __int8 *v6; // r8
  void *v7; // r13
  __int64 v8; // rcx
  struct re2::DFA::State *v9; // r12
  int v10; // eax
  __int64 v11; // r10
  __int64 v12; // r9
  unsigned __int8 *v13; // r8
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
  unsigned __int8 *v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r11
  char result; // al
  LogMessage *v39; // rax
  unsigned __int8 *v40; // rdx
  __int64 v41; // rax
  __int64 v42; // r12
  int v43; // ecx
  struct re2::DFA::State *v44; // rdi
  char v45; // r15
  __int64 v46; // rdi
  const struct std::nothrow_t *v47; // rdx
  struct re2::DFA::State *v48; // rdi
  const struct std::nothrow_t *v49; // rdx
  LogMessage *v50; // rax
  char v51; // r11
  int v52; // eax
  __int64 i; // r10
  __int64 v54; // r9
  unsigned __int8 *v55; // r8
  char v56; // [rsp+20h] [rbp-E0h]
  unsigned __int8 *v57; // [rsp+28h] [rbp-D8h]
  struct re2::DFA::State *v58; // [rsp+30h] [rbp-D0h]
  struct re2::DFA::State *v59; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v60; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v61; // [rsp+40h] [rbp-C0h]
  re2::DFA *v62; // [rsp+48h] [rbp-B8h] BYREF
  void *v63; // [rsp+50h] [rbp-B0h]
  __int64 v64; // [rsp+58h] [rbp-A8h]
  char v65; // [rsp+60h] [rbp-A0h]
  struct re2::DFA::State *v66; // [rsp+68h] [rbp-98h]
  int v67; // [rsp+70h] [rbp-90h]
  re2::DFA *v68; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v69; // [rsp+80h] [rbp-80h]
  RTL_SRWLOCK *v70; // [rsp+88h] [rbp-78h]
  unsigned __int8 *v71; // [rsp+90h] [rbp-70h]
  struct re2::DFA::State *v72; // [rsp+98h] [rbp-68h]
  __int64 v73; // [rsp+A0h] [rbp-60h]
  re2::DFA *v74; // [rsp+A8h] [rbp-58h] BYREF
  void *v75; // [rsp+B0h] [rbp-50h]
  __int64 v76; // [rsp+B8h] [rbp-48h]
  char v77; // [rsp+C0h] [rbp-40h]
  struct re2::DFA::State *v78; // [rsp+C8h] [rbp-38h]
  _BYTE v79[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v80; // [rsp+D8h] [rbp-28h]
  __int64 v81; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v82[120]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v83[144]; // [rsp+160h] [rbp+60h] BYREF

  v3 = this;
  v68 = this;
  v4 = a2[5];
  v72 = (struct re2::DFA::State *)v4;
  v5 = *a2;
  v57 = *a2;
  v6 = &a2[1][(_QWORD)*a2];
  v60 = v6;
  v7 = 0LL;
  v71 = 0LL;
  v8 = *(_QWORD *)this + 168LL;
  v73 = v8;
  v61 = 0LL;
  v56 = 0;
  v9 = (struct re2::DFA::State *)v4;
  v58 = (struct re2::DFA::State *)v4;
  if ( (*((_DWORD *)v4 + 3) & 0x100) != 0 )
  {
    v56 = 1;
    v61 = v5;
    if ( a2[9] )
    {
      if ( *((_DWORD *)v3 + 2) == 3 )
      {
        v10 = *((_DWORD *)v4 + 2) - 1;
        v11 = v10;
        if ( v10 >= 0 )
        {
          do
          {
            v12 = *(int *)(*(_QWORD *)v4 + 4 * v11);
            if ( (_DWORD)v12 == -2 )
              break;
            v13 = a2[9];
            v14 = *((_QWORD *)v13 + 4);
            if ( v14 )
            {
              if ( (unsigned int)v12 < *((_DWORD *)v13 + 6) )
              {
                v15 = *((_QWORD *)v13 + 2);
                v16 = *(int *)(v15 + 4 * v12);
                if ( (unsigned int)v16 >= *(_DWORD *)v13 || *(_DWORD *)(v14 + 4 * v16) != (_DWORD)v12 )
                {
                  *(_DWORD *)(v15 + 4 * v12) = *(_DWORD *)v13;
                  *(_DWORD *)(*((_QWORD *)v13 + 4) + 4LL * (int)(*(_DWORD *)v13)++) = v12;
                }
              }
            }
            --v11;
          }
          while ( v11 >= 0 );
          v6 = v60;
          v8 = v73;
        }
      }
    }
  }
  if ( v5 != v6 )
  {
    while ( 1 )
    {
      v17 = v5;
      v69 = v5;
      v18 = *v5;
      v67 = *v5++;
      v57 = v5;
      v19 = (struct re2::DFA::State *)*((_QWORD *)v9 + *(unsigned __int8 *)(v18 + v8) + 2);
      if ( !v19 )
      {
        v20 = (RTL_SRWLOCK *)((char *)v3 + 16);
        v70 = (RTL_SRWLOCK *)((char *)v3 + 16);
        AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
        v19 = re2::DFA::RunStateOnByte(v3, v9, v18);
        ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
        if ( !v19 )
        {
          if ( byte_18046F0F4
            && v71
            && v57 - v71 < (unsigned __int64)(10LL * *((_QWORD *)v3 + 12))
            && *((_DWORD *)v3 + 2) != 3 )
          {
            *((_BYTE *)a2 + 56) = 1;
            return 0;
          }
          v71 = v57;
          v74 = v3;
          v21 = (const void **)v72;
          if ( (unsigned __int64)v72 > 2 )
          {
            v23 = 0;
            v77 = 0;
            v78 = 0LL;
            v76 = *((_QWORD *)v72 + 1);
            v24 = (int)v76;
            v22 = operator new[](saturated_mul((int)v76, 4uLL));
            v75 = v22;
            memmove_0(v22, *v21, 4 * v24);
          }
          else
          {
            v22 = 0LL;
            v75 = 0LL;
            v76 = 0LL;
            v23 = 1;
            v77 = 1;
            v78 = v72;
          }
          v62 = v3;
          if ( (unsigned __int64)v58 > 2 )
          {
            v26 = 0;
            v65 = 0;
            v66 = 0LL;
            v64 = *((_QWORD *)v58 + 1);
            v27 = (int)v64;
            v25 = operator new[](saturated_mul((int)v64, 4uLL));
            v63 = v25;
            memmove_0(v25, *(const void **)v58, 4 * v27);
          }
          else
          {
            v25 = 0LL;
            v63 = 0LL;
            v64 = 0LL;
            v26 = 1;
            v65 = 1;
            v66 = v58;
          }
          v28 = v68;
          re2::DFA::ResetCache(v68, (struct re2::DFA::RWLocker *)a2[6]);
          v72 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v74);
          if ( !v72 )
            goto LABEL_54;
          v59 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v62);
          if ( !v59 )
            goto LABEL_54;
          v70 = v20;
          AcquireSRWLockExclusive(v20);
          v19 = re2::DFA::RunStateOnByte(v28, v59, v67);
          ReleaseSRWLockExclusive(v20);
          if ( !v19 )
          {
            v39 = LogMessage::LogMessage(
                    (LogMessage *)v79,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v39 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v79[0] )
              LogMessage::Flush((LogMessage *)v79);
            *(__int64 *)((char *)&v80 + *(int *)(v80 + 4)) = (__int64)&std::ostringstream::`vftable';
            *(_DWORD *)&v79[*(int *)(v80 + 4) + 4] = *(_DWORD *)(v80 + 4) - 136;
            std::stringbuf::~stringbuf(&v81);
            std::ostream::~ostream<char,std::char_traits<char>>(v82);
            std::ios::~ios<char,std::char_traits<char>>(v83);
LABEL_54:
            *((_BYTE *)a2 + 56) = 1;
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
          v3 = v68;
        }
        v5 = v57;
        v17 = v69;
        v6 = v60;
      }
      if ( (unsigned __int64)v19 <= 2 )
        break;
      v9 = v19;
      v58 = v19;
      if ( (*((_DWORD *)v19 + 3) & 0x100) != 0 )
      {
        v56 = 1;
        v61 = v17;
        if ( a2[9] )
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
                v34 = a2[9];
                v35 = *((_QWORD *)v34 + 4);
                if ( v35 )
                {
                  if ( (unsigned int)v33 < *((_DWORD *)v34 + 6) )
                  {
                    v36 = *((_QWORD *)v34 + 2);
                    v37 = *(int *)(v36 + 4 * v33);
                    if ( (unsigned int)v37 >= *(_DWORD *)v34 || *(_DWORD *)(v35 + 4 * v37) != (_DWORD)v33 )
                    {
                      *(_DWORD *)(v36 + 4 * v33) = *(_DWORD *)v34;
                      *(_DWORD *)(*((_QWORD *)v34 + 4) + 4LL * (int)(*(_DWORD *)v34)++) = v33;
                    }
                  }
                }
                --v32;
              }
              while ( v32 >= 0 );
              v6 = v60;
            }
          }
        }
      }
      if ( v5 == v6 )
      {
        v7 = 0LL;
        goto LABEL_62;
      }
      v8 = v73;
    }
    if ( v19 == (struct re2::DFA::State *)1 )
      goto LABEL_59;
    a2[8] = v6;
    return 1;
  }
LABEL_62:
  v40 = &a2[1][(_QWORD)*a2];
  v41 = *(_QWORD *)v3;
  if ( v40 == &a2[3][(_QWORD)a2[2]] )
  {
    LODWORD(v42) = 256;
    v43 = *(_DWORD *)(v41 + 20);
  }
  else
  {
    v42 = *v40;
    v43 = *(unsigned __int8 *)(v42 + v41 + 168);
  }
  v44 = (struct re2::DFA::State *)*((_QWORD *)v58 + v43 + 2);
  if ( !v44 )
  {
    v70 = (RTL_SRWLOCK *)((char *)v3 + 16);
    AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
    v44 = re2::DFA::RunStateOnByte(v3, v58, v42);
    ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
    if ( !v44 )
    {
      v62 = v3;
      if ( (unsigned __int64)v58 > 2 )
      {
        v45 = 0;
        v65 = 0;
        v66 = 0LL;
        v64 = *((_QWORD *)v58 + 1);
        v46 = (int)v64;
        v7 = operator new[](saturated_mul((int)v64, 4uLL));
        v63 = v7;
        memmove_0(v7, *(const void **)v58, 4 * v46);
      }
      else
      {
        v63 = 0LL;
        v64 = 0LL;
        v45 = 1;
        v65 = 1;
        v66 = v58;
      }
      re2::DFA::ResetCache(v3, (struct re2::DFA::RWLocker *)a2[6]);
      v48 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v62);
      if ( !v48 )
        goto LABEL_75;
      v70 = (RTL_SRWLOCK *)((char *)v3 + 16);
      AcquireSRWLockExclusive((PSRWLOCK)v3 + 2);
      v44 = re2::DFA::RunStateOnByte(v3, v48, v42);
      ReleaseSRWLockExclusive((PSRWLOCK)v3 + 2);
      if ( !v44 )
      {
        v50 = LogMessage::LogMessage(
                (LogMessage *)v79,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                0x5EAu);
        std::operator<<<std::char_traits<char>>((__int64)v50 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v79[0] )
          LogMessage::Flush((LogMessage *)v79);
        *(__int64 *)((char *)&v80 + *(int *)(v80 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v79[*(int *)(v80 + 4) + 4] = *(_DWORD *)(v80 + 4) - 136;
        std::stringbuf::~stringbuf(&v81);
        std::ostream::~ostream<char,std::char_traits<char>>(v82);
        std::ios::~ios<char,std::char_traits<char>>(v83);
LABEL_75:
        *((_BYTE *)a2 + 56) = 1;
        if ( !v45 )
          operator delete(v7, v47);
        return 0;
      }
      if ( !v45 )
        operator delete(v7, v49);
    }
    v5 = v57;
  }
  if ( (unsigned __int64)v44 > 2 )
  {
    if ( (*((_DWORD *)v44 + 3) & 0x100) != 0 )
    {
      v51 = 1;
      if ( a2[9] )
      {
        if ( *((_DWORD *)v3 + 2) == 3 )
        {
          v52 = *((_DWORD *)v44 + 2) - 1;
          for ( i = v52; i >= 0; --i )
          {
            v54 = *(int *)(*(_QWORD *)v44 + 4 * i);
            if ( (_DWORD)v54 == -2 )
              break;
            v55 = a2[9];
            if ( *((_QWORD *)v55 + 4) )
            {
              if ( (unsigned int)v54 < *((_DWORD *)v55 + 6) )
              {
                if ( *(_DWORD *)(4 * v54 + *((_QWORD *)v55 + 2)) >= *(_DWORD *)v55
                  || (_mm_lfence(),
                      *(_DWORD *)(*((_QWORD *)v55 + 4) + 4LL * *(int *)(4 * v54 + *((_QWORD *)v55 + 2))) != (_DWORD)v54) )
                {
                  *(_DWORD *)(*((_QWORD *)v55 + 2) + 4 * v54) = *(_DWORD *)v55;
                  *(_DWORD *)(*((_QWORD *)v55 + 4) + 4LL * (int)(*(_DWORD *)v55)++) = v54;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v5 = v61;
      v51 = v56;
    }
    result = v51;
  }
  else
  {
    if ( v44 != (struct re2::DFA::State *)1 )
    {
      a2[8] = v60;
      return 1;
    }
LABEL_59:
    v5 = v61;
    result = v56;
  }
  a2[8] = v5;
  return result;
}

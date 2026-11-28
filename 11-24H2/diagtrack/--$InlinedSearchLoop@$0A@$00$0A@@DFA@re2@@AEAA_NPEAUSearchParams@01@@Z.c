/*
 * XREFs of ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AC620
 * Callers:
 *     ?SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801B0660 (-SearchFTF@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z.c)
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

// Hidden C++ exception states: #wind=11
char __fastcall re2::DFA::InlinedSearchLoop<0,1,0>(re2::DFA *this, __int64 a2)
{
  unsigned __int64 v4; // r11
  unsigned __int8 *v5; // r15
  unsigned __int8 *v6; // rdx
  unsigned __int8 *v7; // r13
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  int v10; // eax
  __int64 i; // r10
  __int64 v12; // r9
  __int64 v13; // r8
  char result; // al
  unsigned __int8 *v15; // r11
  struct re2::DFA::State *v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rdi
  const struct std::nothrow_t *v19; // rdx
  struct re2::DFA::State *v20; // rdi
  const struct std::nothrow_t *v21; // rdx
  LogMessage *v22; // rax
  int v23; // eax
  __int64 j; // r10
  __int64 v25; // r9
  __int64 v26; // r8
  int v27; // ecx
  __int64 v28; // rdi
  const struct std::nothrow_t *v29; // rdx
  struct re2::DFA::State *v30; // rdi
  const struct std::nothrow_t *v31; // rdx
  LogMessage *v32; // rax
  char v33; // bl
  int v34; // eax
  __int64 k; // r11
  __int64 v36; // r10
  __int64 v37; // r9
  char v38; // [rsp+20h] [rbp-E0h]
  char v39; // [rsp+20h] [rbp-E0h]
  char v40; // [rsp+21h] [rbp-DFh]
  void *v41; // [rsp+28h] [rbp-D8h]
  unsigned __int8 *v42; // [rsp+28h] [rbp-D8h]
  void *v43; // [rsp+30h] [rbp-D0h]
  void *v44; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v45; // [rsp+38h] [rbp-C8h]
  int v46; // [rsp+40h] [rbp-C0h]
  re2::DFA *v47; // [rsp+48h] [rbp-B8h] BYREF
  void *v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  char v50; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v51; // [rsp+68h] [rbp-98h]
  struct re2::DFA::State *v52; // [rsp+70h] [rbp-90h]
  unsigned __int8 *v53; // [rsp+78h] [rbp-88h]
  unsigned __int8 *v54; // [rsp+80h] [rbp-80h]
  char *v55; // [rsp+88h] [rbp-78h]
  re2::DFA *v56; // [rsp+90h] [rbp-70h] BYREF
  void *v57; // [rsp+98h] [rbp-68h]
  __int64 v58; // [rsp+A0h] [rbp-60h]
  char v59; // [rsp+A8h] [rbp-58h]
  struct re2::DFA::State *v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+B8h] [rbp-48h]
  _BYTE v62[8]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v63; // [rsp+C8h] [rbp-38h]
  __int64 v64; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v65[120]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v66[144]; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a2 + 40);
  v52 = (struct re2::DFA::State *)v4;
  v5 = 0LL;
  v54 = 0LL;
  v6 = *(unsigned __int8 **)a2;
  v45 = v6;
  v7 = &v6[*(_QWORD *)(a2 + 8)];
  v8 = *(_QWORD *)this + 168LL;
  v61 = v8;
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
          if ( *(_QWORD *)(v13 + 32) )
          {
            if ( (unsigned int)v12 < *(_DWORD *)(v13 + 24) )
            {
              if ( *(_DWORD *)(4 * v12 + *(_QWORD *)(v13 + 16)) >= *(_DWORD *)v13
                || (_mm_lfence(),
                    *(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL * *(int *)(4 * v12 + *(_QWORD *)(v13 + 16))) != (_DWORD)v12) )
              {
                *(_DWORD *)(*(_QWORD *)(v13 + 16) + 4 * v12) = *(_DWORD *)v13;
                *(_DWORD *)(*(_QWORD *)(v13 + 32) + 4LL * (int)(*(_DWORD *)v13)++) = v12;
              }
            }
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
      v15 = v7;
      v53 = v7--;
      v46 = *v7;
      v16 = *(struct re2::DFA::State **)(v9 + 8LL * *(unsigned __int8 *)(*v7 + v8) + 16);
      if ( !v16 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 2);
        v16 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, v46);
        ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
        if ( !v16 )
        {
          if ( byte_18046F0F4
            && v54
            && v7 - v54 < (unsigned __int64)(10LL * *((_QWORD *)this + 12))
            && *((_DWORD *)this + 2) != 3 )
          {
            *(_BYTE *)(a2 + 56) = 1;
            return 0;
          }
          v54 = v7;
          v56 = this;
          if ( (unsigned __int64)v52 > 2 )
          {
            v38 = 0;
            v59 = 0;
            v60 = 0LL;
            v58 = *((_QWORD *)v52 + 1);
            v17 = (int)v58;
            v41 = operator new[](saturated_mul((int)v58, 4uLL));
            v57 = v41;
            memmove_0(v41, *(const void **)v52, 4 * v17);
          }
          else
          {
            v41 = 0LL;
            v57 = 0LL;
            v58 = 0LL;
            v38 = 1;
            v59 = 1;
            v60 = v52;
          }
          v47 = this;
          if ( v9 > 2 )
          {
            v40 = 0;
            v50 = 0;
            v51 = 0LL;
            v49 = *(_QWORD *)(v9 + 8);
            v18 = (int)v49;
            v43 = operator new[](saturated_mul((int)v49, 4uLL));
            v48 = v43;
            memmove_0(v43, *(const void **)v9, 4 * v18);
          }
          else
          {
            v43 = 0LL;
            v48 = 0LL;
            v49 = 0LL;
            v40 = 1;
            v50 = 1;
            v51 = v9;
          }
          re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
          v52 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v56);
          if ( !v52 )
            goto LABEL_42;
          v20 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v47);
          if ( !v20 )
            goto LABEL_42;
          v55 = (char *)this + 16;
          AcquireSRWLockExclusive((PSRWLOCK)this + 2);
          v16 = re2::DFA::RunStateOnByte(this, v20, v46);
          ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
          if ( !v16 )
          {
            v22 = LogMessage::LogMessage(
                    (LogMessage *)v62,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x5A2u);
            std::operator<<<std::char_traits<char>>(
              (__int64)v22 + 8,
              (__int64)"RunStateOnByteUnlocked failed after ResetCache");
            if ( !v62[0] )
              LogMessage::Flush((LogMessage *)v62);
            *(__int64 *)((char *)&v63 + *(int *)(v63 + 4)) = (__int64)&std::ostringstream::`vftable';
            *(_DWORD *)&v62[*(int *)(v63 + 4) + 4] = *(_DWORD *)(v63 + 4) - 136;
            std::stringbuf::~stringbuf(&v64);
            std::ostream::~ostream<char,std::char_traits<char>>(v65);
            std::ios::~ios<char,std::char_traits<char>>(v66);
LABEL_42:
            *(_BYTE *)(a2 + 56) = 1;
            if ( !v40 )
              operator delete(v43, v19);
            if ( !v38 )
            {
              operator delete(v41, v19);
              return 0;
            }
            return 0;
          }
          if ( !v40 )
            operator delete(v43, v21);
          if ( !v38 )
            operator delete(v41, v21);
        }
        v6 = v45;
        v15 = v53;
      }
      if ( (unsigned __int64)v16 <= 2 )
        goto LABEL_57;
      v9 = (unsigned __int64)v16;
      if ( (*((_DWORD *)v16 + 3) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 72) )
        {
          if ( *((_DWORD *)this + 2) == 3 )
          {
            v23 = *((_DWORD *)v16 + 2) - 1;
            for ( j = v23; j >= 0; --j )
            {
              v25 = *(int *)(*(_QWORD *)v16 + 4 * j);
              if ( (_DWORD)v25 == -2 )
                break;
              v26 = *(_QWORD *)(a2 + 72);
              if ( *(_QWORD *)(v26 + 32) )
              {
                if ( (unsigned int)v25 < *(_DWORD *)(v26 + 24) )
                {
                  if ( *(_DWORD *)(4 * v25 + *(_QWORD *)(v26 + 16)) >= *(_DWORD *)v26
                    || (_mm_lfence(),
                        *(_DWORD *)(*(_QWORD *)(v26 + 32) + 4LL * *(int *)(*(_QWORD *)(v26 + 16) + 4 * v25)) != (_DWORD)v25) )
                  {
                    *(_DWORD *)(*(_QWORD *)(v26 + 16) + 4 * v25) = *(_DWORD *)v26;
                    *(_DWORD *)(*(_QWORD *)(v26 + 32) + 4LL * (int)(*(_DWORD *)v26)++) = v25;
                  }
                }
              }
            }
          }
        }
        *(_QWORD *)(a2 + 64) = v15;
        return 1;
      }
      if ( v7 == v6 )
        break;
      v8 = v61;
    }
  }
  if ( *(_QWORD *)a2 == *(_QWORD *)(a2 + 16) )
  {
    LODWORD(v42) = 256;
    v27 = *(_DWORD *)(*(_QWORD *)this + 20LL);
  }
  else
  {
    v42 = (unsigned __int8 *)*(unsigned __int8 *)(*(_QWORD *)a2 - 1LL);
    v27 = v42[*(_QWORD *)this + 168];
  }
  v16 = *(struct re2::DFA::State **)(v9 + 8LL * v27 + 16);
  if ( !v16 )
  {
    v55 = (char *)this + 16;
    AcquireSRWLockExclusive((PSRWLOCK)this + 2);
    v16 = re2::DFA::RunStateOnByte(this, (struct re2::DFA::State *)v9, (int)v42);
    ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
    if ( !v16 )
    {
      v47 = this;
      if ( v9 > 2 )
      {
        v39 = 0;
        v50 = 0;
        v51 = 0LL;
        v49 = *(_QWORD *)(v9 + 8);
        v28 = (int)v49;
        v44 = operator new[](saturated_mul((int)v49, 4uLL));
        v48 = v44;
        memmove_0(v44, *(const void **)v9, 4 * v28);
      }
      else
      {
        v44 = 0LL;
        v48 = 0LL;
        v49 = 0LL;
        v39 = 1;
        v50 = 1;
        v51 = v9;
      }
      re2::DFA::ResetCache(this, *(struct re2::DFA::RWLocker **)(a2 + 48));
      v30 = re2::DFA::StateSaver::Restore((re2::DFA::StateSaver *)&v47);
      if ( !v30 )
      {
LABEL_73:
        *(_BYTE *)(a2 + 56) = 1;
        if ( !v39 )
          operator delete(v44, v29);
        return 0;
      }
      v55 = (char *)this + 16;
      AcquireSRWLockExclusive((PSRWLOCK)this + 2);
      v16 = re2::DFA::RunStateOnByte(this, v30, (int)v42);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
      if ( !v16 )
      {
        v32 = LogMessage::LogMessage(
                (LogMessage *)v62,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                0x5EAu);
        std::operator<<<std::char_traits<char>>((__int64)v32 + 8, (__int64)"RunStateOnByteUnlocked failed after Reset");
        if ( !v62[0] )
          LogMessage::Flush((LogMessage *)v62);
        *(__int64 *)((char *)&v63 + *(int *)(v63 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v62[*(int *)(v63 + 4) + 4] = *(_DWORD *)(v63 + 4) - 136;
        std::stringbuf::~stringbuf(&v64);
        std::ostream::~ostream<char,std::char_traits<char>>(v65);
        std::ios::~ios<char,std::char_traits<char>>(v66);
        goto LABEL_73;
      }
      if ( !v39 )
        operator delete(v44, v31);
    }
    v6 = v45;
  }
  if ( (unsigned __int64)v16 <= 2 )
  {
LABEL_57:
    if ( v16 != (struct re2::DFA::State *)1 )
    {
      *(_QWORD *)(a2 + 64) = v6;
      return 1;
    }
    result = 0;
  }
  else
  {
    if ( (*((_DWORD *)v16 + 3) & 0x100) != 0 )
    {
      v33 = 1;
      v5 = v7;
      if ( *(_QWORD *)(a2 + 72) )
      {
        if ( *((_DWORD *)this + 2) == 3 )
        {
          v34 = *((_DWORD *)v16 + 2) - 1;
          for ( k = v34; k >= 0; --k )
          {
            v36 = *(int *)(*(_QWORD *)v16 + 4 * k);
            if ( (_DWORD)v36 == -2 )
              break;
            v37 = *(_QWORD *)(a2 + 72);
            if ( *(_QWORD *)(v37 + 32) )
            {
              if ( (unsigned int)v36 < *(_DWORD *)(v37 + 24) )
              {
                if ( *(_DWORD *)(4 * v36 + *(_QWORD *)(v37 + 16)) >= *(_DWORD *)v37
                  || (_mm_lfence(),
                      *(_DWORD *)(*(_QWORD *)(v37 + 32) + 4LL * *(int *)(*(_QWORD *)(v37 + 16) + 4 * v36)) != (_DWORD)v36) )
                {
                  *(_DWORD *)(*(_QWORD *)(v37 + 16) + 4 * v36) = *(_DWORD *)v37;
                  *(_DWORD *)(*(_QWORD *)(v37 + 32) + 4LL * (int)(*(_DWORD *)v37)++) = v36;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      v33 = 0;
    }
    result = v33;
  }
  *(_QWORD *)(a2 + 64) = v5;
  return result;
}

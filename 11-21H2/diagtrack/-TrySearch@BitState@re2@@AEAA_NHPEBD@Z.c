/*
 * XREFs of ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x18029972C
 * Callers:
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802992E4 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?Matches@Inst@Prog@re2@@QEAA_NH@Z @ 0x180293E94 (-Matches@Inst@Prog@re2@@QEAA_NH@Z.c)
 *     ?greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z @ 0x180294838 (-greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z.c)
 *     ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1802991A8 (-Push@BitState@re2@@AEAAXHPEBD@Z.c)
 *     ?ShouldVisit@BitState@re2@@AEAA_NHPEBD@Z @ 0x1802996C8 (-ShouldVisit@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x18029BFF4 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::BitState::TrySearch(re2::BitState *this, int a2, const char *a3)
{
  char v5; // r13
  const char *v6; // r12
  const char *v7; // r11
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  const char *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int *v15; // r14
  unsigned int v16; // ebp
  LogMessage *v17; // rax
  __int64 v18; // rax
  unsigned int v20; // r15d
  _QWORD *v21; // rax
  int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rax
  unsigned int v25; // ebx
  __int64 v26; // rax
  int v27; // edx
  __int128 v28; // [rsp+20h] [rbp-128h]
  _BYTE v29[240]; // [rsp+30h] [rbp-118h] BYREF

  v5 = 0;
  v6 = (const char *)(*((_QWORD *)this + 1) + *((_QWORD *)this + 2));
  *((_DWORD *)this + 28) = 0;
  if ( re2::BitState::ShouldVisit(this, a2, a3) )
    re2::BitState::Push(this, a2, v7);
  while ( 1 )
  {
LABEL_3:
    v8 = *((int *)this + 28);
    if ( (int)v8 <= 0 )
      return v5;
    *((_DWORD *)this + 28) = v8 - 1;
    v9 = 2 * v8;
    v10 = *((_QWORD *)this + 13);
    v11 = *(_DWORD *)(v10 + 16 * v8 - 16);
    v12 = *(const char **)(v10 + 16 * v8 - 8);
    if ( v11 >= 0 )
      break;
    *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * *(int *)(*(_QWORD *)(*(_QWORD *)this + 104LL) + 8LL * -v11 + 4)) = v12;
  }
  v13 = *(int *)(v10 + 16 * v8 - 12);
  if ( (int)v13 > 0 )
  {
    v12 += v13;
    *(_DWORD *)(v10 + 8 * v9 - 12) = v13 - 1;
    ++*((_DWORD *)this + 28);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)this + 104LL);
        v15 = (unsigned int *)(v14 + 8LL * v11);
        v16 = *v15;
        if ( (*v15 & 7) != 1 )
          break;
        if ( re2::Prog::Inst::greedy((re2::Prog::Inst *)(v14 + 8LL * v11), *(struct re2::Prog **)this) )
        {
          v11 = v15[1];
        }
        else
        {
          LOBYTE(v20) = v16;
          if ( !*((_BYTE *)this + 41) )
            goto LABEL_28;
          v11 = v16 >> 4;
        }
        v12 = v6;
      }
      if ( (*v15 & 7) == 2 )
      {
        v27 = -1;
        if ( v12 < v6 )
          v27 = *(unsigned __int8 *)v12;
        LOBYTE(v20) = *v15;
        if ( re2::Prog::Inst::Matches((re2::Prog::Inst *)(v14 + 8LL * v11), v27) )
        {
          if ( *((_WORD *)v15 + 3) >= 2u )
          {
            re2::BitState::Push(this, v11 + (*((unsigned __int16 *)v15 + 3) >> 1), v12);
            v16 = *v15;
          }
          v11 = v16 >> 4;
          ++v12;
          goto LABEL_47;
        }
        goto LABEL_28;
      }
      if ( (*v15 & 7) == 3 )
      {
        if ( (v16 & 8) == 0 )
          re2::BitState::Push(this, v11 + 1, v12);
        v26 = (int)v15[1];
        if ( (int)v26 >= 0 && (int)v26 < *((_DWORD *)this + 20) )
        {
          re2::BitState::Push(this, -v11, *(const char **)(*((_QWORD *)this + 11) + 8 * v26));
          *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (int)v15[1]) = v12;
        }
        v25 = *v15;
        goto LABEL_40;
      }
      if ( (*v15 & 7) != 4 )
        break;
      LOBYTE(v20) = *v15;
      if ( (~re2::Prog::EmptyFlags((re2::BitState *)((char *)this + 24), v12) & v15[1]) == 0 )
        goto LABEL_31;
LABEL_28:
      if ( (v20 & 8) != 0 )
        goto LABEL_3;
      ++v11;
    }
    if ( (*v15 & 7) == 5 )
    {
      if ( !*((_BYTE *)this + 42) || (LOBYTE(v20) = *v15, v12 == v6) )
      {
        if ( !*((_DWORD *)this + 14) )
          return 1;
        v5 = 1;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8LL) = v12;
        v21 = (_QWORD *)*((_QWORD *)this + 6);
        if ( !*v21 )
          goto LABEL_22;
        if ( !*((_BYTE *)this + 41) )
          return 1;
        if ( (unsigned __int64)v12 > v21[1] + *v21 )
        {
LABEL_22:
          v22 = 0;
          if ( *((int *)this + 14) > 0 )
          {
            v23 = 0LL;
            do
            {
              v24 = *((_QWORD *)this + 11);
              *(_QWORD *)&v28 = *(_QWORD *)(v24 + v23);
              *((_QWORD *)&v28 + 1) = *(_QWORD *)(v24 + v23 + 8) - v28;
              *(_OWORD *)(*((_QWORD *)this + 6) + v23) = v28;
              ++v22;
              v23 += 16LL;
            }
            while ( v22 < *((_DWORD *)this + 14) );
          }
        }
        if ( !*((_BYTE *)this + 41) || v12 == v6 )
          return 1;
        v20 = *v15;
      }
      goto LABEL_28;
    }
    if ( (*v15 & 7) != 6 )
      break;
LABEL_31:
    if ( (v16 & 8) == 0 )
    {
      re2::BitState::Push(this, v11 + 1, v12);
      v16 = *v15;
    }
    v25 = v16;
LABEL_40:
    v11 = v25 >> 4;
LABEL_47:
    if ( !re2::BitState::ShouldVisit(this, v11, v12) )
      goto LABEL_3;
  }
  if ( (*v15 & 7) == 7 )
    goto LABEL_3;
  v17 = LogMessage::LogMessage((LogMessage *)v29, "OSS\\re2\\2020-11-01\\src\\re2\\bitstate.cc", 0xABu);
  v18 = std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"Unexpected opcode: ");
  std::ostream::operator<<(v18, *v15 & 7);
  LogMessage::~LogMessage((LogMessage *)v29);
  return 0;
}

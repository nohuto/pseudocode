/*
 * XREFs of ?TrySearch@BitState@re2@@AEAA_NHPEBD@Z @ 0x1802D4D70
 * Callers:
 *     ?Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802D4934 (-Search@BitState@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?Matches@Inst@Prog@re2@@QEAA_NH@Z @ 0x1802CFA04 (-Matches@Inst@Prog@re2@@QEAA_NH@Z.c)
 *     ?greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z @ 0x1802D0380 (-greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z.c)
 *     ?Push@BitState@re2@@AEAAXHPEBD@Z @ 0x1802D47F8 (-Push@BitState@re2@@AEAAXHPEBD@Z.c)
 *     ?ShouldVisit@BitState@re2@@AEAA_NHPEBD@Z @ 0x1802D4D0C (-ShouldVisit@BitState@re2@@AEAA_NHPEBD@Z.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1802D75E4 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::BitState::TrySearch(re2::BitState *this, int a2, const char *a3)
{
  char v5; // r12
  const char *v6; // r15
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
  _QWORD *v20; // rax
  int v21; // r9d
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // edx
  _BYTE v29[240]; // [rsp+20h] [rbp-108h] BYREF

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
          if ( !*((_BYTE *)this + 41) )
            goto LABEL_27;
          v11 = v16 >> 4;
        }
        v12 = v6;
      }
      if ( (*v15 & 7) != 2 )
        break;
      v28 = -1;
      if ( v12 < v6 )
        v28 = *(unsigned __int8 *)v12;
      if ( re2::Prog::Inst::Matches((re2::Prog::Inst *)(v14 + 8LL * v11), v28) )
      {
        if ( *((_WORD *)v15 + 3) >= 2u )
          re2::BitState::Push(this, v11 + (*((unsigned __int16 *)v15 + 3) >> 1), v12);
        v11 = *v15 >> 4;
        ++v12;
        goto LABEL_44;
      }
LABEL_27:
      if ( (*(_BYTE *)v15 & 8) != 0 )
        goto LABEL_3;
      ++v11;
    }
    if ( (*v15 & 7) == 3 )
    {
      if ( (v16 & 8) == 0 )
        re2::BitState::Push(this, v11 + 1, v12);
      v27 = (int)v15[1];
      if ( (int)v27 >= 0 && (int)v27 < *((_DWORD *)this + 20) )
      {
        re2::BitState::Push(this, -v11, *(const char **)(*((_QWORD *)this + 11) + 8 * v27));
        *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (int)v15[1]) = v12;
      }
      goto LABEL_37;
    }
    if ( (*v15 & 7) != 4 )
      break;
    if ( (~re2::Prog::EmptyFlags((re2::BitState *)((char *)this + 24), v12) & v15[1]) != 0 )
      goto LABEL_27;
LABEL_30:
    if ( (v16 & 8) == 0 )
      re2::BitState::Push(this, v11 + 1, v12);
LABEL_37:
    v11 = *v15 >> 4;
LABEL_44:
    if ( !re2::BitState::ShouldVisit(this, v11, v12) )
      goto LABEL_3;
  }
  switch ( *v15 & 7 )
  {
    case 5u:
      if ( !*((_BYTE *)this + 42) || v12 == v6 )
      {
        if ( !*((_DWORD *)this + 14) )
          return 1;
        v5 = 1;
        *(_QWORD *)(*((_QWORD *)this + 11) + 8LL) = v12;
        v20 = (_QWORD *)*((_QWORD *)this + 6);
        if ( !*v20 )
          goto LABEL_22;
        if ( !*((_BYTE *)this + 41) )
          return 1;
        if ( (unsigned __int64)v12 > v20[1] + *v20 )
        {
LABEL_22:
          v21 = 0;
          if ( *((int *)this + 14) > 0 )
          {
            v22 = 0LL;
            do
            {
              v23 = *((_QWORD *)this + 11);
              v24 = *(_QWORD *)(v23 + v22);
              v25 = *(_QWORD *)(v23 + v22 + 8) - v24;
              v26 = *((_QWORD *)this + 6);
              *(_QWORD *)(v26 + v22) = v24;
              *(_QWORD *)(v26 + v22 + 8) = v25;
              ++v21;
              v22 += 16LL;
            }
            while ( v21 < *((_DWORD *)this + 14) );
          }
        }
        if ( !*((_BYTE *)this + 41) || v12 == v6 )
          return 1;
      }
      goto LABEL_27;
    case 6u:
      goto LABEL_30;
    case 7u:
      goto LABEL_3;
  }
  v17 = LogMessage::LogMessage((LogMessage *)v29, "OSS\\re2\\2020-11-01\\src\\re2\\bitstate.cc", 0xABu);
  v18 = std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"Unexpected opcode: ");
  std::ostream::operator<<(v18, *v15 & 7);
  LogMessage::~LogMessage((LogMessage *)v29);
  return 0;
}

/*
 * XREFs of ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1802CF4F8
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1802CFA38 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x1802CFFB8 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x1802CF8F8 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 *     ?Matches@Inst@Prog@re2@@QEAA_NH@Z @ 0x1802CFA04 (-Matches@Inst@Prog@re2@@QEAA_NH@Z.c)
 *     ?has_index@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEBA_NH@Z @ 0x1802D0410 (-has_index@-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEBA_NH@Z.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1802D75E4 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::NFA::AddToThreadq(
        re2::NFA *this,
        __int64 a2,
        int a3,
        int a4,
        struct re2::StringPiece *a5,
        char *a6,
        struct re2::NFA::Thread *a7)
{
  const struct re2::StringPiece *v9; // r15
  const char *v10; // rbx
  __int64 v12; // r10
  _OWORD *v13; // rdx
  int v14; // ebp
  __int64 v15; // rcx
  __int128 *v16; // rsi
  char has_index; // al
  __int64 v18; // r11
  unsigned int v19; // eax
  __int64 v20; // r9
  __int64 v21; // r14
  __int128 v22; // xmm0
  __int64 v23; // r15
  struct re2::NFA::Thread *v24; // rbx
  __int64 v25; // r9
  LogMessage *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // [rsp+20h] [rbp-1F8h]
  __int128 v30; // [rsp+20h] [rbp-1F8h]
  _OWORD *v32; // [rsp+48h] [rbp-1D0h]
  unsigned __int64 v33; // [rsp+50h] [rbp-1C8h]
  unsigned __int64 v34; // [rsp+60h] [rbp-1B8h]
  unsigned __int64 v35; // [rsp+70h] [rbp-1A8h]
  unsigned __int64 v36; // [rsp+80h] [rbp-198h]
  unsigned __int64 v37; // [rsp+90h] [rbp-188h]
  __int128 v38; // [rsp+A0h] [rbp-178h]
  unsigned __int64 v39; // [rsp+B0h] [rbp-168h]
  __int128 v40; // [rsp+C0h] [rbp-158h]
  __int128 v41; // [rsp+D0h] [rbp-148h]
  unsigned __int64 v42; // [rsp+E0h] [rbp-138h]
  _BYTE v43[296]; // [rsp+F0h] [rbp-128h] BYREF

  v9 = a5;
  v10 = a6;
  LODWORD(v12) = 0;
  if ( a3 )
  {
    v13 = (_OWORD *)*((_QWORD *)this + 16);
    v32 = v13;
    LODWORD(v29) = a3;
    *v13 = v29;
    v14 = 1;
    do
    {
      v15 = (unsigned int)v14--;
      v16 = &v13[v15 - 1];
      v30 = *v16;
      while ( 1 )
      {
        if ( *((_QWORD *)&v30 + 1) )
        {
          if ( --*(_DWORD *)a7 <= (int)v12 )
          {
            *(_QWORD *)a7 = *((_QWORD *)this + 22);
            *((_QWORD *)this + 22) = a7;
          }
          a7 = (struct re2::NFA::Thread *)*((_QWORD *)&v30 + 1);
        }
        if ( !(_DWORD)v30 )
          break;
        has_index = re2::SparseArray<re2::NFA::Thread *>::has_index(a2, (unsigned int)v30);
        v12 = 0LL;
        if ( has_index )
          break;
        if ( *(_QWORD *)(a2 + 32) )
          v19 = *(_DWORD *)(a2 + 24);
        else
          v19 = 0;
        if ( (unsigned int)v18 < v19 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v18) = *(_DWORD *)a2;
          *(_DWORD *)(*(_QWORD *)(a2 + 32) + 16LL * (int)(*(_DWORD *)a2)++) = v18;
          *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v18) + 8) = 0LL;
        }
        v20 = *(_QWORD *)(a2 + 32) + 16LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v18);
        v21 = *(_QWORD *)(*(_QWORD *)this + 104LL) + 8 * v18;
        if ( (*(_DWORD *)v21 & 7) == 1 )
        {
          ++*(_DWORD *)a7;
          *(_QWORD *)(v20 + 8) = a7;
          LODWORD(v42) = v18 + 1;
          v22 = v42;
          goto LABEL_40;
        }
        if ( (*(_DWORD *)v21 & 7) == 2 )
        {
          if ( !re2::Prog::Inst::Matches((re2::Prog::Inst *)v21, a4) )
            goto LABEL_35;
          ++*(_DWORD *)a7;
          *(_QWORD *)(v25 + 8) = a7;
          if ( *(_WORD *)(v21 + 6) < 2u )
            break;
          LODWORD(v41) = v18 + (*(unsigned __int16 *)(v21 + 6) >> 1);
          *((_QWORD *)&v41 + 1) = v12;
          v22 = v41;
          goto LABEL_40;
        }
        if ( (*(_DWORD *)v21 & 7) == 3 )
        {
          if ( (*(_BYTE *)v21 & 8) == 0 )
          {
            LODWORD(v37) = v18 + 1;
            *v16 = v37;
            ++v14;
            ++v16;
          }
          v23 = *(int *)(v21 + 4);
          if ( (int)v23 < *((_DWORD *)this + 3) )
          {
            LODWORD(v38) = 0;
            *((_QWORD *)&v38 + 1) = a7;
            *v16 = v38;
            ++v14;
            ++v16;
            v24 = re2::NFA::AllocThread(this);
            memmove_0(*((void **)v24 + 1), *((const void **)a7 + 1), 8LL * *((int *)this + 3));
            *(_QWORD *)(*((_QWORD *)v24 + 1) + 8 * v23) = a6;
            a7 = v24;
            v10 = a6;
            LODWORD(v12) = 0;
          }
          LODWORD(v39) = *(_DWORD *)v21 >> 4;
          v30 = v39;
          v9 = a5;
        }
        else
        {
          switch ( *(_DWORD *)v21 & 7 )
          {
            case 4:
              if ( (*(_BYTE *)v21 & 8) == 0 )
              {
                LODWORD(v35) = v18 + 1;
                *v16 = v35;
                ++v14;
                ++v16;
              }
              if ( (~re2::Prog::EmptyFlags(v9, v10) & *(_DWORD *)(v21 + 4)) != 0 )
                goto LABEL_43;
              LODWORD(v36) = *(_DWORD *)v21 >> 4;
              LODWORD(v12) = 0;
              v22 = v36;
              break;
            case 5:
              ++*(_DWORD *)a7;
              *(_QWORD *)(v20 + 8) = a7;
LABEL_35:
              if ( (*(_BYTE *)v21 & 8) != 0 )
                goto LABEL_44;
              LODWORD(v40) = v18 + 1;
              *((_QWORD *)&v40 + 1) = v12;
              v22 = v40;
              break;
            case 6:
              if ( (*(_BYTE *)v21 & 8) == 0 )
              {
                LODWORD(v33) = v18 + 1;
                *v16 = v33;
                ++v14;
                ++v16;
              }
              LODWORD(v34) = *(_DWORD *)v21 >> 4;
              v22 = v34;
              break;
            case 7:
              goto LABEL_44;
            default:
              v26 = LogMessage::LogMessage((LogMessage *)v43, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0xF2u);
              v27 = std::operator<<<std::char_traits<char>>((__int64)v26 + 8, (__int64)"unhandled ");
              v28 = std::ostream::operator<<(v27, *(_DWORD *)v21 & 7);
              std::operator<<<std::char_traits<char>>(v28, (__int64)" in AddToThreadq");
              LogMessage::~LogMessage((LogMessage *)v43);
LABEL_43:
              LODWORD(v12) = 0;
              goto LABEL_44;
          }
LABEL_40:
          v30 = v22;
        }
      }
LABEL_44:
      v13 = v32;
    }
    while ( v14 > 0 );
  }
}

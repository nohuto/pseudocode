/*
 * XREFs of ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x18029397C
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x180293EC8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x18029446C (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x180293D84 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 *     ?Matches@Inst@Prog@re2@@QEAA_NH@Z @ 0x180293E94 (-Matches@Inst@Prog@re2@@QEAA_NH@Z.c)
 *     ?has_index@?$SparseArray@PEAUThread@NFA@re2@@@re2@@QEBA_NH@Z @ 0x1802948C8 (-has_index@-$SparseArray@PEAUThread@NFA@re2@@@re2@@QEBA_NH@Z.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x18029BFF4 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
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
  _OWORD *v11; // rdx
  int v12; // ebp
  const char *v13; // rbx
  __int64 v14; // rcx
  __int128 *v15; // rsi
  __int64 v16; // r11
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // r10
  __int64 v20; // r14
  unsigned int v21; // r9d
  __int128 v22; // xmm0
  unsigned int v23; // r9d
  __int64 v24; // r15
  struct re2::NFA::Thread *v25; // rbx
  __int64 v26; // r10
  LogMessage *v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // [rsp+20h] [rbp-1F8h]
  __int128 v31; // [rsp+20h] [rbp-1F8h]
  _OWORD *v33; // [rsp+40h] [rbp-1D8h]
  unsigned __int64 v34; // [rsp+48h] [rbp-1D0h]
  unsigned __int64 v35; // [rsp+60h] [rbp-1B8h]
  unsigned __int64 v36; // [rsp+70h] [rbp-1A8h]
  unsigned __int64 v37; // [rsp+80h] [rbp-198h]
  unsigned __int64 v38; // [rsp+90h] [rbp-188h]
  __int128 v39; // [rsp+A0h] [rbp-178h]
  unsigned __int64 v40; // [rsp+B0h] [rbp-168h]
  unsigned __int64 v41; // [rsp+C0h] [rbp-158h]
  unsigned __int64 v42; // [rsp+D0h] [rbp-148h]
  unsigned __int64 v43; // [rsp+E0h] [rbp-138h]
  _BYTE v44[296]; // [rsp+F0h] [rbp-128h] BYREF

  if ( a3 )
  {
    v9 = a5;
    v11 = (_OWORD *)*((_QWORD *)this + 16);
    v33 = v11;
    LODWORD(v30) = a3;
    *v11 = v30;
    v12 = 1;
    v13 = a6;
    do
    {
      v14 = (unsigned int)v12--;
      v15 = &v11[v14 - 1];
      v31 = *v15;
      while ( 1 )
      {
        if ( *((_QWORD *)&v31 + 1) )
        {
          if ( (int)--*(_DWORD *)a7 <= 0 )
          {
            *(_QWORD *)a7 = *((_QWORD *)this + 22);
            *((_QWORD *)this + 22) = a7;
          }
          a7 = (struct re2::NFA::Thread *)*((_QWORD *)&v31 + 1);
        }
        if ( !(_DWORD)v31 || (unsigned __int8)re2::SparseArray<re2::NFA::Thread *>::has_index(a2, (unsigned int)v31) )
          break;
        v17 = *(_QWORD *)(a2 + 32);
        if ( v17 )
          v18 = *(_DWORD *)(a2 + 24);
        else
          v18 = 0;
        if ( (unsigned int)v16 < v18 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4 * v16) = *(_DWORD *)a2;
          *(_DWORD *)(*(_QWORD *)(a2 + 32) + 16LL * (int)(*(_DWORD *)a2)++) = v16;
          *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v16) + 8) = 0LL;
          v17 = *(_QWORD *)(a2 + 32);
        }
        v19 = v17 + 16LL * *(int *)(*(_QWORD *)(a2 + 16) + 4 * v16);
        v20 = *(_QWORD *)(*(_QWORD *)this + 104LL) + 8 * v16;
        v21 = *(_DWORD *)v20;
        if ( (*(_DWORD *)v20 & 7) == 1 )
        {
          ++*(_DWORD *)a7;
          *(_QWORD *)(v19 + 8) = a7;
          LODWORD(v43) = v16 + 1;
          v22 = v43;
          goto LABEL_40;
        }
        if ( (*(_DWORD *)v20 & 7) == 2 )
        {
          if ( !re2::Prog::Inst::Matches((re2::Prog::Inst *)v20, a4) )
            goto LABEL_35;
          ++*(_DWORD *)a7;
          *(_QWORD *)(v26 + 8) = a7;
          if ( *(_WORD *)(v20 + 6) < 2u )
            break;
          LODWORD(v42) = v16 + (*(unsigned __int16 *)(v20 + 6) >> 1);
          v22 = v42;
          goto LABEL_40;
        }
        if ( (*(_DWORD *)v20 & 7) == 3 )
        {
          if ( (v21 & 8) == 0 )
          {
            LODWORD(v38) = v16 + 1;
            *v15 = v38;
            ++v12;
            ++v15;
          }
          v24 = *(int *)(v20 + 4);
          if ( (int)v24 < *((_DWORD *)this + 3) )
          {
            LODWORD(v39) = 0;
            *((_QWORD *)&v39 + 1) = a7;
            *v15 = v39;
            ++v12;
            ++v15;
            v25 = re2::NFA::AllocThread(this);
            memmove_0(*((void **)v25 + 1), *((const void **)a7 + 1), 8LL * *((int *)this + 3));
            *(_QWORD *)(*((_QWORD *)v25 + 1) + 8 * v24) = a6;
            a7 = v25;
            v13 = a6;
          }
          LODWORD(v40) = *(_DWORD *)v20 >> 4;
          v31 = v40;
          v9 = a5;
        }
        else
        {
          switch ( *(_DWORD *)v20 & 7 )
          {
            case 4:
              if ( (v21 & 8) == 0 )
              {
                LODWORD(v36) = v16 + 1;
                *v15 = v36;
                ++v12;
                ++v15;
              }
              if ( (~re2::Prog::EmptyFlags(v9, v13) & *(_DWORD *)(v20 + 4)) != 0 )
                goto LABEL_43;
              LODWORD(v37) = *(_DWORD *)v20 >> 4;
              v22 = v37;
              break;
            case 5:
              ++*(_DWORD *)a7;
              *(_QWORD *)(v19 + 8) = a7;
              v23 = *(_DWORD *)v20;
LABEL_35:
              if ( (v23 & 8) != 0 )
                goto LABEL_43;
              LODWORD(v41) = v16 + 1;
              v22 = v41;
              break;
            case 6:
              if ( (v21 & 8) == 0 )
              {
                LODWORD(v34) = v16 + 1;
                *v15 = v34;
                ++v12;
                ++v15;
                v21 = *(_DWORD *)v20;
              }
              LODWORD(v35) = v21 >> 4;
              v22 = v35;
              break;
            default:
              if ( (*(_DWORD *)v20 & 7) != 7 )
              {
                v27 = LogMessage::LogMessage((LogMessage *)v44, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0xF2u);
                v28 = std::operator<<<std::char_traits<char>>((__int64)v27 + 8, (__int64)"unhandled ");
                v29 = std::ostream::operator<<(v28, *(_DWORD *)v20 & 7);
                std::operator<<<std::char_traits<char>>(v29, (__int64)" in AddToThreadq");
                LogMessage::~LogMessage((LogMessage *)v44);
              }
              goto LABEL_43;
          }
LABEL_40:
          v31 = v22;
        }
      }
LABEL_43:
      v11 = v33;
    }
    while ( v12 > 0 );
  }
}

/*
 * XREFs of ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x18029446C
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x180293EC8 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x18029397C (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z @ 0x180294838 (-greedy@Inst@Prog@re2@@QEAA_NPEAV23@@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::NFA::Step(re2::NFA *this, int *a2, _DWORD *a3, int a4, struct re2::StringPiece *a5, char *a6)
{
  int v6; // r10d
  int *i; // rsi
  __int64 v11; // rdi
  char v12; // r9
  __int64 v13; // rax
  unsigned int *v14; // r15
  LogMessage *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  char *v18; // rbp
  _QWORD *v19; // rdx
  _QWORD *v20; // rax
  char v21; // r9
  int v22; // eax
  _QWORD *v23; // rcx
  int v25; // eax
  int *j; // rsi
  _QWORD *v27; // rcx
  _BYTE v28[240]; // [rsp+40h] [rbp-118h] BYREF

  v6 = a4;
  *a3 = 0;
  for ( i = (int *)*((_QWORD *)a2 + 4); ; i += 4 )
  {
    if ( i == (int *)(*((_QWORD *)a2 + 4) + 16LL * *a2) )
      goto LABEL_36;
    v11 = *((_QWORD *)i + 1);
    if ( v11 )
      break;
LABEL_29:
    ;
  }
  v12 = *((_BYTE *)this + 16);
  if ( v12 && *((_BYTE *)this + 192) && **((_QWORD **)this + 23) < **(_QWORD **)(v11 + 8) )
    goto LABEL_27;
  v13 = *(_QWORD *)(*(_QWORD *)this + 104LL);
  v14 = (unsigned int *)(v13 + 8LL * *i);
  if ( (*v14 & 7) != 1 )
  {
    if ( (*v14 & 7) == 2 )
    {
      re2::NFA::AddToThreadq(this, (__int64)a3, *v14 >> 4, v6, a5, a6, *((struct re2::NFA::Thread **)i + 1));
    }
    else if ( (*v14 & 7) == 5 )
    {
      if ( a6 )
      {
        v18 = a6 - 1;
        if ( *((_BYTE *)this + 17) && v18 != *((char **)this + 4) )
          goto LABEL_27;
        if ( !v12 )
        {
          memmove_0(*((void **)this + 23), *(const void **)(v11 + 8), 8LL * *((int *)this + 3));
          *(_QWORD *)(*((_QWORD *)this + 23) + 8LL) = a6 - 1;
          *((_BYTE *)this + 192) = 1;
          v22 = *(_DWORD *)v11 - 1;
          *(_DWORD *)v11 = v22;
          if ( v22 <= 0 )
          {
            *(_QWORD *)v11 = *((_QWORD *)this + 22);
            *((_QWORD *)this + 22) = v11;
          }
          while ( 1 )
          {
            i += 4;
            if ( i == (int *)(*((_QWORD *)a2 + 4) + 16LL * *a2) )
              break;
            v23 = (_QWORD *)*((_QWORD *)i + 1);
            if ( v23 )
            {
              if ( (int)--*(_DWORD *)v23 <= 0 )
              {
                *v23 = *((_QWORD *)this + 22);
                *((_QWORD *)this + 22) = v23;
              }
            }
          }
LABEL_36:
          *a2 = 0;
          return 0LL;
        }
        if ( *((_BYTE *)this + 192) )
        {
          v19 = (_QWORD *)*((_QWORD *)this + 23);
          v20 = *(_QWORD **)(v11 + 8);
          if ( *v20 >= *v19 && (*v20 != *v19 || (unsigned __int64)v18 <= v19[1]) )
            goto LABEL_27;
        }
        memmove_0(*((void **)this + 23), *(const void **)(v11 + 8), 8LL * *((int *)this + 3));
        *(_QWORD *)(*((_QWORD *)this + 23) + 8LL) = v18;
      }
      else
      {
        memmove_0(*((void **)this + 23), *(const void **)(v11 + 8), 8LL * *((int *)this + 3));
        *(_QWORD *)(*((_QWORD *)this + 23) + 8LL) = 0LL;
      }
      *((_BYTE *)this + 192) = 1;
    }
    else
    {
      v15 = LogMessage::LogMessage((LogMessage *)v28, "OSS\\re2\\2020-11-01\\src\\re2\\nfa.cc", 0x162u);
      v16 = std::operator<<<std::char_traits<char>>((__int64)v15 + 8, (__int64)"Unhandled ");
      v17 = std::ostream::operator<<(v16, *v14 & 7);
      std::operator<<<std::char_traits<char>>(v17, (__int64)" in step");
      LogMessage::~LogMessage((LogMessage *)v28);
    }
    v6 = a4;
LABEL_27:
    if ( (int)--*(_DWORD *)v11 <= 0 )
    {
      *(_QWORD *)v11 = *((_QWORD *)this + 22);
      *((_QWORD *)this + 22) = v11;
    }
    goto LABEL_29;
  }
  if ( i != *((int **)a2 + 4)
    || !re2::Prog::Inst::greedy((re2::Prog::Inst *)(v13 + 8LL * *i), *(struct re2::Prog **)this) && !v21 )
  {
    goto LABEL_27;
  }
  memmove_0(*((void **)this + 23), *(const void **)(v11 + 8), 8LL * *((int *)this + 3));
  *((_BYTE *)this + 192) = 1;
  v25 = *(_DWORD *)v11 - 1;
  *(_DWORD *)v11 = v25;
  if ( v25 <= 0 )
  {
    *(_QWORD *)v11 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = v11;
  }
  for ( j = i + 4; j != (int *)(*((_QWORD *)a2 + 4) + 16LL * *a2); j += 4 )
  {
    v27 = (_QWORD *)*((_QWORD *)j + 1);
    if ( v27 )
    {
      if ( (int)--*(_DWORD *)v27 <= 0 )
      {
        *v27 = *((_QWORD *)this + 22);
        *((_QWORD *)this + 22) = v27;
      }
    }
  }
  *a2 = 0;
  if ( re2::Prog::Inst::greedy((re2::Prog::Inst *)v14, *(struct re2::Prog **)this) )
    return v14[1];
  else
    return *v14 >> 4;
}

/*
 * XREFs of ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x1802CE70C
 * Callers:
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CE924 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::RemoveLeadingString(struct re2::Regexp *a1, int a2)
{
  struct re2::Regexp *v2; // rdi
  unsigned __int64 v3; // rsi
  char i; // al
  _BYTE *v5; // rax
  __int64 v6; // rcx
  char *v7; // r9
  int v8; // ebx
  int v9; // ecx
  size_t v10; // r8
  char *v11; // rdx
  void *v12; // rcx
  char **v13; // rbx
  char *v14; // r14
  __int64 v15; // r8
  _OWORD *v16; // rbx
  LogMessage *v17; // rax
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-158h]
  __int128 v20; // [rsp+28h] [rbp-150h]
  __int128 v21; // [rsp+38h] [rbp-140h]
  _BYTE v22[240]; // [rsp+48h] [rbp-130h] BYREF
  void *v23[4]; // [rsp+138h] [rbp-40h]

  v2 = a1;
  v3 = 0LL;
  for ( i = *(_BYTE *)a1; i == 5; i = **(_BYTE **)v5 )
  {
    if ( v3 < 4 )
      v23[v3++] = v2;
    v5 = (char *)v2 + 8;
    if ( *((_WORD *)v2 + 3) > 1u )
      v5 = *(_BYTE **)v5;
    v2 = *(struct re2::Regexp **)v5;
  }
  if ( i == 3 )
    goto LABEL_12;
  if ( i != 4 )
    goto LABEL_27;
  v6 = *((int *)v2 + 6);
  if ( a2 >= (int)v6 )
  {
    operator delete[](*((void **)v2 + 4));
    *((_QWORD *)v2 + 4) = 0LL;
LABEL_12:
    *((_DWORD *)v2 + 6) = 0;
LABEL_26:
    *(_BYTE *)v2 = 2;
    goto LABEL_27;
  }
  v7 = (char *)*((_QWORD *)v2 + 4);
  if ( a2 != (_DWORD)v6 - 1 )
  {
    v9 = v6 - a2;
    *((_DWORD *)v2 + 6) = v9;
    v10 = 4LL * v9;
    v11 = &v7[4 * a2];
    v12 = v7;
    goto LABEL_16;
  }
  v8 = *(_DWORD *)&v7[4 * v6 - 4];
  operator delete[](*((void **)v2 + 4));
  *((_QWORD *)v2 + 4) = 0LL;
  *((_DWORD *)v2 + 6) = v8;
  *(_BYTE *)v2 = 3;
LABEL_27:
  while ( v3 )
  {
    v2 = (struct re2::Regexp *)v23[--v3];
    v13 = (char **)((char *)v2 + 8);
    v14 = (char *)v2 + 8;
    if ( *((_WORD *)v2 + 3) > 1u )
      v14 = *v13;
    if ( **(_BYTE **)v14 == 2 )
    {
      re2::Regexp::Decref(*(re2::Regexp **)v14);
      *(_QWORD *)v14 = 0LL;
      if ( !*((_WORD *)v2 + 3) || *((_WORD *)v2 + 3) == 1 )
      {
        v17 = LogMessage::LogMessage((LogMessage *)v22, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x34Fu);
        v18 = std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"Concat of ");
        std::ostream::operator<<(v18, *((unsigned __int16 *)v2 + 3));
        LogMessage::~LogMessage((LogMessage *)v22);
        *v13 = 0LL;
        goto LABEL_26;
      }
      if ( *((_WORD *)v2 + 3) == 2 )
      {
        v16 = (_OWORD *)*((_QWORD *)v14 + 1);
        *((_QWORD *)v14 + 1) = 0LL;
        v20 = *(_OWORD *)v2;
        v21 = *((_OWORD *)v2 + 1);
        v19 = *((_QWORD *)v2 + 4);
        memmove_0(v2, v16, 0x28uLL);
        *v16 = v20;
        v16[1] = v21;
        *((_QWORD *)v16 + 4) = v19;
        re2::Regexp::Decref((re2::Regexp *)v16);
      }
      else
      {
        v15 = (unsigned __int16)(*((_WORD *)v2 + 3) - 1);
        *((_WORD *)v2 + 3) = v15;
        v10 = 8 * v15;
        v11 = v14 + 8;
        v12 = v14;
LABEL_16:
        memmove_0(v12, v11, v10);
      }
    }
  }
}

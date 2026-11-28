/*
 * XREFs of ?RemoveLeadingString@Regexp@re2@@CAXPEAV12@H@Z @ 0x180292AF8
 * Callers:
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180292D00 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::RemoveLeadingString(struct re2::Regexp *a1, int a2)
{
  __int64 v2; // r9
  struct re2::Regexp *v3; // rdi
  unsigned __int64 v4; // rsi
  char i; // al
  _BYTE *v6; // rax
  __int64 v7; // rdx
  re2::Regexp **v8; // rcx
  int v9; // ebx
  int v10; // edx
  size_t v11; // r8
  _QWORD *v12; // rdx
  re2::Regexp ***v13; // r14
  re2::Regexp **v14; // rbx
  unsigned __int16 v15; // ax
  _OWORD *v16; // rbx
  unsigned __int16 v17; // ax
  LogMessage *v18; // rax
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-158h]
  __int128 v21; // [rsp+28h] [rbp-150h]
  __int128 v22; // [rsp+38h] [rbp-140h]
  _BYTE v23[240]; // [rsp+48h] [rbp-130h] BYREF
  void *v24[4]; // [rsp+138h] [rbp-40h]

  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  for ( i = *(_BYTE *)a1; i == 5; i = **(_BYTE **)v6 )
  {
    if ( v4 < 4 )
      v24[v4++] = v3;
    v6 = (char *)v3 + 8;
    if ( *((_WORD *)v3 + 3) > 1u )
      v6 = *(_BYTE **)v6;
    v3 = *(struct re2::Regexp **)v6;
  }
  if ( i == 3 )
    goto LABEL_12;
  if ( i != 4 )
    goto LABEL_26;
  v7 = *((int *)v3 + 6);
  v8 = (re2::Regexp **)*((_QWORD *)v3 + 4);
  if ( (int)v2 >= (int)v7 )
  {
    operator delete[](v8);
    *((_QWORD *)v3 + 4) = 0LL;
LABEL_12:
    *((_DWORD *)v3 + 6) = 0;
LABEL_25:
    *(_BYTE *)v3 = 2;
    goto LABEL_26;
  }
  if ( (_DWORD)v2 != (_DWORD)v7 - 1 )
  {
    v10 = v7 - v2;
    *((_DWORD *)v3 + 6) = v10;
    v11 = 4LL * v10;
    v12 = (re2::Regexp **)((char *)v8 + 4 * v2);
    goto LABEL_16;
  }
  v9 = *((_DWORD *)v8 + v7 - 1);
  operator delete[](v8);
  *((_QWORD *)v3 + 4) = 0LL;
  *((_DWORD *)v3 + 6) = v9;
  *(_BYTE *)v3 = 3;
LABEL_26:
  while ( v4 )
  {
    v3 = (struct re2::Regexp *)v24[--v4];
    v13 = (re2::Regexp ***)((char *)v3 + 8);
    v14 = (re2::Regexp **)((char *)v3 + 8);
    if ( *((_WORD *)v3 + 3) > 1u )
      v14 = *v13;
    if ( *(_BYTE *)*v14 == 2 )
    {
      re2::Regexp::Decref(*v14);
      *v14 = 0LL;
      v15 = *((_WORD *)v3 + 3);
      if ( v15 <= 1u )
      {
        v18 = LogMessage::LogMessage((LogMessage *)v23, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x34Fu);
        v19 = std::operator<<<std::char_traits<char>>((__int64)v18 + 8, (__int64)"Concat of ");
        std::ostream::operator<<(v19, *((unsigned __int16 *)v3 + 3));
        LogMessage::~LogMessage((LogMessage *)v23);
        *v13 = 0LL;
        goto LABEL_25;
      }
      v12 = v14 + 1;
      if ( v15 == 2 )
      {
        v16 = (_OWORD *)*v12;
        *v12 = 0LL;
        v21 = *(_OWORD *)v3;
        v22 = *((_OWORD *)v3 + 1);
        v20 = *((_QWORD *)v3 + 4);
        memmove_0(v3, v16, 0x28uLL);
        *v16 = v21;
        v16[1] = v22;
        *((_QWORD *)v16 + 4) = v20;
        re2::Regexp::Decref((re2::Regexp *)v16);
      }
      else
      {
        v17 = v15 - 1;
        *((_WORD *)v3 + 3) = v17;
        v11 = 8LL * v17;
        v8 = v14;
LABEL_16:
        memmove_0(v8, v12, v11);
      }
    }
  }
}

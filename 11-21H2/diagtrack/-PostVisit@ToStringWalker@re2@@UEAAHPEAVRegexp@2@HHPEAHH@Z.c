/*
 * XREFs of ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x18029EE60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180199040 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?Contains@CharClass@re2@@QEAA_NH@Z @ 0x18028AA70 (-Contains@CharClass@re2@@QEAA_NH@Z.c)
 *     ?Negate@CharClass@re2@@QEAAPEAV12@XZ @ 0x18028B2B0 (-Negate@CharClass@re2@@QEAAPEAV12@XZ.c)
 *     re2::AppendCCRange @ 0x18029ED3C (re2--AppendCCRange.c)
 *     re2::AppendLiteral @ 0x18029ED98 (re2--AppendLiteral.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x180306AFC (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::ToStringWalker::PostVisit(re2::ToStringWalker *this, struct re2::Regexp *a2, int a3)
{
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  bool v11; // cc
  size_t v12; // r8
  const char *v13; // rdx
  int v14; // ebp
  __int64 v15; // rsi
  _QWORD *v16; // rcx
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rax
  LogMessage *v19; // rax
  __int64 v20; // rax
  bool v21; // zf
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  int v25; // r9d
  _QWORD *v26; // rsi
  int v27; // r8d
  _QWORD *v28; // rax
  size_t v29; // r8
  const char *v30; // rdx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  _QWORD *v38; // rcx
  struct re2::CharClass *v39; // rsi
  int *v40; // r15
  __int64 i; // rcx
  __int16 v42; // cx
  _BYTE v44[240]; // [rsp+20h] [rbp-148h] BYREF
  char *v45[4]; // [rsp+110h] [rbp-58h] BYREF

  v6 = *(unsigned __int8 *)a2;
  if ( v6 > 0xB )
  {
    if ( v6 > 0x11 )
    {
      v35 = v6 - 18;
      if ( !v35 )
      {
        v12 = 7LL;
        v13 = "(?-m:^)";
        goto LABEL_83;
      }
      v36 = v35 - 1;
      if ( !v36 )
      {
        v42 = *((_WORD *)a2 + 1) & 0x2000;
        v12 = v42 != 0 ? 7LL : 2LL;
        v13 = "(?-m:$)";
        if ( !v42 )
          v13 = "\\z";
        goto LABEL_83;
      }
      v37 = v36 - 1;
      if ( !v37 )
      {
        v38 = (_QWORD *)*((_QWORD *)this + 7);
        if ( !*(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) )
        {
          v12 = 18LL;
          v13 = "[^\\x00-\\x{10ffff}]";
LABEL_84:
          std::string::append(v38, v13, v12);
          goto LABEL_85;
        }
        std::string::append(v38, "[", 1uLL);
        v39 = (struct re2::CharClass *)*((_QWORD *)a2 + 3);
        if ( re2::CharClass::Contains(v39) && *((_DWORD *)v39 + 1) != 1114112 )
        {
          v39 = re2::CharClass::Negate(v39);
          std::string::append(*((_QWORD **)this + 7), "^", 1uLL);
        }
        v40 = (int *)*((_QWORD *)v39 + 1);
        for ( i = (__int64)&v40[2 * *((int *)v39 + 4)]; v40 != (int *)i; i = *((_QWORD *)v39 + 1)
                                                                           + 8LL * *((int *)v39 + 4) )
        {
          re2::AppendCCRange(*((_QWORD **)this + 7), *v40, v40[1]);
          v40 += 2;
        }
        if ( v39 != *((struct re2::CharClass **)a2 + 3) )
          operator delete[](v39);
        v12 = 1LL;
        v13 = "]";
LABEL_83:
        v38 = (_QWORD *)*((_QWORD *)this + 7);
        goto LABEL_84;
      }
      if ( v37 == 1 )
      {
        v12 = *((int *)a2 + 6);
        v13 = "(?HaveMatch:%d)";
        goto LABEL_83;
      }
    }
    else
    {
      if ( v6 == 17 )
      {
        v12 = 2LL;
        v13 = "\\B";
        goto LABEL_83;
      }
      v31 = v6 - 12;
      if ( !v31 )
      {
        v12 = 1LL;
        v13 = ".";
        goto LABEL_83;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        v12 = 2LL;
        v13 = "\\C";
        goto LABEL_83;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        v12 = 1LL;
        v13 = "^";
        goto LABEL_83;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        v12 = 1LL;
        v13 = "$";
        goto LABEL_83;
      }
      if ( v34 == 1 )
      {
        v12 = 2LL;
        v13 = "\\b";
        goto LABEL_83;
      }
    }
    goto LABEL_85;
  }
  if ( v6 == 11 )
  {
LABEL_12:
    v12 = 1LL;
    v13 = ")";
    goto LABEL_83;
  }
  if ( v6 > 6 )
  {
    v22 = v6 - 7;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 1 )
            goto LABEL_85;
          v25 = *((_DWORD *)a2 + 6);
          v26 = (_QWORD *)*((_QWORD *)this + 7);
          v27 = *((_DWORD *)a2 + 7);
          if ( v25 == -1 )
          {
            v28 = (_QWORD *)re2::StringPrintf(v45, "{%d,}", v27);
            v29 = v28[2];
            if ( v28[3] >= 0x10uLL )
              v28 = (_QWORD *)*v28;
          }
          else if ( v27 == v25 )
          {
            v28 = (_QWORD *)re2::StringPrintf(v45, "{%d}", v27);
            v29 = v28[2];
            if ( v28[3] >= 0x10uLL )
              v28 = (_QWORD *)*v28;
          }
          else
          {
            v28 = (_QWORD *)re2::StringPrintf(v45, "{%d,%d}", v27, v25);
            v29 = v28[2];
            if ( v28[3] >= 0x10uLL )
              v28 = (_QWORD *)*v28;
          }
          std::string::append(v26, v28, v29);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v45);
          goto LABEL_43;
        }
        v30 = "?";
      }
      else
      {
        v30 = "+";
      }
    }
    else
    {
      v30 = "*";
    }
    std::string::append(*((_QWORD **)this + 7), v30, 1uLL);
LABEL_43:
    if ( (*((_BYTE *)a2 + 2) & 0x40) != 0 )
      std::string::append(*((_QWORD **)this + 7), "?", 1uLL);
    v11 = a3 < 1;
LABEL_11:
    if ( v11 )
      goto LABEL_12;
LABEL_85:
    v21 = a3 == 3;
    goto LABEL_86;
  }
  if ( v6 != 6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      v12 = 18LL;
      v13 = "[^\\x00-\\x{10ffff}]";
      goto LABEL_83;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      if ( a3 < 4 )
      {
        v12 = 4LL;
        v13 = "(?:)";
        goto LABEL_83;
      }
      goto LABEL_85;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      re2::AppendLiteral(*((_QWORD **)this + 7), *((_DWORD *)a2 + 6), *((_BYTE *)a2 + 2) & 1);
      goto LABEL_85;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
        goto LABEL_85;
    }
    else
    {
      v14 = 0;
      if ( *((int *)a2 + 6) > 0 )
      {
        v15 = 0LL;
        do
        {
          re2::AppendLiteral(*((_QWORD **)this + 7), *(_DWORD *)(*((_QWORD *)a2 + 4) + v15), *((_BYTE *)a2 + 2) & 1);
          ++v14;
          v15 += 4LL;
        }
        while ( v14 < *((_DWORD *)a2 + 6) );
      }
    }
    v11 = a3 < 2;
    goto LABEL_11;
  }
  v16 = (_QWORD *)*((_QWORD *)this + 7);
  v17 = v16[2] - 1LL;
  v18 = v16;
  if ( v16[3] >= 0x10uLL )
    v18 = (_QWORD *)*v16;
  if ( *((_BYTE *)v18 + v17) == 124 )
  {
    std::string::erase(v16, v17);
  }
  else
  {
    v19 = LogMessage::LogMessage((LogMessage *)v44, "OSS\\re2\\2020-11-01\\src\\re2\\tostring.cc", 0xBCu);
    v20 = std::operator<<<std::char_traits<char>>((__int64)v19 + 8, (__int64)"Bad final char: ");
    std::ostream::operator<<(v20, *((_QWORD *)this + 7));
    LogMessage::~LogMessage((LogMessage *)v44);
  }
  v21 = a3 == 3;
  if ( a3 < 3 )
    goto LABEL_12;
LABEL_86:
  if ( v21 )
    std::string::append(*((_QWORD **)this + 7), "|", 1uLL);
  return 0LL;
}

/*
 * XREFs of ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1802DA570
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1801311B4 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?Negate@CharClass@re2@@QEAAPEAV12@XZ @ 0x1802C6F64 (-Negate@CharClass@re2@@QEAAPEAV12@XZ.c)
 *     re2::AppendCCRange @ 0x1802DA444 (re2--AppendCCRange.c)
 *     re2::AppendLiteral @ 0x1802DA4A0 (re2--AppendLiteral.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1803418F8 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::ToStringWalker::PostVisit(re2::ToStringWalker *this, struct re2::Regexp *a2, int a3)
{
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  const char *v11; // rdx
  _QWORD *v12; // rcx
  int v13; // ebp
  __int64 v14; // r14
  bool v15; // cc
  size_t v16; // r8
  const char *v17; // rdx
  _QWORD *v18; // rsi
  __int64 *v19; // rbp
  __int64 v20; // r14
  _QWORD *v21; // rax
  LogMessage *v22; // rax
  __int64 v23; // rax
  bool v24; // zf
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  int v28; // r9d
  _QWORD *v29; // rbp
  int v30; // r8d
  _QWORD *v31; // rax
  size_t v32; // r8
  const char *v33; // rdx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // edx
  unsigned int v38; // edx
  unsigned int v39; // edx
  unsigned int v40; // edx
  _QWORD *v41; // rcx
  struct re2::CharClass *v42; // r14
  __int64 v43; // r10
  int v44; // r8d
  int v45; // eax
  int *v46; // rbp
  __int64 i; // rcx
  _BYTE v49[240]; // [rsp+20h] [rbp-148h] BYREF
  char *v50[4]; // [rsp+110h] [rbp-58h] BYREF

  v6 = *(unsigned __int8 *)a2;
  if ( v6 > 0xB )
  {
    if ( v6 <= 0x11 )
    {
      if ( v6 == 17 )
      {
        v16 = 2LL;
        v17 = "\\B";
      }
      else
      {
        v34 = v6 - 12;
        if ( v34 )
        {
          v35 = v34 - 1;
          if ( v35 )
          {
            v36 = v35 - 1;
            if ( v36 )
            {
              v37 = v36 - 1;
              if ( v37 )
              {
                if ( v37 != 1 )
                  goto LABEL_95;
                v16 = 2LL;
                v17 = "\\b";
              }
              else
              {
                v16 = 1LL;
                v17 = "$";
              }
            }
            else
            {
              v16 = 1LL;
              v17 = "^";
            }
          }
          else
          {
            v16 = 2LL;
            v17 = "\\C";
          }
        }
        else
        {
          v16 = 1LL;
          v17 = ".";
        }
      }
      goto LABEL_93;
    }
    v38 = v6 - 18;
    if ( !v38 )
    {
      v16 = 7LL;
      v17 = "(?-m:^)";
      goto LABEL_93;
    }
    v39 = v38 - 1;
    if ( v39 )
    {
      v40 = v39 - 1;
      if ( v40 )
      {
        if ( v40 != 1 )
          goto LABEL_95;
        v16 = *((int *)a2 + 6);
        v17 = "(?HaveMatch:%d)";
        goto LABEL_93;
      }
      v41 = (_QWORD *)*((_QWORD *)this + 7);
      if ( !*(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) )
      {
        v16 = 18LL;
        v17 = "[^\\x00-\\x{10ffff}]";
LABEL_94:
        std::string::append(v41, v17, v16);
        goto LABEL_95;
      }
      std::string::append(v41, "[", 1uLL);
      v42 = (struct re2::CharClass *)*((_QWORD *)a2 + 3);
      v43 = *((_QWORD *)v42 + 1);
      v44 = *((_DWORD *)v42 + 4);
      while ( v44 > 0 )
      {
        v45 = v44 / 2;
        if ( *(int *)(v43 + 8LL * (v44 / 2) + 4) >= 65534 )
        {
          if ( *(int *)(v43 + 8LL * v45) <= 65534 )
          {
            if ( *((_DWORD *)v42 + 1) != 1114112 )
            {
              v42 = re2::CharClass::Negate(*((re2::CharClass **)a2 + 3));
              std::string::append(*((_QWORD **)this + 7), "^", 1uLL);
            }
            break;
          }
          v44 /= 2;
        }
        else
        {
          v43 += 8LL * (v45 + 1);
          v44 += -1 - v45;
        }
      }
      v46 = (int *)*((_QWORD *)v42 + 1);
      for ( i = (__int64)&v46[2 * *((int *)v42 + 4)]; v46 != (int *)i; i = *((_QWORD *)v42 + 1)
                                                                         + 8LL * *((int *)v42 + 4) )
      {
        re2::AppendCCRange(*((_QWORD **)this + 7), *v46, v46[1]);
        v46 += 2;
      }
      if ( v42 != *((struct re2::CharClass **)a2 + 3) )
        operator delete[](v42);
      v16 = 1LL;
      v17 = "]";
    }
    else
    {
      v16 = (*((_WORD *)a2 + 1) & 0x2000) != 0 ? 7LL : 2LL;
      v17 = "(?-m:$)";
      if ( (*((_WORD *)a2 + 1) & 0x2000) == 0 )
        v17 = "\\z";
    }
    v41 = (_QWORD *)*((_QWORD *)this + 7);
    goto LABEL_94;
  }
  if ( v6 == 11 )
  {
    v16 = 1LL;
    v17 = ")";
LABEL_93:
    v41 = (_QWORD *)*((_QWORD *)this + 7);
    goto LABEL_94;
  }
  if ( v6 > 6 )
  {
    v25 = v6 - 7;
    if ( v25 )
    {
      v26 = v25 - 1;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          if ( v27 != 1 )
            goto LABEL_95;
          v28 = *((_DWORD *)a2 + 6);
          v29 = (_QWORD *)*((_QWORD *)this + 7);
          v30 = *((_DWORD *)a2 + 7);
          if ( v28 == -1 )
          {
            v31 = (_QWORD *)re2::StringPrintf(v50, "{%d,}", v30);
            v32 = v31[2];
            if ( v31[3] >= 0x10uLL )
              v31 = (_QWORD *)*v31;
          }
          else if ( v30 == v28 )
          {
            v31 = (_QWORD *)re2::StringPrintf(v50, "{%d}", v30);
            v32 = v31[2];
            if ( v31[3] >= 0x10uLL )
              v31 = (_QWORD *)*v31;
          }
          else
          {
            v31 = (_QWORD *)re2::StringPrintf(v50, "{%d,%d}", v30, v28);
            v32 = v31[2];
            if ( v31[3] >= 0x10uLL )
              v31 = (_QWORD *)*v31;
          }
          std::string::append(v29, v31, v32);
          std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v50);
LABEL_46:
          if ( (*((_BYTE *)a2 + 2) & 0x40) != 0 )
            std::string::append(*((_QWORD **)this + 7), "?", 1uLL);
          v15 = a3 < 1;
          goto LABEL_16;
        }
        v33 = "?";
      }
      else
      {
        v33 = "+";
      }
    }
    else
    {
      v33 = "*";
    }
    std::string::append(*((_QWORD **)this + 7), v33, 1uLL);
    goto LABEL_46;
  }
  if ( v6 != 6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( v10 )
          {
            if ( v10 == 1 && a3 < 2 )
            {
              v11 = ")";
              v12 = (_QWORD *)*((_QWORD *)this + 7);
LABEL_99:
              std::string::append(v12, v11, 1uLL);
              return 0LL;
            }
            goto LABEL_95;
          }
          v13 = 0;
          if ( *((int *)a2 + 6) > 0 )
          {
            v14 = 0LL;
            do
            {
              re2::AppendLiteral(*((_QWORD **)this + 7), *(_DWORD *)(*((_QWORD *)a2 + 4) + v14), *((_BYTE *)a2 + 2) & 1);
              ++v13;
              v14 += 4LL;
            }
            while ( v13 < *((_DWORD *)a2 + 6) );
          }
          v15 = a3 < 2;
LABEL_16:
          if ( v15 )
          {
            v11 = ")";
LABEL_98:
            v12 = (_QWORD *)*((_QWORD *)this + 7);
            goto LABEL_99;
          }
          goto LABEL_95;
        }
        re2::AppendLiteral(*((_QWORD **)this + 7), *((_DWORD *)a2 + 6), *((_BYTE *)a2 + 2) & 1);
LABEL_95:
        v24 = a3 == 3;
        goto LABEL_96;
      }
      if ( a3 >= 4 )
        goto LABEL_95;
      v16 = 4LL;
      v17 = "(?:)";
    }
    else
    {
      v16 = 18LL;
      v17 = "[^\\x00-\\x{10ffff}]";
    }
    goto LABEL_93;
  }
  v18 = (_QWORD *)*((_QWORD *)this + 7);
  v19 = v18 + 2;
  v20 = v18[2] - 1LL;
  v21 = v18;
  if ( v18[3] >= 0x10uLL )
    v21 = (_QWORD *)*v18;
  if ( *((_BYTE *)v21 + v20) == 124 )
  {
    std::_String_val<std::_Simple_types<char>>::_Check_offset(*((_QWORD *)this + 7), v18[2] - 1LL);
    if ( v18[3] >= 0x10uLL )
      v18 = (_QWORD *)*v18;
    *v19 = v20;
    *((_BYTE *)v18 + v20) = 0;
  }
  else
  {
    v22 = LogMessage::LogMessage((LogMessage *)v49, "OSS\\re2\\2020-11-01\\src\\re2\\tostring.cc", 0xBCu);
    v23 = std::operator<<<std::char_traits<char>>((__int64)v22 + 8, (__int64)"Bad final char: ");
    std::ostream::operator<<(v23, *((_QWORD *)this + 7));
    LogMessage::~LogMessage((LogMessage *)v49);
  }
  v24 = a3 == 3;
  if ( a3 < 3 )
  {
    v11 = ")";
    v12 = (_QWORD *)*((_QWORD *)this + 7);
    goto LABEL_99;
  }
LABEL_96:
  if ( v24 )
  {
    v11 = "|";
    goto LABEL_98;
  }
  return 0LL;
}

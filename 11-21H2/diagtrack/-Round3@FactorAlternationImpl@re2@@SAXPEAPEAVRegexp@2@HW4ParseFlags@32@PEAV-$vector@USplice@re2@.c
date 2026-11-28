/*
 * XREFs of ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802930CC
 * Callers:
 *     ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802905D4 (-FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180144CB4 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@U?$less@W4OneSettingsDownloadConfigBoolProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigBoolProperty@@V?$optional@_N@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18014DA30 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigBoolProperty@@V-$optional@_N@std@@U-$less@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ??0CharClassBuilder@re2@@QEAA@XZ @ 0x18028A114 (--0CharClassBuilder@re2@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x18028A418 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x18028AC1C (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ @ 0x18028B094 (-GetCharClass@CharClassBuilder@re2@@QEAAPEAVCharClass@2@XZ.c)
 *     ??$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@QEAAAEAUSplice@re2@@AEAPEAVRegexp@3@$$QEAPEAPEAV43@$$QEAH@Z @ 0x18028FB04 (--$emplace_back@AEAPEAVRegexp@re2@@PEAPEAV12@H@-$vector@USplice@re2@@V-$allocator@USplice@re2@@@.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18028FD94 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18029F48C (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall re2::FactorAlternationImpl::Round3(__int64 a1, int a2, __int16 a3, __int64 a4)
{
  __int64 v5; // r13
  int v6; // ebx
  _BYTE *v7; // rcx
  int v8; // edi
  __int64 v9; // rsi
  __int64 v10; // r14
  _BYTE *v11; // rax
  __int64 v12; // r15
  unsigned __int8 *v13; // r14
  __int64 v14; // r13
  int *v15; // rbx
  __int64 i; // rcx
  struct re2::CharClass *CharClass; // rbx
  char *v18; // rax
  LogMessage *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rbx
  _QWORD *v23; // rax
  int v24; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  _BYTE *v29; // [rsp+40h] [rbp-C0h]
  _BYTE *v30; // [rsp+48h] [rbp-B8h]
  char *v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  _BYTE v34[16]; // [rsp+68h] [rbp-98h] BYREF
  char *v35; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v36[240]; // [rsp+88h] [rbp-78h] BYREF
  char *v37[4]; // [rsp+178h] [rbp+78h] BYREF

  v33 = a4;
  v5 = a1;
  v27 = a1;
  v6 = 0;
  v24 = 0;
  v7 = 0LL;
  v30 = 0LL;
  v8 = 0;
  if ( a2 >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v28 = 0LL;
    do
    {
      v29 = 0LL;
      if ( v8 >= a2
        || (v11 = *(_BYTE **)(v5 + 8 * v9), v29 = v11, !v7)
        || *v7 != 3 && *v7 != 20
        || *v11 != 3 && *v11 != 20 )
      {
        if ( v8 != v6 && v8 != v6 + 1 )
        {
          re2::CharClassBuilder::CharClassBuilder((re2::CharClassBuilder *)v34);
          v12 = v10;
          if ( v10 < v9 )
          {
            do
            {
              v13 = *(unsigned __int8 **)(v5 + 8 * v12);
              if ( *v13 == 20 )
              {
                v14 = *((_QWORD *)v13 + 3);
                v15 = *(int **)(v14 + 8);
                for ( i = (__int64)&v15[2 * *(int *)(v14 + 16)];
                      v15 != (int *)i;
                      i = *(_QWORD *)(v14 + 8) + 8LL * *(int *)(v14 + 16) )
                {
                  re2::CharClassBuilder::AddRange((re2::CharClassBuilder *)v34, *v15, v15[1]);
                  v15 += 2;
                }
                v5 = v27;
              }
              else if ( *v13 == 3 )
              {
                re2::CharClassBuilder::AddRangeFlags(
                  (re2::CharClassBuilder *)v34,
                  *((unsigned int *)v13 + 6),
                  *((_DWORD *)v13 + 6),
                  *((unsigned __int16 *)v13 + 1));
              }
              else
              {
                v19 = LogMessage::LogMessage((LogMessage *)v36, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x49Fu);
                v20 = std::operator<<<std::char_traits<char>>((__int64)v19 + 8, (__int64)"RE2: unexpected op: ");
                v21 = std::ostream::operator<<(v20, *v13);
                v22 = std::operator<<<std::char_traits<char>>(v21, (__int64)" ");
                v23 = (_QWORD *)re2::Regexp::ToString(v13, v37);
                std::operator<<<char>(v22, v23);
                std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v37);
                LogMessage::~LogMessage((LogMessage *)v36);
              }
              re2::Regexp::Decref((re2::Regexp *)v13);
              ++v12;
            }
            while ( v12 < v9 );
            v10 = v28;
          }
          CharClass = re2::CharClassBuilder::GetCharClass((re2::CharClassBuilder *)v34);
          v18 = (char *)operator new(0x28uLL);
          *(_WORD *)v18 = 20;
          *((_WORD *)v18 + 1) = a3;
          *((_DWORD *)v18 + 1) = 1;
          *((_QWORD *)v18 + 2) = 0LL;
          *((_QWORD *)v18 + 1) = 0LL;
          *(_OWORD *)(v18 + 24) = 0LL;
          *((_QWORD *)v18 + 3) = CharClass;
          v31 = v18;
          v6 = v24;
          v26 = v8 - v24;
          v32 = v5 + 8LL * v24;
          std::vector<re2::Splice>::emplace_back<re2::Regexp * &,re2::Regexp * *,int>(v33, (__int64 *)&v31, &v32, &v26);
          std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigBoolProperty,std::optional<bool>,std::less<enum OneSettingsDownloadConfigBoolProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigBoolProperty const,std::optional<bool>>>,0>>(&v35);
          v7 = v30;
        }
        if ( v8 < a2 )
        {
          v6 = v8;
          v24 = v8;
          v10 = v9;
          v28 = v9;
          v7 = v29;
          v30 = v29;
        }
      }
      ++v8;
      ++v9;
    }
    while ( v8 <= a2 );
  }
}

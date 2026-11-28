/*
 * XREFs of re2::AddFoldedRange @ 0x18028FC54
 * Callers:
 *     re2::AddFoldedRange @ 0x18028FC54 (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x18028FD94 (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x18028A418 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     re2::AddFoldedRange @ 0x18028FC54 (re2--AddFoldedRange.c)
 *     ?LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z @ 0x180290AA0 (-LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::AddFoldedRange(re2::CharClassBuilder *a1, int a2, int a3, int a4)
{
  int v6; // ebx
  LogMessage *v8; // rax
  const struct re2::CaseFold *v9; // rdx
  re2 *v10; // rcx
  int v11; // r9d
  const struct re2::CaseFold *v12; // rax
  const struct re2::CaseFold *v13; // rsi
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // eax
  _BYTE v18[240]; // [rsp+20h] [rbp-F8h] BYREF

  v6 = a2;
  if ( a4 <= 10 )
  {
    if ( re2::CharClassBuilder::AddRange(a1, a2, a3) )
    {
      while ( v6 <= a3 )
      {
        v12 = re2::LookupCaseFold(v10, v9, v6, v11);
        v13 = v12;
        if ( !v12 )
          break;
        if ( v6 >= *(_DWORD *)v12 )
        {
          v14 = (unsigned int)a3;
          if ( *((_DWORD *)v12 + 1) < a3 )
            v14 = *((unsigned int *)v12 + 1);
          v15 = *((_DWORD *)v12 + 2);
          if ( v15 == -1 )
          {
            v16 = (unsigned int)(v6 - 1);
            if ( (v6 & 1) != 0 )
              v16 = (unsigned int)v6;
            if ( (int)v14 % 2 == 1 )
              v14 = (unsigned int)(v14 + 1);
          }
          else if ( v15 == 1 )
          {
            v16 = (unsigned int)(v6 - 1);
            if ( v6 % 2 != 1 )
              v16 = (unsigned int)v6;
            v17 = v14 + 1;
            if ( (v14 & 1) != 0 )
              v17 = v14;
            v14 = v17;
          }
          else
          {
            v16 = (unsigned int)(v15 + v6);
            v14 = (unsigned int)(v15 + v14);
          }
          re2::AddFoldedRange(a1, v16, v14, (unsigned int)(a4 + 1));
          v6 = *((_DWORD *)v13 + 1) + 1;
        }
        else
        {
          v6 = *(_DWORD *)v12;
        }
      }
    }
  }
  else
  {
    v8 = LogMessage::LogMessage((LogMessage *)v18, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x15Fu);
    std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"AddFoldedRange recurses too much.");
    LogMessage::~LogMessage((LogMessage *)v18);
  }
}

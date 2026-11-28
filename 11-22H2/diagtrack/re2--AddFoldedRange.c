/*
 * XREFs of re2::AddFoldedRange @ 0x1802CCBAC
 * Callers:
 *     re2::AddFoldedRange @ 0x1802CCBAC (re2--AddFoldedRange.c)
 *     ?AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z @ 0x1802CCCDC (-AddRangeFlags@CharClassBuilder@re2@@QEAAXHHW4ParseFlags@Regexp@2@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?AddRange@CharClassBuilder@re2@@QEAA_NHH@Z @ 0x1802C73B8 (-AddRange@CharClassBuilder@re2@@QEAA_NHH@Z.c)
 *     re2::AddFoldedRange @ 0x1802CCBAC (re2--AddFoldedRange.c)
 *     ?LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z @ 0x1802CD8E8 (-LookupCaseFold@re2@@YAPEBUCaseFold@1@PEBU21@HH@Z.c)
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
  int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  int v17; // eax
  unsigned int v18; // eax
  _BYTE v19[240]; // [rsp+20h] [rbp-108h] BYREF

  v6 = a2;
  if ( a4 <= 10 )
  {
    if ( re2::CharClassBuilder::AddRange(a1, a2, a3) && v6 <= a3 )
    {
      do
      {
        v12 = re2::LookupCaseFold(v10, v9, v6, v11);
        v13 = v12;
        if ( !v12 )
          break;
        v14 = *(_DWORD *)v12;
        if ( v6 >= v14 )
        {
          v15 = (unsigned int)a3;
          if ( *((_DWORD *)v13 + 1) < a3 )
            v15 = *((unsigned int *)v13 + 1);
          v16 = *((_DWORD *)v13 + 2);
          if ( v16 == -1 )
          {
            if ( (v6 & 1) == 0 )
              --v6;
            if ( (int)v15 % 2 == 1 )
              v15 = (unsigned int)(v15 + 1);
          }
          else if ( v16 == 1 )
          {
            v17 = v6 - 1;
            if ( v6 % 2 != 1 )
              v17 = v6;
            v6 = v17;
            v18 = v15 + 1;
            if ( (v15 & 1) != 0 )
              v18 = v15;
            v15 = v18;
          }
          else
          {
            v6 += v16;
            v15 = (unsigned int)(v16 + v15);
          }
          re2::AddFoldedRange(a1, (unsigned int)v6, v15, (unsigned int)(a4 + 1));
          v6 = *((_DWORD *)v13 + 1) + 1;
        }
        else
        {
          v6 = v14;
        }
      }
      while ( v6 <= a3 );
    }
  }
  else
  {
    v8 = LogMessage::LogMessage((LogMessage *)v19, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x15Fu);
    std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"AddFoldedRange recurses too much.");
    LogMessage::~LogMessage((LogMessage *)v19);
  }
}

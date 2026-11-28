/*
 * XREFs of ?FindByteRange@Compiler@re2@@QEAA?AUFrag@2@HH@Z @ 0x1802CABAC
 * Callers:
 *     ?AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z @ 0x1802C9F00 (-AddSuffixRecursive@Compiler@re2@@QEAAHHH@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?ByteRangeEqual@Compiler@re2@@QEAA_NHH@Z @ 0x1802CA578 (-ByteRangeEqual@Compiler@re2@@QEAA_NHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Compiler::FindByteRange(__int64 a1, __int64 a2, int a3, int a4)
{
  int v5; // r11d
  __int64 v8; // r14
  bool v9; // zf
  int v10; // r11d
  __int64 result; // rax
  int v12; // r8d
  unsigned int v13; // r10d
  int v14; // r11d
  __int64 v15; // r10
  int v16; // eax
  LogMessage *v17; // rax
  _BYTE v18[240]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v19; // [rsp+120h] [rbp+8h]

  v5 = a3;
  v8 = *(_QWORD *)(a1 + 88);
  if ( (*(_DWORD *)(v8 + 8LL * a3) & 7) == 2 )
  {
    v9 = re2::Compiler::ByteRangeEqual((re2::Compiler *)a1, a3, a4) == 0;
    *(_QWORD *)(a2 + 4) = _pfnDefaultDliFailureHook2;
    result = a2;
    if ( !v9 )
    {
      *(_DWORD *)a2 = v10;
      return result;
    }
  }
  else
  {
    while ( 1 )
    {
      if ( (*(_DWORD *)(v8 + 8LL * v5) & 7) != 0 )
      {
        v17 = LogMessage::LogMessage((LogMessage *)v18, "OSS\\re2\\2020-11-01\\src\\re2\\compile.cc", 0x253u);
        std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"should never happen");
        LogMessage::~LogMessage((LogMessage *)v18);
        goto LABEL_14;
      }
      if ( re2::Compiler::ByteRangeEqual((re2::Compiler *)a1, *(_DWORD *)(v8 + 8LL * v5 + 4), a4) )
      {
        v16 = (2 * v14) | 1;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(a1 + 72) )
        goto LABEL_14;
      v15 = v13 >> 4;
      if ( (*(_BYTE *)(v8 + 8 * v15) & 7) != 0 )
        break;
      v5 = v15;
    }
    if ( re2::Compiler::ByteRangeEqual((re2::Compiler *)a1, v15, v12) )
    {
      v16 = 2 * v14;
LABEL_12:
      LODWORD(v19) = v16;
      HIDWORD(v19) = v16;
      *(_DWORD *)a2 = v14;
      *(_QWORD *)(a2 + 4) = v19;
      return a2;
    }
LABEL_14:
    *(_QWORD *)(a2 + 4) = _pfnDefaultDliFailureHook2;
    result = a2;
  }
  *(_DWORD *)a2 = 0;
  return result;
}

/*
 * XREFs of ?ParseFlags@Options@RE2@re2@@QEBAHXZ @ 0x1802C63D0
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C538C (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::RE2::Options::ParseFlags(re2::RE2::Options *this)
{
  int v2; // edi
  int v3; // ecx
  LogMessage *v4; // rax
  __int64 v5; // rax
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // ecx
  __int64 result; // rax
  _BYTE v15[248]; // [rsp+20h] [rbp-F8h] BYREF

  v2 = 4;
  v3 = *(_DWORD *)this - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      v2 = 36;
    }
    else if ( *((_BYTE *)this + 6) )
    {
      v4 = LogMessage::LogMessage((LogMessage *)v15, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x86u);
      v5 = std::operator<<<std::char_traits<char>>((__int64)v4 + 8, (__int64)"Unknown encoding ");
      std::ostream::operator<<(v5, *(unsigned int *)this);
      LogMessage::~LogMessage((LogMessage *)v15);
    }
  }
  v6 = v2 | 0x794;
  if ( *((_BYTE *)this + 4) )
    v6 = v2;
  v7 = v6 | 2;
  if ( !*((_BYTE *)this + 16) )
    v7 = v6;
  v8 = v7 | 0x800;
  if ( !*((_BYTE *)this + 17) )
    v8 = v7;
  v9 = v8 | 8;
  if ( !*((_BYTE *)this + 18) )
    v9 = v8;
  v10 = v9 | 0x1000;
  if ( !*((_BYTE *)this + 19) )
    v10 = v9;
  v11 = v10 | 1;
  if ( *((_BYTE *)this + 20) )
    v11 = v10;
  v12 = v11 | 0x80;
  if ( !*((_BYTE *)this + 21) )
    v12 = v11;
  v13 = v12 | 0x100;
  if ( !*((_BYTE *)this + 22) )
    v13 = v12;
  result = v13 | 0x10;
  if ( !*((_BYTE *)this + 23) )
    return v13;
  return result;
}

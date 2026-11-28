/*
 * XREFs of ?PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x18029F300
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800C2E68 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::ToStringWalker::PreVisit(re2::ToStringWalker *this, struct re2::Regexp *a2, int a3, bool *a4)
{
  unsigned int v6; // ebx
  unsigned __int8 v7; // al
  LogMessage *v8; // rax
  _QWORD *v9; // rdx
  size_t v10; // r8
  _BYTE v12[240]; // [rsp+20h] [rbp-F8h] BYREF

  v6 = 0;
  v7 = *(_BYTE *)a2;
  if ( *(_BYTE *)a2 > 0xAu )
  {
    if ( v7 == 11 )
    {
      std::string::append(*((_QWORD **)this + 7), "(", 1uLL);
      if ( !*((_DWORD *)a2 + 6) )
      {
        v8 = LogMessage::LogMessage((LogMessage *)v12, "OSS\\re2\\2020-11-01\\src\\re2\\tostring.cc", 0x69u);
        std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"kRegexpCapture cap() == 0");
        LogMessage::~LogMessage((LogMessage *)v12);
      }
      if ( *((_QWORD *)a2 + 4) )
      {
        std::string::append(*((_QWORD **)this + 7), "?P<", 3uLL);
        v9 = (_QWORD *)*((_QWORD *)a2 + 4);
        v10 = v9[2];
        if ( v9[3] >= 0x10uLL )
          v9 = (_QWORD *)*v9;
        std::string::append(*((_QWORD **)this + 7), v9, v10);
        std::string::append(*((_QWORD **)this + 7), ">", 1uLL);
      }
      return 5;
    }
  }
  else if ( v7 >= 7u )
  {
    if ( a3 < 1 )
      std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
  }
  else if ( v7 >= 4u )
  {
    if ( v7 <= 5u )
    {
      if ( a3 < 2 )
        std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
      return 2;
    }
    else
    {
      if ( a3 < 3 )
        std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
      return 3;
    }
  }
  return v6;
}

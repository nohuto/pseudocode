/*
 * XREFs of ?PreVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HPEA_N@Z @ 0x1802DAAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::ToStringWalker::PreVisit(re2::ToStringWalker *this, struct re2::Regexp *a2, int a3, bool *a4)
{
  unsigned int v6; // ebx
  unsigned int v7; // r9d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  unsigned int v12; // r9d
  LogMessage *v13; // rax
  _QWORD *v14; // rdx
  size_t v15; // r8
  _BYTE v17[240]; // [rsp+20h] [rbp-F8h] BYREF

  v6 = 0;
  v7 = *(unsigned __int8 *)a2;
  if ( v7 <= 0xB )
  {
    if ( v7 == 11 )
    {
      std::string::append(*((_QWORD **)this + 7), "(", 1uLL);
      if ( !*((_DWORD *)a2 + 6) )
      {
        v13 = LogMessage::LogMessage((LogMessage *)v17, "OSS\\re2\\2020-11-01\\src\\re2\\tostring.cc", 0x69u);
        std::operator<<<std::char_traits<char>>((__int64)v13 + 8, (__int64)"kRegexpCapture cap() == 0");
        LogMessage::~LogMessage((LogMessage *)v17);
      }
      if ( *((_QWORD *)a2 + 4) )
      {
        std::string::append(*((_QWORD **)this + 7), "?P<", 3uLL);
        v14 = (_QWORD *)*((_QWORD *)a2 + 4);
        v15 = v14[2];
        if ( v14[3] >= 0x10uLL )
          v14 = (_QWORD *)*v14;
        std::string::append(*((_QWORD **)this + 7), v14, v15);
        std::string::append(*((_QWORD **)this + 7), ">", 1uLL);
      }
      return 5;
    }
    else if ( v7 > 6 )
    {
      v11 = v7 - 7;
      if ( (!v11 || (v12 = v11 - 1) == 0 || v12 - 1 <= 1) && a3 < 1 )
        std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
    }
    else if ( v7 == 6 )
    {
      if ( a3 < 3 )
        std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
      return 3;
    }
    else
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
            if ( v10 - 1 <= 1 )
            {
              if ( a3 < 2 )
                std::string::append(*((_QWORD **)this + 7), "(?:", 3uLL);
              return 2;
            }
          }
        }
      }
    }
  }
  return v6;
}

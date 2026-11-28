/*
 * XREFs of ?Destroy@Regexp@re2@@AEAAXXZ @ 0x1802C695C
 * Callers:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ??_GRegexp@re2@@AEAAPEAXI@Z @ 0x1802C60EC (--_GRegexp@re2@@AEAAPEAXI@Z.c)
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C68BC (-Decref@Regexp@re2@@QEAAXXZ.c)
 *     ?QuickDestroy@Regexp@re2@@AEAA_NXZ @ 0x1802C7214 (-QuickDestroy@Regexp@re2@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall re2::Regexp::Destroy(re2::Regexp *this)
{
  re2::Regexp *v1; // rbx
  unsigned int v2; // edx
  re2::Regexp *v3; // rsi
  re2::Regexp *v4; // r14
  LogMessage *v5; // rax
  __int64 v6; // rax
  re2::Regexp **v7; // r14
  int v8; // ebp
  re2::Regexp **v9; // r15
  re2::Regexp *v10; // rdi
  __int16 v11; // ax
  int v12; // eax
  _BYTE v13[240]; // [rsp+20h] [rbp-118h] BYREF

  v1 = this;
  if ( !re2::Regexp::QuickDestroy(this) )
  {
    *((_QWORD *)v1 + 2) = 0LL;
    do
    {
      v3 = v1;
      v4 = v1;
      v1 = (re2::Regexp *)*((_QWORD *)v1 + 2);
      if ( *((_WORD *)v4 + 2) )
      {
        v5 = LogMessage::LogMessage((LogMessage *)v13, "OSS\\re2\\2020-11-01\\src\\re2\\regexp.cc", 0x93u);
        v6 = std::operator<<<std::char_traits<char>>((__int64)v5 + 8, (__int64)"Bad reference count ");
        std::ostream::operator<<(v6, *((unsigned __int16 *)v4 + 2));
        LogMessage::~LogMessage((LogMessage *)v13);
      }
      if ( *((_WORD *)v3 + 3) )
      {
        v7 = (re2::Regexp **)((char *)v4 + 8);
        v8 = 0;
        if ( *((_WORD *)v3 + 3) > 1u )
          v7 = (re2::Regexp **)*v7;
        v9 = v7;
        do
        {
          v10 = *v9;
          if ( *v9 )
          {
            v11 = *((_WORD *)v10 + 2);
            if ( v11 == -1 )
              re2::Regexp::Decref(*v9);
            else
              *((_WORD *)v10 + 2) = v11 - 1;
            if ( !*((_WORD *)v10 + 2) && !re2::Regexp::QuickDestroy(v10) )
            {
              *((_QWORD *)v10 + 2) = v1;
              v1 = v10;
            }
          }
          ++v8;
          ++v9;
          v12 = *((unsigned __int16 *)v3 + 3);
        }
        while ( v8 < v12 );
        if ( (unsigned __int16)v12 > 1u )
          operator delete[](v7);
        *((_WORD *)v3 + 3) = 0;
      }
      re2::Regexp::`scalar deleting destructor'(v3, v2);
    }
    while ( v1 );
  }
}

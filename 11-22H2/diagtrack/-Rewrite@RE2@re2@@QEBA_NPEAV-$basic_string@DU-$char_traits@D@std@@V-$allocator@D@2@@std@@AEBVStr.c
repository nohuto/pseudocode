/*
 * XREFs of ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x1802C6634
 * Callers:
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802C5100 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x1800554D4 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800564D0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::RE2::Rewrite(__int64 a1, _QWORD *a2, __int64 *a3, __int64 a4, int a5)
{
  char *v9; // rbx
  unsigned __int64 v10; // r12
  char v11; // dl
  int v12; // edi
  size_t v13; // r8
  LogMessage *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  LogMessage *v19; // rcx
  LogMessage *v20; // rax
  __int64 v21; // rax
  __m128i v23; // [rsp+20h] [rbp-218h]
  _BYTE v24[240]; // [rsp+30h] [rbp-208h] BYREF
  _BYTE v25[240]; // [rsp+120h] [rbp-118h] BYREF

  v9 = (char *)*a3;
  v10 = *a3 + a3[1];
  while ( (unsigned __int64)v9 < v10 )
  {
    if ( *v9 != 92 )
    {
      v11 = *v9;
LABEL_14:
      std::string::push_back(a2, v11);
      goto LABEL_15;
    }
    if ( (unsigned __int64)++v9 >= v10 )
    {
      v12 = -1;
    }
    else
    {
      _mm_lfence();
      v12 = *v9;
    }
    if ( !(unsigned int)_o_isdigit((unsigned int)v12) )
    {
      if ( v12 != 92 )
      {
        if ( *(_BYTE *)(a1 + 38) )
        {
          v20 = LogMessage::LogMessage((LogMessage *)v25, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x40Au);
          v21 = std::operator<<<std::char_traits<char>>((__int64)v20 + 8, (__int64)"invalid rewrite pattern: ");
          std::operator<<<std::char_traits<char>>(v21, *a3);
          v19 = (LogMessage *)v25;
LABEL_20:
          LogMessage::~LogMessage(v19);
        }
        return 0;
      }
      v11 = 92;
      goto LABEL_14;
    }
    if ( v12 - 48 >= a5 )
    {
      if ( *(_BYTE *)(a1 + 38) )
      {
        v14 = LogMessage::LogMessage((LogMessage *)v24, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x3FEu);
        v15 = std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"invalid substitution \\");
        v16 = std::ostream::operator<<(v15, (unsigned int)(v12 - 48));
        v17 = std::operator<<<std::char_traits<char>>(v16, (__int64)" from ");
        v18 = std::ostream::operator<<(v17, (unsigned int)a5);
        std::operator<<<std::char_traits<char>>(v18, (__int64)" groups");
        v19 = (LogMessage *)v24;
        goto LABEL_20;
      }
      return 0;
    }
    v23 = *(__m128i *)(a4 + 16 * (v12 - 48LL));
    v13 = _mm_srli_si128(v23, 8).m128i_u64[0];
    if ( v13 )
      std::string::append(a2, (const void *)v23.m128i_i64[0], v13);
LABEL_15:
    ++v9;
  }
  return 1;
}

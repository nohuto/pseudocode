/*
 * XREFs of ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x18028834C
 * Callers:
 *     ?FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1802885D0 (-FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 *     ?PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x180289600 (-PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801219D0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180144CB4 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802889CC (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::RE2::DoMatch(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, int a6)
{
  int v8; // r14d
  char *v9; // rbp
  char *v10; // r15
  __int64 v11; // rbx
  _QWORD *v12; // rdi
  LogMessage *v14; // rax
  __int64 v15; // rax
  _BYTE v17[248]; // [rsp+58h] [rbp-250h] BYREF
  char v18[272]; // [rsp+150h] [rbp-158h] BYREF

  if ( *(_DWORD *)(a1 + 72) )
  {
    if ( *(_BYTE *)(a1 + 38) )
    {
      v14 = LogMessage::LogMessage((LogMessage *)v17, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x37Au);
      v15 = std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"Invalid RE2: ");
      std::operator<<<char>(v15, *(_QWORD **)(a1 + 64));
      LogMessage::~LogMessage((LogMessage *)v17);
    }
    return 0;
  }
  if ( *(_DWORD *)(a1 + 168) < a6 )
    return 0;
  v8 = a6 != 0 ? a6 + 1 : 0;
  `vector constructor iterator'(
    v18,
    16LL,
    17LL,
    (void (__fastcall *)(char *))std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>);
  v9 = 0LL;
  if ( v8 > 17 )
  {
    v9 = (char *)operator new[](saturated_mul(v8, 0x10uLL));
    `vector constructor iterator'(
      v9,
      16LL,
      v8,
      (void (__fastcall *)(char *))std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>);
    v10 = v9;
  }
  else
  {
    v10 = v18;
  }
  if ( !(unsigned __int8)re2::RE2::Match(a1, a2, 0LL, *(_QWORD *)(a2 + 8), a3, v10, (a6 + 1) & (unsigned int)-(a6 != 0)) )
  {
LABEL_14:
    operator delete[](v9);
    return 0;
  }
  if ( a6 && a5 )
  {
    v11 = 0LL;
    v12 = v10 + 16;
    while ( v11 < a6 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a5 + 8 * v11) + 8LL))(
              *v12,
              v12[1],
              **(_QWORD **)(a5 + 8 * v11)) )
        goto LABEL_14;
      ++v11;
      v12 += 2;
    }
  }
  operator delete[](v9);
  return 1;
}

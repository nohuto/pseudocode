/*
 * XREFs of ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1802C4E4C
 * Callers:
 *     ?FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1802C50D0 (-FullMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 *     ?PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z @ 0x1802C64D0 (-PartialMatchN@RE2@re2@@SA_NAEBVStringPiece@2@AEBV12@QEBQEBVArg@12@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D24B0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x18010027C (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802C5758 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::RE2::DoMatch(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, int a6)
{
  LogMessage *v8; // rax
  __int64 v9; // rax
  int v10; // r14d
  char *v11; // rbp
  char *v12; // r15
  __int64 v13; // rbx
  _QWORD *v14; // rdi
  _BYTE v17[248]; // [rsp+58h] [rbp-250h] BYREF
  char v18[272]; // [rsp+150h] [rbp-158h] BYREF

  if ( *(_DWORD *)(a1 + 72) )
  {
    if ( *(_BYTE *)(a1 + 38) )
    {
      v8 = LogMessage::LogMessage((LogMessage *)v17, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0x37Au);
      v9 = std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Invalid RE2: ");
      std::operator<<<char>(v9, *(_QWORD **)(a1 + 64));
      LogMessage::~LogMessage((LogMessage *)v17);
    }
    return 0;
  }
  if ( *(_DWORD *)(a1 + 168) < a6 )
    return 0;
  v10 = a6 != 0 ? a6 + 1 : 0;
  `vector constructor iterator'(
    v18,
    16LL,
    17LL,
    (void (__fastcall *)(char *))std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>);
  v11 = 0LL;
  if ( v10 > 17 )
  {
    v11 = (char *)operator new[](saturated_mul(v10, 0x10uLL));
    `vector constructor iterator'(
      v11,
      16LL,
      v10,
      (void (__fastcall *)(char *))std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>);
    v12 = v11;
  }
  else
  {
    v12 = v18;
  }
  if ( !(unsigned __int8)re2::RE2::Match(a1, a2, 0LL, *(_QWORD *)(a2 + 8), a3, v12, (a6 + 1) & (unsigned int)-(a6 != 0)) )
  {
LABEL_16:
    operator delete[](v11);
    return 0;
  }
  if ( a6 && a5 )
  {
    v13 = 0LL;
    v14 = v12 + 16;
    while ( v13 < a6 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(a5 + 8 * v13) + 8LL))(
              *v14,
              v14[1],
              **(_QWORD **)(a5 + 8 * v13)) )
        goto LABEL_16;
      ++v13;
      v14 += 2;
    }
  }
  operator delete[](v11);
  return 1;
}

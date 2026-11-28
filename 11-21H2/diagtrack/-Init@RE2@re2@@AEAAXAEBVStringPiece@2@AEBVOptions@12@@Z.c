/*
 * XREFs of ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600
 * Callers:
 *     ??$make_unique@VRE2@re2@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVOptions@12@$0A@@std@@YA?AV?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAVOptions@RE2@re2@@@Z @ 0x18027C518 (--$make_unique@VRE2@re2@@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAVOp.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005B2F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18006B8A0 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180091D90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?6DU?$char_traits@D@std@@V?$allocator@D@1@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180144CB4 (--$-6DU-$char_traits@D@std@@V-$allocator@D@1@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18027C6C0 (--0StringPiece@re2@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Z.c)
 *     ??$?BV?$allocator@D@std@@@StringPiece@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180287B7C (--$-BV-$allocator@D@std@@@StringPiece@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 *     std::call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___ @ 0x180287BDC (std--call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ??1RegexpStatus@re2@@QEAA@XZ @ 0x1802880DC (--1RegexpStatus@re2@@QEAA@XZ.c)
 *     ?ParseFlags@Options@RE2@re2@@QEBAHXZ @ 0x1802894FC (-ParseFlags@Options@RE2@re2@@QEBAHXZ.c)
 *     re2::RegexpErrorToRE2 @ 0x18028962C (re2--RegexpErrorToRE2.c)
 *     re2::trunc @ 0x1802897BC (re2--trunc.c)
 *     ??0?$Walker@H@Regexp@re2@@QEAA@XZ @ 0x18028A08C (--0-$Walker@H@Regexp@re2@@QEAA@XZ.c)
 *     ??1?$Walker@H@Regexp@re2@@UEAA@XZ @ 0x18028A188 (--1-$Walker@H@Regexp@re2@@UEAA@XZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x18028B110 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x18028B658 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18028BAD4 (-Text@RegexpStatus@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18028BDA4 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x18028D80C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x180290DFC (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180299AE8 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall re2::RE2::Init(re2::RE2 *this, const struct re2::StringPiece *a2, const struct re2::RE2::Options *a3)
{
  _BYTE *v6; // rax
  _BYTE *v7; // rax
  unsigned int v8; // r9d
  __int64 v9; // rax
  LogMessage *v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  struct re2::Regexp *v17; // rax
  struct re2::Prog *v18; // rax
  LogMessage *v19; // rax
  __int64 v20; // rbx
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // r9
  _QWORD *v25[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v26; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v27[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v28[240]; // [rsp+50h] [rbp-B0h] BYREF
  char *v29[6]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v30; // [rsp+174h] [rbp+74h]
  char *v31[4]; // [rsp+180h] [rbp+80h] BYREF

  std::call_once__lambda_1f3a3bbf8058074bb6023fb9d8b1f8a6___((__int64)this, (__int64)a2);
  std::string::assign(this, *(void **)a2, *((_QWORD *)a2 + 1));
  *((_OWORD *)this + 2) = *(_OWORD *)a3;
  *((_QWORD *)this + 6) = *((_QWORD *)a3 + 2);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = qword_180404D88;
  *((_DWORD *)this + 18) = 0;
  v6 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) >= 0x10uLL )
    v6 = (_BYTE *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 12) = 0LL;
  *v6 = 0;
  v7 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 0x10uLL )
    v7 = (_BYTE *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 16) = 0LL;
  *v7 = 0;
  *((_BYTE *)this + 144) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = -1;
  *((_BYTE *)this + 172) = 0;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  v26 = 0;
  memset(v27, 0, sizeof(v27));
  re2::RE2::Options::ParseFlags((re2::RE2 *)((char *)this + 32));
  re2::StringPiece::StringPiece(v25, this);
  v9 = re2::Regexp::Parse(v25, v8, &v26);
  *((_QWORD *)this + 7) = v9;
  if ( v9 )
  {
    if ( (unsigned __int8)re2::Regexp::RequiredPrefix(v9, (char *)this + 112, (char *)this + 144, v25) )
      v17 = (struct re2::Regexp *)v25[0];
    else
      v17 = re2::Regexp::Incref(*((re2::Regexp **)this + 7));
    *((_QWORD *)this + 19) = v17;
    v18 = re2::Compiler::Compile(*((struct re2::Regexp **)this + 19), 0, 2LL * *((_QWORD *)this + 5) / 3);
    *((_QWORD *)this + 20) = v18;
    if ( v18 )
    {
      v23 = *((_QWORD *)this + 19);
      re2::Regexp::Walker<int>::Walker<int>(v29);
      v29[0] = (char *)&re2::NumCapturesWalker::`vftable';
      v30 = 1000000LL;
      LOBYTE(v24) = 1;
      re2::Regexp::Walker<int>::WalkInternal(v29, v23, 0LL, v24);
      LODWORD(v23) = HIDWORD(v30);
      re2::Regexp::Walker<int>::~Walker<int>(v29);
      *((_DWORD *)this + 42) = v23;
      *((_BYTE *)this + 172) = re2::Prog::IsOnePass(*((re2::Prog **)this + 20));
    }
    else
    {
      if ( *((_BYTE *)this + 38) )
      {
        v19 = LogMessage::LogMessage((LogMessage *)v28, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0xE2u);
        v20 = std::operator<<<std::char_traits<char>>((__int64)v19 + 8, (__int64)"Error compiling '");
        re2::StringPiece::StringPiece(v25, this);
        v21 = (_QWORD *)re2::trunc(v29, v25);
        v22 = std::operator<<<char>(v20, v21);
        std::operator<<<std::char_traits<char>>(v22, (__int64)"'");
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v29);
        LogMessage::~LogMessage((LogMessage *)v28);
      }
      v25[0] = operator new(0x20uLL);
      *((_QWORD *)this + 8) = std::string::string(v25[0], "pattern too large - compile failed");
      *((_DWORD *)this + 18) = 15;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 38) )
    {
      v10 = LogMessage::LogMessage((LogMessage *)v28, "OSS\\re2\\2020-11-01\\src\\re2\\re2.cc", 0xCDu);
      v11 = std::operator<<<std::char_traits<char>>((__int64)v10 + 8, (__int64)"Error parsing '");
      re2::StringPiece::StringPiece(v25, this);
      v12 = (_QWORD *)re2::trunc(v29, v25);
      v13 = std::operator<<<char>(v11, v12);
      v14 = std::operator<<<std::char_traits<char>>(v13, (__int64)"': ");
      v15 = (_QWORD *)re2::RegexpStatus::Text(&v26, v31);
      std::operator<<<char>(v14, v15);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v31);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v29);
      LogMessage::~LogMessage((LogMessage *)v28);
    }
    v25[0] = operator new(0x20uLL);
    *((_QWORD *)this + 8) = re2::RegexpStatus::Text(&v26, v25[0]);
    *((_DWORD *)this + 18) = re2::RegexpErrorToRE2(v26);
    v16 = re2::StringPiece::operator<std::allocator<char>> std::string((__int64)v27, v29);
    std::string::operator=((__int64)this + 80, (__int64)v16);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v29);
  }
  re2::RegexpStatus::~RegexpStatus((re2::RegexpStatus *)&v26);
}

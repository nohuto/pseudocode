/*
 * XREFs of ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802C3E60
 * Callers:
 *     ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@@Z @ 0x1802B5020 (-Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV-$basic_string@DU-$char_trait.c)
 *     ?Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B5060 (-Scrub@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXAEAV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800A6818 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D5700 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?data@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEADXZ @ 0x180166EC0 (-data@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEADXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??0StringPiece@re2@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1802B4DC8 (--0StringPiece@re2@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Z.c)
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802C44B8 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 *     ?MaxSubmatch@RE2@re2@@SAHAEBVStringPiece@2@@Z @ 0x1802C50B8 (-MaxSubmatch@RE2@re2@@SAHAEBVStringPiece@2@@Z.c)
 *     ?Rewrite@RE2@re2@@QEBA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVStringPiece@2@PEBV52@H@Z @ 0x1802C5394 (-Rewrite@RE2@re2@@QEBA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBVStr.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x18034194C (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x180341A20 (-fullrune@re2@@YAHPEBDH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::RE2::GlobalReplace(__m128i *this, __int64 a2, const struct re2::StringPiece *a3)
{
  int v6; // r15d
  re2 *v7; // rdi
  re2 *v8; // r14
  __int64 v9; // rbx
  unsigned int v10; // r12d
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // r8d
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  const char *v16; // r8
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rbx
  __m128i v20; // xmm2
  __m128i v21; // xmm3
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h]
  const struct re2::StringPiece *v25; // [rsp+58h] [rbp-A8h]
  _QWORD v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i Src; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  unsigned __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h]

  v25 = a3;
  `vector constructor iterator'(
    (char *)&v29,
    16LL,
    17LL,
    (void (__fastcall *)(char *))std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>);
  v6 = re2::RE2::MaxSubmatch(a3) + 1;
  if ( v6 > *(_DWORD *)(a2 + 168) + 1 || v6 > 17 )
    return 0LL;
  v7 = (re2 *)this;
  if ( this[1].m128i_i64[1] >= 0x10uLL )
    v7 = (re2 *)this->m128i_i64[0];
  v8 = (re2 *)((char *)v7 + this[1].m128i_i64[0]);
  v9 = 0LL;
  v24 = 0LL;
  Src.m128i_i64[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v10 = 0;
  if ( v7 > v8 )
    goto LABEL_29;
  do
  {
    std::string::data(this);
    re2::StringPiece::StringPiece(v26, this);
    if ( !(unsigned __int8)re2::RE2::Match(a2, v26, v11, v12, 0, &v29, v6) )
      break;
    v14 = v29;
    if ( (unsigned __int64)v7 < v29 )
    {
      std::string::append(&Src, v7, v29 - (_QWORD)v7);
      v14 = v29;
    }
    if ( v14 != v9 || v30 )
    {
      re2::RE2::Rewrite(a2, &Src, v25, &v29, v6);
      v7 = (re2 *)(v29 + v30);
      v9 = v29 + v30;
      v24 = v29 + v30;
      ++v10;
      continue;
    }
    if ( *(_DWORD *)(a2 + 32) != 1 )
      goto LABEL_20;
    v15 = 4LL;
    if ( v8 - v7 < 4 )
      v15 = (unsigned int)((_DWORD)v8 - (_DWORD)v7);
    if ( !(unsigned int)re2::fullrune(v7, (const char *)v15, v13) )
    {
LABEL_20:
      if ( v7 < v8 )
        std::string::append(&Src, v7, 1uLL);
      v7 = (re2 *)((char *)v7 + 1);
      continue;
    }
    v17 = re2::chartorune((re2 *)&v23, (int *)v7, v16);
    v18 = v23;
    if ( v23 > 1114111 )
    {
      v17 = 1;
      v18 = 65533;
      v23 = 65533;
LABEL_18:
      if ( v18 == 65533 )
        goto LABEL_20;
      goto LABEL_19;
    }
    if ( v17 == 1 )
      goto LABEL_18;
LABEL_19:
    v19 = v17;
    std::string::append(&Src, v7, v17);
    v7 = (re2 *)((char *)v7 + v19);
    v9 = v24;
  }
  while ( v7 <= v8 );
  if ( !v10 )
  {
LABEL_29:
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&Src);
    return 0LL;
  }
  if ( v7 < v8 )
    std::string::append(&Src, v7, v8 - v7);
  v20 = Src;
  v21 = si128;
  Src = *this;
  si128 = this[1];
  *this = v20;
  this[1] = v21;
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)&Src);
  return v10;
}

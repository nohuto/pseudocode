/*
 * XREFs of ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18029A130
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802889CC (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     re2::ApplyCaptures @ 0x180299AB4 (re2--ApplyCaptures.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x18029BFF4 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall re2::Prog::SearchOnePass(__int64 a1, __int128 *a2, __int128 *a3, int a4, int a5, __int64 a6, int a7)
{
  LogMessage *v10; // rax
  int v12; // esi
  __int64 v13; // rcx
  char v14; // r8
  int v15; // eax
  int *v16; // r15
  const char *v17; // rbx
  unsigned __int64 v18; // rax
  int v19; // r12d
  unsigned int v20; // edi
  int v21; // eax
  const char **v22; // r8
  __int64 v23; // rax
  __int64 v24; // r9
  char v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+24h] [rbp-DCh]
  int v27; // [rsp+28h] [rbp-D8h]
  int v28; // [rsp+2Ch] [rbp-D4h]
  __int128 v29; // [rsp+30h] [rbp-D0h] BYREF
  int *v30; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  _BYTE v33[248]; // [rsp+58h] [rbp-A8h] BYREF
  const char *v34; // [rsp+150h] [rbp+50h] BYREF
  const char *v35; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v36[64]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v37[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE Src[64]; // [rsp+1B0h] [rbp+B0h] BYREF

  v32 = a6;
  if ( a4 != 1 && a5 != 2 )
  {
    v10 = LogMessage::LogMessage((LogMessage *)v33, "OSS\\re2\\2020-11-01\\src\\re2\\onepass.cc", 0xDBu);
    std::operator<<<std::char_traits<char>>(
      (__int64)v10 + 8,
      (__int64)"Cannot use SearchOnePass for unanchored matches.");
    LogMessage::~LogMessage((LogMessage *)v33);
    return 0;
  }
  v12 = 2;
  if ( 2 * a7 >= 2 )
    v12 = 2 * a7;
  memset_0(v37, 0, 8LL * v12);
  memset_0(&v34, 0, 8LL * v12);
  v29 = *a3;
  v13 = v29;
  if ( !(_QWORD)v29 )
  {
    v29 = *a2;
    v13 = v29;
  }
  if ( *(_BYTE *)a1 && v13 != *(_QWORD *)a2 )
    return 0;
  v14 = *(_BYTE *)(a1 + 1);
  if ( v14 )
  {
    if ( *((_QWORD *)&v29 + 1) + v13 != *(_QWORD *)a2 + *((_QWORD *)a2 + 1) )
      return 0;
  }
  v15 = 2;
  if ( !v14 )
    v15 = a5;
  v26 = v15;
  v30 = *(int **)(a1 + 120);
  v28 = 4 * *(_DWORD *)(a1 + 20) + 4;
  v16 = v30;
  v17 = *(const char **)a2;
  v18 = *(_QWORD *)a2 + *((_QWORD *)a2 + 1);
  v31 = v18;
  v25 = 0;
  v34 = v17;
  v37[0] = v17;
  v19 = *v30;
  while ( (unsigned __int64)v17 < v18 )
  {
    v20 = v16[*(unsigned __int8 *)(*(unsigned __int8 *)v17 + a1 + 152) + 1];
    if ( (v20 & 0x3F) != 0
      && ((unsigned __int8)v20 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags(
                                                                      (const struct re2::StringPiece *)&v29,
                                                                      v17) & 0x3F) != 0 )
    {
      v16 = 0LL;
      v21 = 48;
    }
    else
    {
      v16 = (int *)((char *)v30 + (int)(v28 * HIWORD(v20)));
      v21 = *v16;
    }
    v27 = v21;
    if ( v26 != 2
      && v19 != 48
      && ((v21 & 0x3F) != 0 || (v20 & 0x40) != 0)
      && ((v19 & 0x3F) == 0
       || ((unsigned __int8)v19 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags(
                                                                       (const struct re2::StringPiece *)&v29,
                                                                       v17) & 0x3F) == 0) )
    {
      if ( 2 * a7 > 2LL )
        memcpy_0(v36, Src, 8 * (2 * a7 - 2LL));
      if ( a7 > 1 && (v19 & 0x7F80) != 0 )
        re2::ApplyCaptures(v19, (__int64)v17, (__int64)&v34, v12);
      v35 = v17;
      v25 = 1;
      if ( !v26 && (v20 & 0x40) != 0 )
        goto LABEL_48;
    }
    if ( !v16 )
      goto LABEL_47;
    if ( (v20 & 0x7F80) != 0 && a7 > 1 )
      re2::ApplyCaptures(v20, (__int64)v17, (__int64)v37, v12);
    ++v17;
    v19 = v27;
    v18 = v31;
  }
  if ( *v16 != 48
    && ((*(_BYTE *)v16 & 0x3F) == 0
     || (*(_BYTE *)v16 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags(
                                                              (const struct re2::StringPiece *)&v29,
                                                              v17) & 0x3F) == 0) )
  {
    if ( a7 > 1 && (*v16 & 0x7F80) != 0 )
      re2::ApplyCaptures(*v16, (__int64)v17, (__int64)v37, v12);
    if ( v12 > 2LL )
      memcpy_0(v36, Src, 8 * (v12 - 2LL));
    v35 = v17;
    goto LABEL_48;
  }
LABEL_47:
  if ( !v25 )
    return 0;
LABEL_48:
  if ( a7 > 0 )
  {
    v22 = &v35;
    v23 = v32 - (_QWORD)&v35;
    v24 = (unsigned int)a7;
    do
    {
      *(_QWORD *)&v29 = *(v22 - 1);
      *((_QWORD *)&v29 + 1) = &(*v22)[-v29];
      *(_OWORD *)((char *)v22 + v23) = v29;
      v22 += 2;
      --v24;
    }
    while ( v24 );
  }
  return 1;
}

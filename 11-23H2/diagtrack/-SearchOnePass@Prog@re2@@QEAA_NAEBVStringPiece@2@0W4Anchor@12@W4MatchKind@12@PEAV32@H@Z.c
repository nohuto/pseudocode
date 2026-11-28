/*
 * XREFs of ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1802D5710
 * Callers:
 *     ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802C44B8 (-Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     re2::ApplyCaptures @ 0x1802D50D0 (re2--ApplyCaptures.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1802D75E4 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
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
  unsigned __int64 v18; // rdx
  char v19; // r12
  int v20; // eax
  int v21; // r12d
  unsigned int v22; // edi
  int v23; // eax
  const char **v24; // r8
  __int64 v25; // rax
  __int64 v26; // r9
  char v27; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+24h] [rbp-DCh]
  int v29; // [rsp+28h] [rbp-D8h]
  __int128 v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+40h] [rbp-C0h]
  int *v32; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v33; // [rsp+50h] [rbp-B0h]
  __int64 v34; // [rsp+58h] [rbp-A8h]
  _BYTE v35[240]; // [rsp+60h] [rbp-A0h] BYREF
  const char *v36; // [rsp+150h] [rbp+50h] BYREF
  const char *v37; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v38[64]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v39[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE Src[64]; // [rsp+1B0h] [rbp+B0h] BYREF

  v34 = a6;
  if ( a4 != 1 && a5 != 2 )
  {
    v10 = LogMessage::LogMessage((LogMessage *)v35, "OSS\\re2\\2020-11-01\\src\\re2\\onepass.cc", 0xDBu);
    std::operator<<<std::char_traits<char>>(
      (__int64)v10 + 8,
      (__int64)"Cannot use SearchOnePass for unanchored matches.");
    LogMessage::~LogMessage((LogMessage *)v35);
    return 0;
  }
  v12 = 2;
  if ( 2 * a7 >= 2 )
    v12 = 2 * a7;
  memset_0(v39, 0, 8LL * v12);
  memset_0(&v36, 0, 8LL * v12);
  v30 = *a3;
  v13 = v30;
  if ( !(_QWORD)v30 )
  {
    v30 = *a2;
    v13 = v30;
  }
  if ( *(_BYTE *)a1 && v13 != *(_QWORD *)a2 )
    return 0;
  v14 = *(_BYTE *)(a1 + 1);
  if ( v14 )
  {
    if ( *((_QWORD *)&v30 + 1) + v13 != *(_QWORD *)a2 + *((_QWORD *)a2 + 1) )
      return 0;
  }
  v15 = 2;
  if ( !v14 )
    v15 = a5;
  v28 = v15;
  v32 = *(int **)(a1 + 120);
  v31 = 4 * *(_DWORD *)(a1 + 20) + 4;
  v16 = v32;
  v17 = *(const char **)a2;
  v18 = *(_QWORD *)a2 + *((_QWORD *)a2 + 1);
  v33 = v18;
  v19 = 0;
  v27 = 0;
  v36 = v17;
  v39[0] = v17;
  v20 = *v32;
  while ( (unsigned __int64)v17 < v18 )
  {
    v21 = v20;
    v22 = v16[*(unsigned __int8 *)(*(unsigned __int8 *)v17 + a1 + 152) + 1];
    if ( (v22 & 0x3F) != 0
      && ((unsigned __int8)v22 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags(
                                                                      (const struct re2::StringPiece *)&v30,
                                                                      v17) & 0x3F) != 0 )
    {
      v16 = 0LL;
      v23 = 48;
    }
    else
    {
      v16 = (int *)((char *)v32 + (int)(v31 * HIWORD(v22)));
      v23 = *v16;
    }
    v29 = v23;
    if ( v28 == 2
      || v21 == 48
      || (v23 & 0x3F) == 0 && (v22 & 0x40) == 0
      || (v21 & 0x3F) != 0
      && ((unsigned __int8)v21 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags(
                                                                      (const struct re2::StringPiece *)&v30,
                                                                      v17) & 0x3F) != 0 )
    {
      v19 = v27;
    }
    else
    {
      if ( 2 * a7 > 2LL )
        memcpy_0(v38, Src, 8 * (2 * a7 - 2LL));
      if ( a7 > 1 && (v21 & 0x7F80) != 0 )
        re2::ApplyCaptures(v21, (__int64)v17, (__int64)&v36, v12);
      v37 = v17;
      v19 = 1;
      v27 = 1;
      if ( !v28 && (v22 & 0x40) != 0 )
        goto LABEL_50;
    }
    if ( !v16 )
      goto LABEL_49;
    if ( (v22 & 0x7F80) != 0 && a7 > 1 )
      re2::ApplyCaptures(v22, (__int64)v17, (__int64)v39, v12);
    ++v17;
    v20 = v29;
    v18 = v33;
  }
  if ( *v16 != 48
    && ((*(_BYTE *)v16 & 0x3F) == 0
     || (*(_BYTE *)v16 & (unsigned __int8)~(unsigned __int8)re2::Prog::EmptyFlags(
                                                              (const struct re2::StringPiece *)&v30,
                                                              v17) & 0x3F) == 0) )
  {
    if ( a7 > 1 && (*v16 & 0x7F80) != 0 )
      re2::ApplyCaptures(*v16, (__int64)v17, (__int64)v39, v12);
    if ( v12 > 2LL )
      memcpy_0(v38, Src, 8 * (v12 - 2LL));
    v37 = v17;
    goto LABEL_50;
  }
LABEL_49:
  if ( !v19 )
    return 0;
LABEL_50:
  if ( a7 > 0 )
  {
    v24 = &v37;
    v25 = v34 - (_QWORD)&v37;
    v26 = (unsigned int)a7;
    do
    {
      *(_QWORD *)&v30 = *(v24 - 1);
      *((_QWORD *)&v30 + 1) = &(*v24)[-v30];
      *(_OWORD *)((char *)v24 + v25) = v30;
      v24 += 2;
      --v26;
    }
    while ( v26 );
  }
  return 1;
}

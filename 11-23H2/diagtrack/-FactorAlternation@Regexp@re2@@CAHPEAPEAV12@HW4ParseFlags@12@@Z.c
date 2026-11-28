/*
 * XREFs of ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802CC1E0
 * Callers:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1802C64BC (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802C6494 (-Concat@Regexp@re2@@SAPEAV12@PEAPEAV12@HW4ParseFlags@12@@Z.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x1802C64BC (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x1802CB2E4 (--$_Destroy_range@V-$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV-$allocator@.c)
 *     ??$emplace_back@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAA?A_TAEAPEAPEAVRegexp@re2@@AEAH@Z @ 0x1802CB76C (--$emplace_back@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@@std@@@.c)
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CE924 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CEB30 (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802CECF0 (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Regexp::FactorAlternation(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v4; // r8
  char *v5; // rdx
  char *v6; // r13
  int *v7; // rdi
  __int64 v8; // rsi
  char *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r12d
  __int64 v13; // r15
  int v14; // r14d
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 i; // rax
  __int64 v18; // rax
  void **v19; // r10
  LogMessage *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  LogMessage *v24; // rax
  __int64 v25; // rax
  unsigned int v26; // ebx
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int128 v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h]
  _QWORD v32[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v33[312]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+1A0h] [rbp+A0h] BYREF
  int v35; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v36; // [rsp+1B0h] [rbp+B0h]
  char *v37; // [rsp+1B8h] [rbp+B8h]

  v36 = a3;
  v35 = a2;
  v34 = a1;
  v3 = a3;
  v30 = 0LL;
  v31 = 0LL;
  std::vector<re2::Frame>::emplace_back<re2::Regexp * * &,int &>((__int64)&v30, &v34, &v35);
  while ( 1 )
  {
    v5 = (char *)*((_QWORD *)&v30 + 1);
    v6 = (char *)v30;
LABEL_3:
    v37 = v5;
LABEL_4:
    v7 = (int *)(v5 - 48);
    v8 = (__int64)(v5 - 32);
    v9 = *(char **)v8;
    v10 = *((_QWORD *)v5 - 3);
    if ( *(_QWORD *)v8 == v10 )
      goto LABEL_26;
    v11 = v7[10];
    if ( (int)v11 >= (int)(-1431655765 * ((v10 - (__int64)v9) >> 3)) )
      break;
    std::vector<re2::Frame>::emplace_back<re2::Regexp * * &,int &>(
      (__int64)&v30,
      &v9[24 * v11 + 8],
      (int *)&v9[24 * v11 + 16]);
  }
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  if ( v7[2] <= 0 )
    goto LABEL_25;
  while ( 1 )
  {
    v15 = 8LL * v14;
    v16 = *(_QWORD *)v7;
    for ( i = v15 + *(_QWORD *)v7; ; i = *(_QWORD *)v7 + 8LL * v14 )
    {
      v19 = (void **)*((_QWORD *)v9 + 1);
      if ( i >= (unsigned __int64)v19 )
        break;
      v18 = *(_QWORD *)(v16 + v15);
      ++v14;
      v15 += 8LL;
      *(_QWORD *)(v16 + 8 * v13) = v18;
      ++v12;
      ++v13;
      v16 = *(_QWORD *)v7;
    }
    if ( v7[3] == 1 || v7[3] == 2 )
    {
      v32[0] = *(_QWORD *)v9;
      v32[1] = re2::Regexp::ConcatOrAlternate(6u, v19, *((_DWORD *)v9 + 5), v36, 0);
      *(_QWORD *)(*(_QWORD *)v7 + 8 * v13) = re2::Regexp::Concat((__int64)v32, 2u, v36);
      goto LABEL_17;
    }
    if ( v7[3] == 3 )
    {
      *(_QWORD *)(v16 + 8 * v13) = *(_QWORD *)v9;
LABEL_17:
      ++v12;
      ++v13;
      v14 += *((_DWORD *)v9 + 4);
      goto LABEL_18;
    }
    v20 = LogMessage::LogMessage((LogMessage *)v33, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x3D1u);
    v21 = std::operator<<<std::char_traits<char>>((__int64)v20 + 8, (__int64)"unknown round: ");
    std::ostream::operator<<(v21, (unsigned int)v7[3]);
    LogMessage::~LogMessage((LogMessage *)v33);
LABEL_18:
    v9 += 24;
    if ( v9 == *(char **)(v8 + 8) && v14 < v7[2] )
      break;
    if ( v14 >= v7[2] )
      goto LABEL_24;
  }
  v22 = 8LL * v14;
  do
  {
    v23 = *(_QWORD *)(*(_QWORD *)v7 + v22);
    ++v14;
    v22 += 8LL;
    *(_QWORD *)(*(_QWORD *)v7 + 8 * v13) = v23;
    ++v12;
    ++v13;
  }
  while ( v14 < v7[2] );
LABEL_24:
  v5 = v37;
LABEL_25:
  *(_QWORD *)(v8 + 8) = *(_QWORD *)v8;
  v7[2] = v12;
  v3 = v36;
LABEL_26:
  switch ( ++v7[3] )
  {
    case 1:
      re2::FactorAlternationImpl::Round1(*(_QWORD *)v7, (unsigned int)v7[2], v4, v8);
LABEL_38:
      v27 = *(_QWORD *)(v8 + 8);
      if ( *(_QWORD *)v8 == v27 || v7[3] == 3 )
        v28 = 0xAAAAAAAAAAAAAAABuLL * ((v27 - *(_QWORD *)v8) >> 3);
      else
        LODWORD(v28) = 0;
      v7[10] = v28;
      v5 = v37;
      goto LABEL_4;
    case 2:
      re2::FactorAlternationImpl::Round2(*(_QWORD *)v7, (unsigned int)v7[2], v4, v8);
      goto LABEL_38;
    case 3:
      re2::FactorAlternationImpl::Round3(*(_QWORD *)v7, (unsigned int)v7[2], v3, v8);
      goto LABEL_38;
  }
  if ( v7[3] != 4 )
  {
    v24 = LogMessage::LogMessage((LogMessage *)v33, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x3F8u);
    v25 = std::operator<<<std::char_traits<char>>((__int64)v24 + 8, (__int64)"unknown round: ");
    std::ostream::operator<<(v25, (unsigned int)v7[3]);
    LogMessage::~LogMessage((LogMessage *)v33);
    goto LABEL_38;
  }
  v26 = v7[2];
  if ( v5 - v6 != 48 )
  {
    if ( *(_QWORD *)v8 )
    {
      std::_Deallocate<16,0>(*(char **)v8, 8 * ((__int64)(*(_QWORD *)(v8 + 16) - *(_QWORD *)v8) >> 3));
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
    }
    v5 = (char *)v7;
    *((_QWORD *)&v30 + 1) = v7;
    *(_DWORD *)(*((_QWORD *)v7 - 4) + 24LL * (*(v7 - 2))++ + 20) = v26;
    goto LABEL_3;
  }
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<re2::Frame>>(v6, v5);
    std::_Deallocate<16,0>(v6, 16 * ((v31 - (__int64)v6) >> 4));
  }
  return v26;
}

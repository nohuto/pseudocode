/*
 * XREFs of ?FactorAlternation@Regexp@re2@@CAHPEAPEAV12@HW4ParseFlags@12@@Z @ 0x1802905D4
 * Callers:
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x18028A7C4 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ?ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z @ 0x18028A7C4 (-ConcatOrAlternate@Regexp@re2@@CAPEAV12@W4RegexpOp@2@PEAPEAV12@HW4ParseFlags@12@_N@Z.c)
 *     ??$_Destroy_range@V?$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV?$allocator@UFrame@re2@@@0@@Z @ 0x18028F640 (--$_Destroy_range@V-$allocator@UFrame@re2@@@std@@@std@@YAXPEAUFrame@re2@@QEAU12@AEAV-$allocator@.c)
 *     ??$emplace_back@AEAPEAPEAVRegexp@re2@@AEAH@?$vector@UFrame@re2@@V?$allocator@UFrame@re2@@@std@@@std@@QEAAAEAUFrame@re2@@AEAPEAPEAVRegexp@3@AEAH@Z @ 0x18028FAB4 (--$emplace_back@AEAPEAPEAVRegexp@re2@@AEAH@-$vector@UFrame@re2@@V-$allocator@UFrame@re2@@@std@@@.c)
 *     ?Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180292D00 (-Round1@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x180292F0C (-Round2@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 *     ?Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV?$vector@USplice@re2@@V?$allocator@USplice@re2@@@std@@@std@@@Z @ 0x1802930CC (-Round3@FactorAlternationImpl@re2@@SAXPEAPEAVRegexp@2@HW4ParseFlags@32@PEAV-$vector@USplice@re2@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Regexp::FactorAlternation(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // r13d
  int *v4; // r8
  __int64 *i; // rdx
  __int64 v6; // r8
  char *v7; // r14
  char *v8; // r15
  char *v9; // rbx
  char *v10; // r12
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // esi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r13
  int v17; // r14d
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 j; // rax
  __int64 v21; // rax
  void **v22; // r10
  int v23; // eax
  char *v24; // rax
  LogMessage *v25; // rax
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  LogMessage *v30; // rax
  __int64 v31; // rax
  char *v32; // rcx
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  __int128 v36; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h]
  void *v38[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v39[312]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+1A0h] [rbp+A0h] BYREF
  int v41; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v42; // [rsp+1B0h] [rbp+B0h]
  char *v43; // [rsp+1B8h] [rbp+B8h]

  v42 = a3;
  v41 = a2;
  v40 = a1;
  v3 = a3;
  v36 = 0LL;
  v37 = 0LL;
  v4 = &v41;
  for ( i = &v40; ; i = (__int64 *)(v11 + 8 * (v15 + 1)) )
  {
    std::vector<re2::Frame>::emplace_back<re2::Regexp * * &,int &>((__int64)&v36, i, v4);
    v8 = (char *)*((_QWORD *)&v36 + 1);
    v7 = (char *)v36;
    v43 = (char *)v36;
LABEL_3:
    v9 = v8 - 48;
    v10 = v8 - 32;
    v11 = *(_QWORD *)v10;
    v12 = *((_QWORD *)v8 - 3);
    if ( *(_QWORD *)v10 == v12 )
    {
      ++*((_DWORD *)v9 + 3);
      v13 = *((_DWORD *)v9 + 2);
      goto LABEL_26;
    }
    v14 = *((int *)v9 + 10);
    if ( (int)v14 >= (int)(-1431655765 * ((v12 - v11) >> 3)) )
      break;
    v15 = 3 * v14;
    v4 = (int *)(v11 + 8 * (v15 + 2));
  }
  v13 = 0;
  v16 = 0LL;
  v17 = 0;
  if ( *((int *)v9 + 2) <= 0 )
    goto LABEL_25;
  while ( 1 )
  {
    v18 = 8LL * v17;
    v19 = *(_QWORD *)v9;
    for ( j = *(_QWORD *)v9 + v18; ; j = *(_QWORD *)v9 + 8LL * v17 )
    {
      v22 = *(void ***)(v11 + 8);
      if ( j >= (unsigned __int64)v22 )
        break;
      v21 = *(_QWORD *)(v19 + v18);
      ++v17;
      v18 += 8LL;
      *(_QWORD *)(v19 + 8 * v16) = v21;
      ++v13;
      ++v16;
      v19 = *(_QWORD *)v9;
    }
    v23 = *((_DWORD *)v9 + 3);
    if ( v23 <= 0 )
    {
LABEL_17:
      v25 = LogMessage::LogMessage((LogMessage *)v39, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x3D1u);
      v26 = std::operator<<<std::char_traits<char>>((__int64)v25 + 8, (__int64)"unknown round: ");
      std::ostream::operator<<(v26, *((unsigned int *)v9 + 3));
      LogMessage::~LogMessage((LogMessage *)v39);
      goto LABEL_18;
    }
    if ( v23 <= 2 )
    {
      v38[0] = *(void **)v11;
      v38[1] = re2::Regexp::ConcatOrAlternate(6u, v22, *(_DWORD *)(v11 + 20), v42, 0);
      v24 = re2::Regexp::ConcatOrAlternate(5u, v38, 2, v42, 0);
      v19 = *(_QWORD *)v9;
    }
    else
    {
      if ( v23 != 3 )
        goto LABEL_17;
      v24 = *(char **)v11;
    }
    *(_QWORD *)(v19 + 8 * v16) = v24;
    ++v13;
    ++v16;
    v17 += *(_DWORD *)(v11 + 16);
LABEL_18:
    v11 += 24LL;
    v27 = *((_DWORD *)v9 + 2);
    if ( v11 == *((_QWORD *)v8 - 3) && v17 < v27 )
      break;
    if ( v17 >= v27 )
      goto LABEL_24;
  }
  v28 = 8LL * v17;
  do
  {
    v29 = *(_QWORD *)(*(_QWORD *)v9 + v28);
    ++v17;
    v28 += 8LL;
    *(_QWORD *)(*(_QWORD *)v9 + 8 * v16) = v29;
    ++v13;
    ++v16;
  }
  while ( v17 < *((_DWORD *)v9 + 2) );
LABEL_24:
  v11 = *(_QWORD *)v10;
LABEL_25:
  *((_QWORD *)v8 - 3) = v11;
  *((_DWORD *)v9 + 2) = v13;
  ++*((_DWORD *)v9 + 3);
  v7 = v43;
  v3 = v42;
LABEL_26:
  switch ( *((_DWORD *)v9 + 3) )
  {
    case 1:
      re2::FactorAlternationImpl::Round1(*(_QWORD *)v9, v13, v6, v8 - 32);
LABEL_38:
      v33 = *((_QWORD *)v8 - 3);
      if ( *(_QWORD *)v10 == v33 || *((_DWORD *)v9 + 3) == 3 )
        v34 = 0xAAAAAAAAAAAAAAABuLL * ((v33 - *(_QWORD *)v10) >> 3);
      else
        LODWORD(v34) = 0;
      *((_DWORD *)v9 + 10) = v34;
      goto LABEL_3;
    case 2:
      re2::FactorAlternationImpl::Round2(*(_QWORD *)v9, v13, v6, v8 - 32);
      goto LABEL_38;
    case 3:
      re2::FactorAlternationImpl::Round3(*(_QWORD *)v9, v13, v3, v8 - 32);
      goto LABEL_38;
  }
  if ( *((_DWORD *)v9 + 3) != 4 )
  {
    v30 = LogMessage::LogMessage((LogMessage *)v39, "OSS\\re2\\2020-11-01\\src\\re2\\parse.cc", 0x3F8u);
    v31 = std::operator<<<std::char_traits<char>>((__int64)v30 + 8, (__int64)"unknown round: ");
    std::ostream::operator<<(v31, *((unsigned int *)v9 + 3));
    LogMessage::~LogMessage((LogMessage *)v39);
    goto LABEL_38;
  }
  if ( v8 - v7 != 48 )
  {
    v32 = (char *)*((_QWORD *)v9 + 2);
    if ( v32 )
    {
      std::_Deallocate<16,0>(v32, 8 * ((__int64)(*((_QWORD *)v9 + 4) - (_QWORD)v32) >> 3));
      *((_QWORD *)v9 + 2) = 0LL;
      *((_QWORD *)v9 + 3) = 0LL;
      *((_QWORD *)v9 + 4) = 0LL;
    }
    v8 -= 48;
    *((_QWORD *)&v36 + 1) = v9;
    *(_DWORD *)(*((_QWORD *)v9 - 4) + 24LL * (int)(*((_DWORD *)v9 - 2))++ + 20) = v13;
    goto LABEL_3;
  }
  if ( v7 )
  {
    std::_Destroy_range<std::allocator<re2::Frame>>(v7, v8);
    std::_Deallocate<16,0>(v7, 16 * ((v37 - (__int64)v7) >> 4));
  }
  return v13;
}

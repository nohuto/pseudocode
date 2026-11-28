/*
 * XREFs of ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x18029E7A4
 * Callers:
 *     ?Simplify@Regexp@re2@@QEAAPEAV12@XZ @ 0x18029E338 (-Simplify@Regexp@re2@@QEAAPEAV12@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ??$_Emplace_back_internal@U?$WalkState@PEAVRegexp@re2@@@re2@@@?$deque@U?$WalkState@PEAVRegexp@re2@@@re2@@V?$allocator@U?$WalkState@PEAVRegexp@re2@@@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@PEAVRegexp@re2@@@re2@@@Z @ 0x18029D344 (--$_Emplace_back_internal@U-$WalkState@PEAVRegexp@re2@@@re2@@@-$deque@U-$WalkState@PEAVRegexp@re.c)
 *     ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x18029E1CC (-Reset@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Regexp::Walker<re2::Regexp *>::WalkInternal(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  LogMessage *v6; // rax
  __int64 *v8; // rdi
  __int64 v9; // r14
  bool v10; // sf
  __int64 v11; // rax
  __int64 v12; // rsi
  int v13; // eax
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  size_t v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int128 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 *v23; // [rsp+70h] [rbp-90h]
  _BYTE v24[240]; // [rsp+80h] [rbp-80h] BYREF
  char v25; // [rsp+1B8h] [rbp+B8h] BYREF

  v25 = a4;
  re2::Regexp::Walker<re2::Regexp *>::Reset(a1);
  if ( !a2 )
  {
    v6 = LogMessage::LogMessage((LogMessage *)v24, "OSS\\re2\\2020-11-01\\src\\re2\\walker-inl.h", 0xA2u);
    std::operator<<<std::char_traits<char>>((__int64)v6 + 8, (__int64)"Walk NULL");
    LogMessage::~LogMessage((LogMessage *)v24);
    return 0LL;
  }
  *(_QWORD *)&v20 = a2;
  DWORD2(v20) = -1;
  v21 = 0LL;
  v22 = 0LL;
  std::deque<re2::WalkState<re2::Regexp *>>::_Emplace_back_internal<re2::WalkState<re2::Regexp *>>(a1 + 1, &v20);
  while ( 1 )
  {
    while ( 1 )
    {
      v8 = *(__int64 **)(a1[2] + 8 * ((a1[4] + a1[5] - 1) & (a1[3] - 1)));
      v9 = *v8;
      if ( *((_DWORD *)v8 + 2) != -1 )
        goto LABEL_10;
      v10 = --*((_DWORD *)a1 + 13) < 0;
      v11 = *a1;
      if ( v10 )
      {
        *((_BYTE *)a1 + 48) = 1;
        v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v11 + 32))(a1, v9, v8[2]);
        break;
      }
      v25 = 0;
      v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, char *))(v11 + 8))(a1, v9, v8[2], &v25);
      v8[3] = v12;
      if ( v25 )
        break;
      *((_DWORD *)v8 + 2) = 0;
      v8[5] = 0LL;
      if ( *(_WORD *)(v9 + 6) == 1 )
      {
        v8[5] = (__int64)(v8 + 4);
      }
      else if ( *(_WORD *)(v9 + 6) > 1u )
      {
        v16 = 8LL * *(unsigned __int16 *)(v9 + 6);
        if ( !is_mul_ok(*(unsigned __int16 *)(v9 + 6), 8uLL) )
          v16 = -1LL;
        v8[5] = (__int64)operator new[](v16);
      }
LABEL_10:
      v13 = *(unsigned __int16 *)(v9 + 6);
      if ( !(_WORD)v13 )
        goto LABEL_22;
      v14 = (_QWORD *)(v9 + 8);
      if ( (unsigned __int16)v13 > 1u )
        v14 = (_QWORD *)*v14;
      v15 = *((int *)v8 + 2);
      if ( (int)v15 >= v13 )
      {
LABEL_22:
        v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, __int64, _DWORD))(*a1 + 16))(
                a1,
                v9,
                v8[2],
                v8[3],
                v8[5],
                *((_DWORD *)v8 + 2));
        if ( *(_WORD *)(v9 + 6) > 1u )
          operator delete[]((void *)v8[5]);
        break;
      }
      if ( (int)v15 > 0 && v14[v15 - 1] == v14[v15] )
      {
        *(_QWORD *)(v8[5] + 8LL * *((int *)v8 + 2)) = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a1 + 24))(
                                                        a1,
                                                        *(_QWORD *)(v8[5] + 8 * v15 - 8),
                                                        *((int *)v8 + 2));
        ++*((_DWORD *)v8 + 2);
      }
      else
      {
        *(_QWORD *)&v20 = v14[v15];
        DWORD2(v20) = -1;
        v21 = v8[3];
        v22 = 0LL;
        std::deque<re2::WalkState<re2::Regexp *>>::_Emplace_back_internal<re2::WalkState<re2::Regexp *>>(a1 + 1, &v20);
      }
    }
    v17 = a1[5] - 1;
    a1[5] = v17;
    if ( !v17 )
      break;
    v23 = a1 + 1;
    v18 = *(_QWORD *)(a1[2] + 8 * ((v17 + a1[4] - 1) & (a1[3] - 1)));
    v19 = *(_QWORD *)(v18 + 40);
    if ( v19 )
      *(_QWORD *)(v19 + 8LL * *(int *)(v18 + 8)) = v12;
    else
      *(_QWORD *)(v18 + 32) = v12;
    ++*(_DWORD *)(v18 + 8);
  }
  a1[4] = 0LL;
  return v12;
}

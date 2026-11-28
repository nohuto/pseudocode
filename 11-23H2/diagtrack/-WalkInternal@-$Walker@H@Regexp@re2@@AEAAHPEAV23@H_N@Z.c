/*
 * XREFs of ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1802C7A88
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1802C40EC (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x1802CE430 (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1802DAC8C (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B1F4 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C361C (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C3850 (--1LogMessage@@QEAA@XZ.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x1802C7588 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 *     ?push@?$stack@U?$WalkState@H@re2@@V?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@@std@@QEAAX$$QEAU?$WalkState@H@re2@@@Z @ 0x1802C8244 (-push@-$stack@U-$WalkState@H@re2@@V-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkState@H@re2@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Regexp::Walker<int>::WalkInternal(__int64 *a1, __int64 a2, unsigned int a3, char a4)
{
  LogMessage *v8; // rax
  __int64 *v10; // rbx
  __int64 v11; // r15
  bool v12; // sf
  __int64 v13; // rax
  unsigned int v14; // r14d
  int v15; // eax
  _QWORD *v16; // rdx
  __int64 v17; // r8
  size_t v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+50h] [rbp-B8h]
  unsigned int v24; // [rsp+54h] [rbp-B4h]
  __int64 v25; // [rsp+60h] [rbp-A8h]
  _BYTE v26[240]; // [rsp+68h] [rbp-A0h] BYREF
  char v27; // [rsp+190h] [rbp+88h] BYREF

  re2::Regexp::Walker<int>::Reset(a1);
  if ( !a2 )
  {
    v8 = LogMessage::LogMessage((LogMessage *)v26, "OSS\\re2\\2020-11-01\\src\\re2\\walker-inl.h", 0xA2u);
    std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Walk NULL");
    LogMessage::~LogMessage((LogMessage *)v26);
    return a3;
  }
  v22 = a2;
  v24 = a3;
LABEL_4:
  v23 = -1;
  v25 = 0LL;
  std::stack<re2::WalkState<int>>::push(a1 + 1, &v22);
  while ( 1 )
  {
    while ( 1 )
    {
      v10 = *(__int64 **)(a1[2] + 8 * ((a1[4] + a1[5] - 1) & (a1[3] - 1)));
      v11 = *v10;
      if ( *((_DWORD *)v10 + 2) != -1 )
        goto LABEL_11;
      v12 = --*((_DWORD *)a1 + 13) < 0;
      v13 = *a1;
      if ( v12 )
      {
        *((_BYTE *)a1 + 48) = 1;
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v13 + 32))(a1, v11, *((unsigned int *)v10 + 3));
        break;
      }
      v27 = 0;
      v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, char *))(v13 + 8))(
              a1,
              v11,
              *((unsigned int *)v10 + 3),
              &v27);
      *((_DWORD *)v10 + 4) = v14;
      if ( v27 )
        break;
      *((_DWORD *)v10 + 2) = 0;
      v10[3] = 0LL;
      if ( *(_WORD *)(v11 + 6) == 1 )
      {
        v10[3] = (__int64)v10 + 20;
      }
      else if ( *(_WORD *)(v11 + 6) > 1u )
      {
        v18 = 4LL * *(unsigned __int16 *)(v11 + 6);
        if ( !is_mul_ok(*(unsigned __int16 *)(v11 + 6), 4uLL) )
          v18 = -1LL;
        v10[3] = (__int64)operator new[](v18);
      }
LABEL_11:
      v15 = *(unsigned __int16 *)(v11 + 6);
      if ( !(_WORD)v15 )
        goto LABEL_24;
      v16 = (_QWORD *)(v11 + 8);
      if ( (unsigned __int16)v15 > 1u )
        v16 = (_QWORD *)*v16;
      v17 = *((int *)v10 + 2);
      if ( (int)v17 >= v15 )
      {
LABEL_24:
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int64, _DWORD))(*a1 + 16))(
                a1,
                v11,
                *((unsigned int *)v10 + 3),
                *((unsigned int *)v10 + 4),
                v10[3],
                *((_DWORD *)v10 + 2));
        if ( *(_WORD *)(v11 + 6) > 1u )
          operator delete[]((void *)v10[3]);
        break;
      }
      if ( !a4 || (int)v17 <= 0 || v16[v17 - 1] != v16[v17] )
      {
        v22 = v16[v17];
        v24 = *((_DWORD *)v10 + 4);
        goto LABEL_4;
      }
      *(_DWORD *)(v10[3] + 4LL * (int)(*((_DWORD *)v10 + 2))++) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 24))(
                                                                    a1,
                                                                    *(unsigned int *)(v10[3] + 4 * (v17 - 1)));
    }
    v19 = a1[5] - 1;
    a1[5] = v19;
    if ( !v19 )
      a1[4] = 0LL;
    if ( !a1[5] )
      return v14;
    v20 = *(_QWORD *)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] - 1 + v19)));
    v21 = *(_QWORD *)(v20 + 24);
    if ( v21 )
      *(_DWORD *)(v21 + 4LL * *(int *)(v20 + 8)) = v14;
    else
      *(_DWORD *)(v20 + 20) = v14;
    ++*(_DWORD *)(v20 + 8);
  }
}

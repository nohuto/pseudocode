/*
 * XREFs of ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18028BDA4
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180288600 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 *     ?PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z @ 0x18029281C (-PushRepetition@ParseState@Regexp@re2@@QEAA_NHHAEBVStringPiece@3@_N@Z.c)
 *     ?ToString@Regexp@re2@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18029F48C (-ToString@Regexp@re2@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ??$_Emplace_back_internal@U?$WalkState@H@re2@@@?$deque@U?$WalkState@H@re2@@V?$allocator@U?$WalkState@H@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@H@re2@@@Z @ 0x180289A3C (--$_Emplace_back_internal@U-$WalkState@H@re2@@@-$deque@U-$WalkState@H@re2@@V-$allocator@U-$WalkS.c)
 *     ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x18028B8C4 (-Reset@-$Walker@H@Regexp@re2@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Regexp::Walker<int>::WalkInternal(__int64 *a1, __int64 *a2, unsigned int a3, char a4)
{
  LogMessage *v8; // rax
  __int64 *v10; // rdx
  __int64 *v11; // rdi
  __int64 v12; // r14
  bool v13; // sf
  __int64 v14; // rax
  unsigned int v15; // esi
  int v16; // eax
  _QWORD *v17; // rdx
  __int64 v18; // r8
  size_t v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 *v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h]
  unsigned int v25; // [rsp+4Ch] [rbp-B4h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+68h] [rbp-98h]
  int v29; // [rsp+6Ch] [rbp-94h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  _BYTE v31[240]; // [rsp+80h] [rbp-80h] BYREF
  char v32; // [rsp+1A8h] [rbp+A8h] BYREF

  re2::Regexp::Walker<int>::Reset(a1);
  if ( !a2 )
  {
    v8 = LogMessage::LogMessage((LogMessage *)v31, "OSS\\re2\\2020-11-01\\src\\re2\\walker-inl.h", 0xA2u);
    std::operator<<<std::char_traits<char>>((__int64)v8 + 8, (__int64)"Walk NULL");
    LogMessage::~LogMessage((LogMessage *)v31);
    return a3;
  }
  v23 = a2;
  v24 = -1;
  v25 = a3;
  v26 = 0LL;
  v10 = (__int64 *)&v23;
LABEL_4:
  std::deque<re2::WalkState<int>>::_Emplace_back_internal<re2::WalkState<int>>(a1 + 1, v10);
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = *(__int64 **)(a1[2] + 8 * ((a1[4] + a1[5] - 1) & (a1[3] - 1)));
      v12 = *v11;
      if ( *((_DWORD *)v11 + 2) != -1 )
        goto LABEL_11;
      v13 = --*((_DWORD *)a1 + 13) < 0;
      v14 = *a1;
      if ( v13 )
      {
        *((_BYTE *)a1 + 48) = 1;
        v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v14 + 32))(a1, v12, *((unsigned int *)v11 + 3));
        break;
      }
      v32 = 0;
      v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, char *))(v14 + 8))(
              a1,
              v12,
              *((unsigned int *)v11 + 3),
              &v32);
      *((_DWORD *)v11 + 4) = v15;
      if ( v32 )
        break;
      *((_DWORD *)v11 + 2) = 0;
      v11[3] = 0LL;
      if ( *(_WORD *)(v12 + 6) == 1 )
      {
        v11[3] = (__int64)v11 + 20;
      }
      else if ( *(_WORD *)(v12 + 6) > 1u )
      {
        v19 = 4LL * *(unsigned __int16 *)(v12 + 6);
        if ( !is_mul_ok(*(unsigned __int16 *)(v12 + 6), 4uLL) )
          v19 = -1LL;
        v11[3] = (__int64)operator new[](v19);
      }
LABEL_11:
      v16 = *(unsigned __int16 *)(v12 + 6);
      if ( !(_WORD)v16 )
        goto LABEL_24;
      v17 = (_QWORD *)(v12 + 8);
      if ( (unsigned __int16)v16 > 1u )
        v17 = (_QWORD *)*v17;
      v18 = *((int *)v11 + 2);
      if ( (int)v18 >= v16 )
      {
LABEL_24:
        v15 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, __int64, _DWORD))(*a1 + 16))(
                a1,
                v12,
                *((unsigned int *)v11 + 3),
                *((unsigned int *)v11 + 4),
                v11[3],
                *((_DWORD *)v11 + 2));
        if ( *(_WORD *)(v12 + 6) > 1u )
          operator delete[]((void *)v11[3]);
        break;
      }
      if ( !a4 || (int)v18 <= 0 || v17[v18 - 1] != v17[v18] )
      {
        v27 = v17[v18];
        v28 = -1;
        v29 = *((_DWORD *)v11 + 4);
        v30 = 0LL;
        v10 = &v27;
        goto LABEL_4;
      }
      *(_DWORD *)(v11[3] + 4LL * (int)(*((_DWORD *)v11 + 2))++) = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 24))(
                                                                    a1,
                                                                    *(unsigned int *)(v11[3] + 4 * (v18 - 1)));
    }
    v20 = a1[5] - 1;
    a1[5] = v20;
    if ( !v20 )
      break;
    v23 = a1 + 1;
    v21 = *(_QWORD *)(a1[2] + 8 * ((v20 + a1[4] - 1) & (a1[3] - 1)));
    v22 = *(_QWORD *)(v21 + 24);
    if ( v22 )
      *(_DWORD *)(v22 + 4LL * *(int *)(v21 + 8)) = v15;
    else
      *(_DWORD *)(v21 + 20) = v15;
    ++*(_DWORD *)(v21 + 8);
  }
  a1[4] = 0LL;
  return v15;
}

/*
 * XREFs of ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x18028EEA4
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x18028D80C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180070C8C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801219D0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x180287E54 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180287FF4 (--1LogMessage@@QEAA@XZ.c)
 *     ??$_Emplace_back_internal@U?$WalkState@UFrag@re2@@@re2@@@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@UFrag@re2@@@re2@@@Z @ 0x18028C58C (--$_Emplace_back_internal@U-$WalkState@UFrag@re2@@@re2@@@-$deque@U-$WalkState@UFrag@re2@@@re2@@V.c)
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x18028EC38 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Regexp::Walker<re2::Frag>::WalkInternal(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        char a5)
{
  __int64 v7; // r15
  LogMessage *v9; // rax
  __int64 *v10; // r14
  __int64 v11; // r13
  bool v12; // sf
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // xmm6_8
  int v16; // ebx
  unsigned __int64 v17; // rdi
  char *v18; // rbx
  int v19; // eax
  _QWORD *v20; // rcx
  __int64 (__fastcall *v21)(__int64 *, _BYTE *, __int64, __int64 *, __int64 *, __int64, _DWORD); // r11
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+50h] [rbp-B8h]
  __int64 v30; // [rsp+54h] [rbp-B4h]
  int v31; // [rsp+5Ch] [rbp-ACh]
  __int64 v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+6Ch] [rbp-9Ch]
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int64 v35; // [rsp+88h] [rbp-80h] BYREF
  int v36; // [rsp+90h] [rbp-78h]
  __int64 v37; // [rsp+98h] [rbp-70h] BYREF
  int v38; // [rsp+A0h] [rbp-68h]
  __int64 v39; // [rsp+A8h] [rbp-60h] BYREF
  int v40; // [rsp+B0h] [rbp-58h]
  __int64 v41; // [rsp+B8h] [rbp-50h] BYREF
  int v42; // [rsp+C0h] [rbp-48h]
  __int64 *v43; // [rsp+C8h] [rbp-40h]
  char *v44; // [rsp+D8h] [rbp-30h]
  _BYTE v45[12]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v46[12]; // [rsp+ECh] [rbp-1Ch] BYREF
  _BYTE v47[16]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v48[256]; // [rsp+108h] [rbp+0h] BYREF

  v7 = a2;
  re2::Regexp::Walker<re2::Frag>::Reset(a1);
  if ( a3 )
  {
    v28 = a3;
    v29 = -1;
    v30 = *a4;
    v31 = *((_DWORD *)a4 + 2);
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    std::deque<re2::WalkState<re2::Frag>>::_Emplace_back_internal<re2::WalkState<re2::Frag>>(a1 + 1, (__int64)&v28);
    while ( 1 )
    {
      v10 = *(__int64 **)(a1[2] + 8 * ((a1[4] + a1[5] - 1) & (a1[3] - 1)));
      v11 = *v10;
      if ( *((_DWORD *)v10 + 2) == -1 )
      {
        v12 = --*((_DWORD *)a1 + 13) < 0;
        v13 = *a1;
        if ( v12 )
        {
          *((_BYTE *)a1 + 48) = 1;
          v35 = *(__int64 *)((char *)v10 + 12);
          v36 = *((_DWORD *)v10 + 5);
          v14 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int64 *))(v13 + 32))(a1, v45, v11, &v35);
LABEL_7:
          v15 = *(_QWORD *)v14;
          v16 = *(_DWORD *)(v14 + 8);
          goto LABEL_20;
        }
        a5 = 0;
        v37 = *(__int64 *)((char *)v10 + 12);
        v38 = *((_DWORD *)v10 + 5);
        v14 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int64 *, char *))(v13 + 8))(
                a1,
                v46,
                v11,
                &v37,
                &a5);
        v10[3] = *(_QWORD *)v14;
        *((_DWORD *)v10 + 8) = *(_DWORD *)(v14 + 8);
        if ( a5 )
          goto LABEL_7;
        *((_DWORD *)v10 + 2) = 0;
        v10[6] = 0LL;
        if ( *(_WORD *)(v11 + 6) == 1 )
        {
          v10[6] = (__int64)v10 + 36;
        }
        else if ( *(_WORD *)(v11 + 6) > 1u )
        {
          v17 = *(unsigned __int16 *)(v11 + 6);
          v18 = (char *)operator new[](saturated_mul(v17, 0xCuLL));
          v44 = v18;
          `vector constructor iterator'(v18, 12LL, (unsigned int)v17, (void (__fastcall *)(char *))re2::Frag::Frag);
          v10[6] = (__int64)v18;
        }
      }
      v19 = *(unsigned __int16 *)(v11 + 6);
      if ( !(_WORD)v19 )
        goto LABEL_18;
      v20 = (_QWORD *)(v11 + 8);
      if ( (unsigned __int16)v19 > 1u )
        v20 = (_QWORD *)*v20;
      if ( *((_DWORD *)v10 + 2) < v19 )
      {
        v28 = v20[*((int *)v10 + 2)];
        v29 = -1;
        v30 = v10[3];
        v31 = *((_DWORD *)v10 + 8);
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        std::deque<re2::WalkState<re2::Frag>>::_Emplace_back_internal<re2::WalkState<re2::Frag>>(a1 + 1, (__int64)&v28);
      }
      else
      {
LABEL_18:
        v21 = *(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int64 *, __int64 *, __int64, _DWORD))(*a1 + 16);
        v39 = v10[3];
        v40 = *((_DWORD *)v10 + 8);
        v41 = *(__int64 *)((char *)v10 + 12);
        v42 = *((_DWORD *)v10 + 5);
        v22 = v21(a1, v47, v11, &v41, &v39, v10[6], *((_DWORD *)v10 + 2));
        v15 = *(_QWORD *)v22;
        v16 = *(_DWORD *)(v22 + 8);
        if ( *(_WORD *)(v11 + 6) > 1u )
          operator delete[]((void *)v10[6]);
LABEL_20:
        v23 = a1[5] - 1;
        a1[5] = v23;
        if ( !v23 )
        {
          a1[4] = 0LL;
          v7 = a2;
          *(_QWORD *)a2 = v15;
          *(_DWORD *)(a2 + 8) = v16;
          return v7;
        }
        v43 = a1 + 1;
        v24 = *(_QWORD *)(a1[2] + 8 * ((v23 + a1[4] - 1) & (a1[3] - 1)));
        v25 = *(_QWORD *)(v24 + 48);
        if ( v25 )
        {
          v26 = 3LL * *(int *)(v24 + 8);
          *(_QWORD *)(v25 + 4 * v26) = v15;
          *(_DWORD *)(v25 + 4 * v26 + 8) = v16;
        }
        else
        {
          *(_QWORD *)(v24 + 36) = v15;
          *(_DWORD *)(v24 + 44) = v16;
        }
        ++*(_DWORD *)(v24 + 8);
      }
    }
  }
  v9 = LogMessage::LogMessage((LogMessage *)v48, "OSS\\re2\\2020-11-01\\src\\re2\\walker-inl.h", 0xA2u);
  std::operator<<<std::char_traits<char>>((__int64)v9 + 8, (__int64)"Walk NULL");
  LogMessage::~LogMessage((LogMessage *)v48);
  *(_QWORD *)v7 = *a4;
  *(_DWORD *)(v7 + 8) = *((_DWORD *)a4 + 2);
  return v7;
}

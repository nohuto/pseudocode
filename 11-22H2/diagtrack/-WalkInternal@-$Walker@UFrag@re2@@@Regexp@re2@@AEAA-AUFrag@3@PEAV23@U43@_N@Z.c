/*
 * XREFs of ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1802CBEA4
 * Callers:
 *     ?Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z @ 0x1802CA83C (-Compile@Compiler@re2@@SAPEAVProg@2@PEAVRegexp@2@_N_J@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x18001995C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D24B0 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802C48BC (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x1802C4AF0 (--1LogMessage@@QEAA@XZ.c)
 *     ??$_Emplace_back_internal@U?$WalkState@UFrag@re2@@@re2@@@?$deque@U?$WalkState@UFrag@re2@@@re2@@V?$allocator@U?$WalkState@UFrag@re2@@@re2@@@std@@@std@@AEAAX$$QEAU?$WalkState@UFrag@re2@@@re2@@@Z @ 0x1802C9598 (--$_Emplace_back_internal@U-$WalkState@UFrag@re2@@@re2@@@-$deque@U-$WalkState@UFrag@re2@@@re2@@V.c)
 *     ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x1802CBC50 (-Reset@-$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Regexp::Walker<re2::Frag>::WalkInternal(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        char a5)
{
  __int64 v7; // r13
  LogMessage *v9; // rax
  __int64 v10; // xmm0_8
  int v11; // eax
  __int64 *v12; // rsi
  __int64 v13; // r12
  bool v14; // sf
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // xmm0_8
  int v18; // ebx
  __int64 v19; // rax
  unsigned __int64 v20; // rdi
  char *v21; // rbx
  int v22; // eax
  _QWORD *v23; // rcx
  __int64 (__fastcall *v24)(__int64 *, _BYTE *, __int64, __int64 *, __int64 *, __int64, _DWORD); // r11
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+4Ch] [rbp-B4h]
  int v34; // [rsp+54h] [rbp-ACh]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  __int64 v36; // [rsp+64h] [rbp-9Ch]
  __int64 v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  int v41; // [rsp+98h] [rbp-68h]
  __int64 v42; // [rsp+A0h] [rbp-60h] BYREF
  int v43; // [rsp+A8h] [rbp-58h]
  __int64 v44; // [rsp+B0h] [rbp-50h] BYREF
  int v45; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v46; // [rsp+C0h] [rbp-40h]
  char *v47; // [rsp+C8h] [rbp-38h]
  _BYTE v48[12]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v49[12]; // [rsp+DCh] [rbp-24h] BYREF
  _BYTE v50[16]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v51[296]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v53; // [rsp+240h] [rbp+140h]

  v7 = a2;
  re2::Regexp::Walker<re2::Frag>::Reset(a1);
  if ( a3 )
  {
    v31 = a3;
    v10 = *a4;
    v11 = *((_DWORD *)a4 + 2);
LABEL_4:
    v32 = -1;
    v33 = v10;
    v34 = v11;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    std::deque<re2::WalkState<re2::Frag>>::_Emplace_back_internal<re2::WalkState<re2::Frag>>(a1 + 1, (__int64)&v31);
    while ( 1 )
    {
      v12 = *(__int64 **)(a1[2] + 8 * ((a1[4] + a1[5] - 1) & (a1[3] - 1)));
      v13 = *v12;
      if ( *((_DWORD *)v12 + 2) == -1 )
      {
        v14 = --*((_DWORD *)a1 + 13) < 0;
        v15 = *a1;
        if ( v14 )
        {
          *((_BYTE *)a1 + 48) = 1;
          v38 = *(__int64 *)((char *)v12 + 12);
          v39 = *((_DWORD *)v12 + 5);
          v16 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int64 *))(v15 + 32))(a1, v48, v13, &v38);
          v17 = *(_QWORD *)v16;
          v18 = *(_DWORD *)(v16 + 8);
          goto LABEL_21;
        }
        a5 = 0;
        v40 = *(__int64 *)((char *)v12 + 12);
        v41 = *((_DWORD *)v12 + 5);
        v19 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int64 *, char *))(v15 + 8))(
                a1,
                v49,
                v13,
                &v40,
                &a5);
        v12[3] = *(_QWORD *)v19;
        *((_DWORD *)v12 + 8) = *(_DWORD *)(v19 + 8);
        if ( a5 )
        {
          v17 = *(_QWORD *)v19;
          v18 = *(_DWORD *)(v19 + 8);
          goto LABEL_21;
        }
        *((_DWORD *)v12 + 2) = 0;
        v12[6] = 0LL;
        if ( *(_WORD *)(v13 + 6) == 1 )
        {
          v12[6] = (__int64)v12 + 36;
        }
        else if ( *(_WORD *)(v13 + 6) > 1u )
        {
          v20 = *(unsigned __int16 *)(v13 + 6);
          v46 = v20;
          v21 = (char *)operator new[](saturated_mul(v20, 0xCuLL));
          v47 = v21;
          `vector constructor iterator'(v21, 12LL, (unsigned int)v20, (void (__fastcall *)(char *))re2::Frag::Frag);
          v12[6] = (__int64)v21;
        }
      }
      v22 = *(unsigned __int16 *)(v13 + 6);
      if ( (_WORD)v22 )
      {
        v23 = (_QWORD *)(v13 + 8);
        if ( (unsigned __int16)v22 > 1u )
          v23 = (_QWORD *)*v23;
        if ( *((_DWORD *)v12 + 2) < v22 )
        {
          v31 = v23[*((int *)v12 + 2)];
          v10 = v12[3];
          v11 = *((_DWORD *)v12 + 8);
          goto LABEL_4;
        }
      }
      v24 = *(__int64 (__fastcall **)(__int64 *, _BYTE *, __int64, __int64 *, __int64 *, __int64, _DWORD))(*a1 + 16);
      v42 = v12[3];
      v43 = *((_DWORD *)v12 + 8);
      v44 = *(__int64 *)((char *)v12 + 12);
      v45 = *((_DWORD *)v12 + 5);
      v25 = v24(a1, v50, v13, &v44, &v42, v12[6], *((_DWORD *)v12 + 2));
      v17 = *(_QWORD *)v25;
      v53 = *(_QWORD *)v25;
      v18 = *(_DWORD *)(v25 + 8);
      if ( *(_WORD *)(v13 + 6) > 1u )
      {
        operator delete[]((void *)v12[6]);
        v17 = v53;
      }
LABEL_21:
      v26 = a1[5] - 1;
      a1[5] = v26;
      if ( !v26 )
      {
        a1[4] = 0LL;
        v7 = a2;
        *(_QWORD *)a2 = v17;
        *(_DWORD *)(a2 + 8) = v18;
        return v7;
      }
      v27 = *(_QWORD *)(a1[2] + 8 * ((a1[3] - 1) & (a1[4] - 1 + v26)));
      v28 = *(_QWORD *)(v27 + 48);
      if ( v28 )
      {
        v29 = 3LL * *(int *)(v27 + 8);
        *(_QWORD *)(v28 + 4 * v29) = v17;
        *(_DWORD *)(v28 + 4 * v29 + 8) = v18;
      }
      else
      {
        *(_QWORD *)(v27 + 36) = v17;
        *(_DWORD *)(v27 + 44) = v18;
      }
      ++*(_DWORD *)(v27 + 8);
    }
  }
  v9 = LogMessage::LogMessage((LogMessage *)v51, "OSS\\re2\\2020-11-01\\src\\re2\\walker-inl.h", 0xA2u);
  std::operator<<<std::char_traits<char>>((__int64)v9 + 8, (__int64)"Walk NULL");
  LogMessage::~LogMessage((LogMessage *)v51);
  *(_QWORD *)v7 = *a4;
  *(_DWORD *)(v7 + 8) = *((_DWORD *)a4 + 2);
  return v7;
}

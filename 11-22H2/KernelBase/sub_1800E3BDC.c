/*
 * XREFs of sub_1800E3BDC @ 0x1800E3BDC
 * Callers:
 *     TestReport @ 0x180078C80 (TestReport.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18007FA0C @ 0x18007FA0C (sub_18007FA0C.c)
 *     sub_18008A9B0 @ 0x18008A9B0 (sub_18008A9B0.c)
 *     sub_1800D5C54 @ 0x1800D5C54 (sub_1800D5C54.c)
 *     sub_1800D69D4 @ 0x1800D69D4 (sub_1800D69D4.c)
 *     sub_1800D6AD0 @ 0x1800D6AD0 (sub_1800D6AD0.c)
 *     sub_1800D7B90 @ 0x1800D7B90 (sub_1800D7B90.c)
 *     sub_1800D81DC @ 0x1800D81DC (sub_1800D81DC.c)
 *     sub_1800D81FC @ 0x1800D81FC (sub_1800D81FC.c)
 *     sub_1800D8628 @ 0x1800D8628 (sub_1800D8628.c)
 *     sub_1800D8698 @ 0x1800D8698 (sub_1800D8698.c)
 *     sub_1800D8700 @ 0x1800D8700 (sub_1800D8700.c)
 *     sub_1800E60A4 @ 0x1800E60A4 (sub_1800E60A4.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180174A5C @ 0x180174A5C (sub_180174A5C.c)
 */

char __fastcall sub_1800E3BDC(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rsi
  char v3; // bl
  int v4; // r12d
  __int64 v5; // r13
  char v7; // cl
  _BYTE *v8; // rax
  bool v9; // di
  char v10; // r14
  __int64 *v11; // r11
  __int64 v12; // r9
  signed __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  signed __int64 v16; // r10
  __int64 v17; // rdx
  int v18; // eax
  _DWORD *v19; // rdx
  _DWORD *v20; // rcx
  __int64 **v21; // rsi
  __int64 *v22; // rcx
  __int64 i; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdi
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rbx
  _QWORD *v29; // rcx
  _QWORD *v30; // rdx
  __int64 v31; // rax
  _QWORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 *v35; // rax
  __int128 v37; // [rsp+30h] [rbp-39h] BYREF
  __int64 v38; // [rsp+40h] [rbp-29h] BYREF
  volatile signed __int32 *v39; // [rsp+48h] [rbp-21h]
  __int64 v40; // [rsp+50h] [rbp-19h] BYREF
  _QWORD *v41; // [rsp+58h] [rbp-11h]
  __int64 *v42; // [rsp+60h] [rbp-9h] BYREF
  volatile signed __int32 *v43; // [rsp+68h] [rbp-1h]
  __int128 v44; // [rsp+70h] [rbp+7h] BYREF
  int v45; // [rsp+80h] [rbp+17h]
  int v46; // [rsp+84h] [rbp+1Bh]
  __int64 v47; // [rsp+D0h] [rbp+67h] BYREF
  int v48; // [rsp+D8h] [rbp+6Fh] BYREF
  _RTL_SRWLOCK *v49; // [rsp+E0h] [rbp+77h] BYREF

  v47 = a1;
  v2 = (unsigned int *)(a2 + 104);
  v3 = *(_BYTE *)(a2 + 40);
  v4 = 0;
  v5 = qword_180383D90;
  LODWORD(v37) = *(_DWORD *)a2;
  WORD3(v37) = *(_WORD *)(a2 + 42);
  *((_QWORD *)&v37 + 1) = *(_QWORD *)(a2 + 104);
  BYTE4(v37) = v3;
  if ( ((v3 - 1) & 0xFC) != 0 || (v7 = 1, v3 == 3) )
    v7 = 0;
  v8 = (_BYTE *)(a2 + 16);
  v9 = v7 && (*v8 & 0x18) == 0 || v3 == 3 && (*v8 & 0x84) == 0;
  if ( v7 || v3 == 3 || (v10 = 0, (*(_DWORD *)v8 & 0x200) != 0) )
    v10 = 1;
  sub_1800E60A4(&v49, qword_180383D90 + 8);
  v11 = (__int64 *)(v5 + 16);
  v12 = *(_QWORD *)(v5 + 16);
  v13 = 0xAAAAAAAAAAAAAAABuLL * ((24LL * *(_QWORD *)(v5 + 32)) >> 3);
  while ( v13 > 0 )
  {
    if ( sub_1800D8700(v12 + 24 * ((unsigned __int64)v13 >> 1), (__int64)&v37) )
    {
      v12 = v14 + 24;
      v13 = -1 - v16 + v15;
    }
    else
    {
      v13 = v16;
    }
  }
  if ( v12 == *v11 + 24 * v11[2] || !sub_1800D8698(v12, (__int64)&v37) )
  {
    v18 = *(_DWORD *)(a2 + 100);
    v45 = 1;
    v46 = v18;
    v44 = v37;
    sub_1800D6AD0(v11, v12, (__int64)&v44);
  }
  else
  {
    ++*(_DWORD *)(v12 + 16);
    *(_DWORD *)(v12 + 20) += *(_DWORD *)(a2 + 100);
    v10 = !v9;
  }
  if ( v10 )
  {
    if ( v9 )
    {
      v19 = *(_DWORD **)(v5 + 48);
      v20 = *(_DWORD **)(v5 + 40);
      v48 = 16777619 * (*v2 ^ *(_DWORD *)(a2 + 108));
      if ( sub_18007FA0C(v20, v19, &v48) )
        v10 = 0;
    }
  }
  if ( v3 == 3 )
  {
    v21 = (__int64 **)(v5 + 64);
    v22 = *(__int64 **)(v5 + 64);
    for ( i = *v22; (__int64 *)i != v22; i = *(_QWORD *)i )
    {
      v24 = *(_QWORD *)(i + 16);
      if ( *(_DWORD *)(v24 + 124) == *(_DWORD *)(a2 + 104) )
      {
        v4 = *(_DWORD *)(v24 + 120);
        **(_QWORD **)(i + 8) = *(_QWORD *)i;
        v25 = *(_QWORD *)i;
        *(_QWORD *)(v25 + 8) = *(_QWORD *)(i + 8);
        --*(_QWORD *)(v5 + 72);
        sub_1800D5C54(v25, (_QWORD *)i);
        break;
      }
    }
    v42 = &v47;
    v26 = sub_1800E770C(0x118uLL);
    *(_DWORD *)(v26 + 8) = 1;
    *(_DWORD *)(v26 + 12) = 1;
    *(_QWORD *)v26 = &off_180229710;
    sub_1800D7B90(v26 + 16, a2, v4, *(_DWORD *)(a2 + 104));
    v38 = v26 + 16;
    v43 = 0LL;
    v39 = (volatile signed __int32 *)v26;
    sub_1800D81DC((__int64)&v42);
    sub_1800D8628((_QWORD *)(v5 + 80), &v38);
    if ( v39 )
    {
      if ( _InterlockedExchangeAdd(v39 + 2, 0xFFFFFFFF) == 1 )
      {
        v27 = v39;
        (**(void (__fastcall ***)(volatile signed __int32 *))v39)(v39);
        if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 8LL))(v39);
      }
    }
    v28 = **v21;
    if ( *(_QWORD *)(v5 + 72) == 0x7FFFFFFFFFFFFFFLL )
      sub_180174A5C();
    v40 = v5 + 64;
    v29 = (_QWORD *)sub_1800E770C(0x20uLL);
    v41 = v29;
    v30 = v29 + 2;
    v29[2] = 0LL;
    v29[3] = 0LL;
    v31 = *(_QWORD *)(v5 + 88);
    if ( v31 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
      v29 = v41;
    }
    *v30 = *(_QWORD *)(v5 + 80);
    v30[1] = *(_QWORD *)(v5 + 88);
    ++*(_QWORD *)(v5 + 72);
    v32 = *(_QWORD **)(v28 + 8);
    *v29 = v28;
    v29[1] = v32;
    *(_QWORD *)(v28 + 8) = v29;
    *v32 = v29;
    v41 = 0LL;
    sub_1800D81FC((__int64)&v40);
    if ( *(_QWORD *)(v5 + 72) > 0xFuLL )
    {
      v33 = (*v21)[1];
      v34 = *(_QWORD *)v33;
      --*(_QWORD *)(v5 + 72);
      **(_QWORD **)(v33 + 8) = v34;
      *(_QWORD *)(v34 + 8) = *(_QWORD *)(v33 + 8);
      sub_1800D5C54(v34, (_QWORD *)v33);
    }
  }
  else if ( *(_BYTE *)v5 )
  {
    LODWORD(v47) = 0;
    v35 = sub_1800D69D4((__int64 *)&v42, v17, a2, (unsigned int *)&v47, v2);
    sub_1800D8628((_QWORD *)(v5 + 80), v35);
    if ( v43 )
      sub_18008A9B0(v43);
  }
  sub_180068324(&v49);
  return v10;
}

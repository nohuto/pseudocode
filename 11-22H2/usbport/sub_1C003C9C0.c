/*
 * XREFs of sub_1C003C9C0 @ 0x1C003C9C0
 * Callers:
 *     sub_1C003C85C @ 0x1C003C85C (sub_1C003C85C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C0016FAC @ 0x1C0016FAC (sub_1C0016FAC.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C002A758 @ 0x1C002A758 (sub_1C002A758.c)
 *     sub_1C003AB08 @ 0x1C003AB08 (sub_1C003AB08.c)
 *     sub_1C003B2AC @ 0x1C003B2AC (sub_1C003B2AC.c)
 *     sub_1C003B948 @ 0x1C003B948 (sub_1C003B948.c)
 *     sub_1C003BC1C @ 0x1C003BC1C (sub_1C003BC1C.c)
 */

_OWORD *__fastcall sub_1C003C9C0(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rdx
  unsigned int (__fastcall *v4)(_QWORD, void *, __int64, int *); // rax
  __int16 v5; // r14
  unsigned __int16 v6; // r14
  char *v7; // r12
  __int64 v8; // rax
  unsigned int v9; // edi
  __int64 v10; // rsi
  char *Pool2; // rax
  char *v12; // rax
  char *v13; // r10
  __int64 v14; // r8
  void (__fastcall *v15)(_QWORD, void *, _QWORD, _QWORD); // rax
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rbx
  void *v20; // rdx
  __int16 v21; // ax
  unsigned __int16 v22; // ax
  __int64 v23; // rbx
  _OWORD *result; // rax
  __int64 v25; // rax
  ULONG_PTR v26; // rax
  int v27; // [rsp+20h] [rbp-49h]
  __int64 v28; // [rsp+20h] [rbp-49h]
  int v29; // [rsp+40h] [rbp-29h]
  int v30; // [rsp+50h] [rbp-19h]
  _OWORD v31[5]; // [rsp+70h] [rbp+7h] BYREF
  int v32; // [rsp+D0h] [rbp+67h] BYREF
  int v33; // [rsp+D8h] [rbp+6Fh] BYREF
  void *v34; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 64);
  v31[0] = 0LL;
  v33 = 0;
  sub_1C00117B0(v1, *(_DWORD *)v1, 0x4F444648u);
  v4 = *(unsigned int (__fastcall **)(_QWORD, void *, __int64, int *))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( !v4 || v4(*(_QWORD *)(v1 + 1088), &unk_1C0044270, 4LL, &v33) )
  {
    v32 = -1;
  }
  else
  {
    LOBYTE(v32) = (v33 & 8) != 0;
    BYTE1(v32) = v33 & 1;
    BYTE2(v32) = (v33 & 4) != 0;
    HIBYTE(v32) = (v33 & 2) != 0;
  }
  v34 = *(void **)(v1 + 5976);
  if ( v34 && (v5 = *(_WORD *)(v1 + 5968)) != 0 )
  {
    v6 = v5 + 2;
  }
  else
  {
    v34 = &unk_1C0044944;
    v6 = 2;
  }
  v7 = 0LL;
  if ( !*(_BYTE *)(v1 + 2096) )
    goto LABEL_19;
  v8 = *(_QWORD *)(v1 + 1512);
  v3 = *(unsigned __int16 *)(v8 + 10);
  if ( !(_WORD)v3 )
    goto LABEL_19;
  v9 = v3 + 2 + *(unsigned __int16 *)(v8 + 20);
  v10 = v9;
  Pool2 = (char *)ExAllocatePool2(64LL, v9, 1885500277LL);
  if ( Pool2 )
  {
    v7 = Pool2;
    if ( (int)sub_1C003B2AC(
                Pool2,
                v9,
                "%s\\%s",
                (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 8LL)),
                (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 22LL))) < 0 )
      goto LABEL_33;
    v12 = v7;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v10;
    }
    while ( v10 );
    if ( !v10 )
    {
LABEL_33:
      ExFreePoolWithTag(v7, 0x70627375u);
      v7 = 0LL;
      goto LABEL_19;
    }
    v9 -= v10;
  }
  if ( !v9 )
LABEL_19:
    v9 = 1;
  v13 = (char *)&unk_1C0044943;
  if ( v7 )
    v13 = v7;
  sub_1C003B948(
    a1,
    v3,
    v1 + 7136,
    (__int64)&v32,
    v27,
    (__int64)v34,
    v6,
    v1 + 7136,
    v29,
    v1 + 7132,
    v30,
    (__int64)v13,
    v9);
  if ( v7 )
    ExFreePoolWithTag(v7, 0x70627375u);
  v15 = *(void (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v15 )
    v15(*(_QWORD *)(v1 + 1088), &unk_1C0044220, 0LL, 0LL);
  sub_1C003AB08(a1, (__int64)v31, v14, 1148089682, v28, v31);
  while ( 1 )
  {
    v17 = *(_QWORD *)&v31[0];
    if ( *(_OWORD **)&v31[0] == v31 )
      break;
    if ( *(_OWORD **)(*(_QWORD *)&v31[0] + 8LL) != v31
      || (v18 = **(_QWORD **)&v31[0], *(_QWORD *)(**(_QWORD **)&v31[0] + 8LL) != *(_QWORD *)&v31[0]) )
    {
LABEL_41:
      __fastfail(3u);
    }
    *(_QWORD *)&v31[0] = **(_QWORD **)&v31[0];
    *(_QWORD *)(v18 + 8) = v31;
    v19 = *(_QWORD *)(v17 - 48);
    v20 = *(void **)(v19 + 472);
    if ( v20 && (v21 = *(_WORD *)(v19 + 464)) != 0 )
    {
      v22 = v21 + 2;
    }
    else
    {
      v20 = &unk_1C0044944;
      v22 = 2;
    }
    sub_1C003BC1C(a1, v19, &stru_1C00441F0, 0LL, v19 + 132, 18, v19 + 248, 32, v19 + 16, 4, (__int64)v20, v22);
    sub_1C001A2E0(a1, (char *)v19, (__int64)v31, 0x446E7552u, 1);
  }
  sub_1C002A758(a1, v16, v31);
  while ( 1 )
  {
    v23 = *(_QWORD *)&v31[0];
    result = v31;
    if ( *(_OWORD **)&v31[0] == v31 )
      return result;
    if ( *(_OWORD **)(*(_QWORD *)&v31[0] + 8LL) != v31 )
      goto LABEL_41;
    v25 = **(_QWORD **)&v31[0];
    if ( *(_QWORD *)(**(_QWORD **)&v31[0] + 8LL) != *(_QWORD *)&v31[0] )
      goto LABEL_41;
    *(_QWORD *)&v31[0] = **(_QWORD **)&v31[0];
    *(_QWORD *)(v25 + 8) = v31;
    v26 = sub_1C00117CC(v23 - 56);
    sub_1C0016FAC(a1, *(_QWORD *)(v26 + 620), v26, &stru_1C0044350);
    sub_1C00126A8(a1, v23 - 56);
  }
}

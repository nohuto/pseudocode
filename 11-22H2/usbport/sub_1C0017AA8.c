/*
 * XREFs of sub_1C0017AA8 @ 0x1C0017AA8
 * Callers:
 *     sub_1C0018070 @ 0x1C0018070 (sub_1C0018070.c)
 * Callees:
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 *     sub_1C0017DCC @ 0x1C0017DCC (sub_1C0017DCC.c)
 *     sub_1C0017E3C @ 0x1C0017E3C (sub_1C0017E3C.c)
 *     sub_1C00190BC @ 0x1C00190BC (sub_1C00190BC.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001F314 @ 0x1C001F314 (sub_1C001F314.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 */

__int64 __fastcall sub_1C0017AA8(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // r13
  __int64 v4; // rbx
  int v8; // r14d
  __int64 v9; // rdx
  signed __int32 v10; // eax
  __int64 v11; // r12
  __int64 v12; // rcx
  int v13; // eax
  ULONG_PTR v14; // rdx
  int v15; // eax
  _BYTE *v16; // rbx
  unsigned __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rdx
  int *v20; // rdi
  KIRQL v21; // bl
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  int v27; // [rsp+20h] [rbp-38h]
  _DWORD v28[2]; // [rsp+40h] [rbp-18h] BYREF
  int *v29; // [rsp+48h] [rbp-10h]
  unsigned __int16 v30; // [rsp+A0h] [rbp+48h] BYREF
  ULONG_PTR v31; // [rsp+A8h] [rbp+50h] BYREF
  int v32; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+60h] BYREF

  v3 = (_DWORD *)(a3 + 4);
  v30 = 0;
  v4 = 0LL;
  v33 = 0LL;
  if ( a3 )
  {
    sub_1C001FA40(a3 + 24, 0LL, 64LL);
    *v3 = 0;
  }
  v29 = *(int **)(a2 + 64);
  sub_1C00117B0((ULONG_PTR)v29, *v29, 0x4F444648u);
  v31 = sub_1C00117CC(*(_QWORD *)(a1 + 104));
  sub_1C00117B0(v31, *(_DWORD *)(v31 + 16), 0x50456368u);
  v8 = sub_1C0017E3C(a2, &v30);
  if ( v8 < 0 )
  {
    LOWORD(v11) = v30;
    *(_WORD *)(a1 + 4) = 0;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      v11 = v30;
      v12 = *(_QWORD *)(v9 + 40) + 32LL * ((unsigned int)v10 & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v12 = 1632781377;
      *(_QWORD *)(v12 + 8) = a1;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = v11;
    }
    else
    {
      LOWORD(v11) = v30;
    }
    HIDWORD(v33) = 0;
    LOWORD(v33) = 1280;
    WORD1(v33) = v11;
    v13 = sub_1C0010F20(a1, a2, (unsigned __int8 *)&v33, 0LL, 0, 0LL, 0LL);
    v4 = v33;
    v8 = v13;
    *(_DWORD *)(a1 + 524) = (unsigned __int16)v11;
    *(_WORD *)(a1 + 4) = v11;
  }
  if ( (v8 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *(_DWORD *)(a3 + 4) = 1;
    *(_DWORD *)(a3 + 16) = v8;
    *(_QWORD *)(a3 + 24) = v4;
  }
  if ( v8 < 0 )
    goto LABEL_35;
  v14 = v31;
  *(_WORD *)(v31 + 428) = *(unsigned __int8 *)(a1 + 139);
  *(_WORD *)(v14 + 424) = v11;
  v15 = sub_1C0015634(a2, v14);
  v8 = v15;
  if ( (v15 & 0xC0000000) == 0xC0000000 && a3 )
  {
    *v3 = 2;
    *(_DWORD *)(a3 + 16) = v15;
  }
  if ( v15 < 0 )
    goto LABEL_35;
  v32 = -1;
  LODWORD(v31) = 0;
  sub_1C00190BC(3221225472LL, 10LL);
  v28[0] = 16778880;
  v16 = (_BYTE *)(a1 + 132);
  v28[1] = 1179648;
  v17 = sub_1C0010F20(a1, a2, (unsigned __int8 *)v28, a1 + 132, 0x12u, &v31, &v32);
  v18 = v31;
  v8 = v17;
  if ( (v17 & 0x80000000) == 0LL && (_DWORD)v31 != 18
    || *v16 < 0x12u
    || *(_BYTE *)(a1 + 133) != 1
    || (LOBYTE(v17) = *(_BYTE *)(a1 + 139) - 8, (unsigned __int8)v17 > 0x38u)
    || (v19 = 0x100000001000101LL, !_bittest64(&v19, v17)) )
  {
    v8 = -1073741668;
  }
  if ( a3 && (v8 & 0xC0000000) == 0xC0000000 )
  {
    *(_DWORD *)(a3 + 20) = v32;
    *(_DWORD *)(a3 + 12) = (unsigned __int16)v11;
    *v3 = 3;
    *(_DWORD *)(a3 + 8) = v18;
    *(_DWORD *)(a3 + 16) = v8;
    *(_OWORD *)(a3 + 24) = *(_OWORD *)v16;
    *(_WORD *)(a3 + 40) = *(_WORD *)(a1 + 148);
  }
  if ( v8 < 0 )
  {
LABEL_35:
    sub_1C0019D74(a1, a2, a1 + 80);
    if ( *(_WORD *)(a1 + 4) )
    {
      sub_1C001F314(a2);
      *(_WORD *)(a1 + 4) = 0;
    }
    v25 = *(_QWORD *)(a1 + 64);
    if ( v25 )
    {
      LOBYTE(v27) = 0;
      sub_1C001A2E0(a2, v25, a1, 1651001427LL, v27);
    }
    v26 = *(_QWORD *)(a1 + 56);
    if ( v26 )
      sub_1C003A298(a2, v26, a1, 1414821476LL);
    sub_1C001A11C(a2, a1, 3LL);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 128) == 2 && *(_BYTE *)(a1 + 136) == 9 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 152), 0x10u);
    v20 = v29;
    *(_WORD *)(a1 + 488) = *(_WORD *)(a1 + 140);
    *(_WORD *)(a1 + 490) = *(_WORD *)(a1 + 142);
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v20 + 584);
    sub_1C0010CBC(a2, a1, 4, 4);
    KeReleaseSpinLock((PKSPIN_LOCK)v20 + 584, v21);
    sub_1C0017DCC(a2, a1, &unk_1C00436B0);
  }
  v22 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 1147760233;
    *(_QWORD *)(v23 + 8) = a1;
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 24) = v8;
  }
  return (unsigned int)v8;
}

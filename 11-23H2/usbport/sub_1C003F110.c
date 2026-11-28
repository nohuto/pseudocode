/*
 * XREFs of sub_1C003F110 @ 0x1C003F110
 * Callers:
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00190BC @ 0x1C00190BC (sub_1C00190BC.c)
 *     sub_1C001E3C8 @ 0x1C001E3C8 (sub_1C001E3C8.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001F6C0 (_guard_dispatch_icall_nop.c)
 *     sub_1C003B788 @ 0x1C003B788 (sub_1C003B788.c)
 *     sub_1C003B860 @ 0x1C003B860 (sub_1C003B860.c)
 *     sub_1C003CE10 @ 0x1C003CE10 (sub_1C003CE10.c)
 */

__int64 __fastcall sub_1C003F110(__int64 a1, _DWORD *a2, char *a3)
{
  ULONG_PTR v3; // rbx
  _DWORD *v5; // rdi
  __int64 v6; // r14
  int v7; // edx
  __int64 v8; // r13
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // dl
  __int64 v21; // rcx
  int v22; // eax
  __int16 v23; // cx
  __int16 v24; // dx
  __int64 v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rcx
  KIRQL v28; // di
  int v29; // eax
  KIRQL v30; // dl
  KSPIN_LOCK *v31; // rdi
  int v32; // ebx
  __int64 v33; // rcx
  int v34; // r15d
  int v35; // r13d
  _QWORD *v36; // r14
  __int64 v37; // r12
  __int64 v38; // rcx
  int v39; // eax
  KIRQL v40; // di
  int v41; // eax
  KIRQL v42; // dl
  int v43; // ebx
  __int64 v44; // r8
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 result; // rax
  unsigned int v49; // [rsp+50h] [rbp-69h] BYREF
  int v50; // [rsp+54h] [rbp-65h] BYREF
  unsigned int v51; // [rsp+58h] [rbp-61h] BYREF
  __int16 v52; // [rsp+5Ch] [rbp-5Dh] BYREF
  __int16 v53[2]; // [rsp+60h] [rbp-59h] BYREF
  int v54; // [rsp+64h] [rbp-55h]
  int v55; // [rsp+68h] [rbp-51h]
  __int64 v56; // [rsp+70h] [rbp-49h]
  _DWORD *v57; // [rsp+78h] [rbp-41h]
  __int64 v58; // [rsp+80h] [rbp-39h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-31h]
  _QWORD *v60; // [rsp+90h] [rbp-29h]
  __int64 v61; // [rsp+98h] [rbp-21h]
  __int128 v62; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-9h]
  __int128 v64; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v65; // [rsp+C8h] [rbp+Fh]

  v3 = *(_QWORD *)(a1 + 64);
  v57 = a2;
  v61 = a1;
  v49 = 0;
  v5 = a2;
  v63 = 0LL;
  v6 = a1;
  v50 = 0;
  v62 = 0LL;
  v7 = *(_DWORD *)v3;
  v60 = (_QWORD *)v3;
  v8 = 0LL;
  sub_1C00117B0(v3, v7, 0x4F444648u);
  v51 = 0;
  v65 = 0LL;
  v10 = *((_DWORD *)a3 + 3);
  v64 = 0LL;
  HIDWORD(v64) = v10;
  if ( v10 > 0x10000 )
  {
    v11 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 1937007188;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = *((unsigned int *)a3 + 3);
    }
    goto LABEL_4;
  }
  DWORD1(v64) = *((_DWORD *)a3 + 1);
  if ( DWORD1(v64) >= 0x53E2 )
    goto LABEL_4;
  if ( !sub_1C003CE10(v6) )
  {
    v51 = 3;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(v3 + 1676) & 4) != 0 )
    goto LABEL_4;
  v15 = *((_DWORD *)a3 + 3) + 44;
  if ( v15 > v5[2] )
  {
    v9 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v9 + 40) )
    {
      v16 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_DWORD *)v16 = 1634562900;
      *(_QWORD *)(v16 + 8) = v15;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = (unsigned int)v5[2];
    }
    v51 = 7;
    goto LABEL_5;
  }
  v5[3] = v15;
  v17 = *(_QWORD *)(v6 + 64);
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = *(_QWORD *)(v17 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
    *(_DWORD *)v18 = 1263563635;
    *(_QWORD *)(v18 + 8) = &v62;
    *(_QWORD *)(v18 + 16) = 0LL;
    *(_QWORD *)(v18 + 24) = a3;
  }
  v19 = *(_QWORD *)(v3 + 2160);
  v20 = *a3;
  v9 = *((unsigned int *)a3 + 2);
  v54 = *(_DWORD *)(v19 + 24);
  v21 = *(_QWORD *)(v19 + 48);
  LODWORD(v19) = *(_DWORD *)(v19 + 56);
  v58 = v21;
  LOBYTE(v21) = a3[1];
  v55 = v19;
  LOWORD(v19) = *((_WORD *)a3 + 1);
  BYTE1(v64) = v21;
  WORD1(v64) = v19;
  BYTE1(v62) = v21;
  WORD1(v62) = v19;
  LOBYTE(v64) = v20;
  DWORD2(v64) = v9;
  LOBYTE(v62) = v20;
  if ( (v9 & 0x80u) == 0LL )
  {
    if ( (v9 & 8) != 0 )
    {
      v22 = 1;
    }
    else if ( (v9 & 0x10) != 0 )
    {
      v22 = 2;
    }
    else if ( (v9 & 0x20) != 0 )
    {
      v22 = 3;
    }
    else
    {
      if ( (v9 & 0x40) == 0 )
        goto LABEL_4;
      v22 = 4;
    }
  }
  else
  {
    v22 = 0;
  }
  v23 = *((_WORD *)a3 + 8);
  v24 = *((_WORD *)a3 + 9);
  LOWORD(v65) = v23;
  WORD1(v65) = v24;
  DWORD2(v62) = v22;
  if ( (v9 & 1) != 0 )
  {
    HIDWORD(v62) = 0;
  }
  else
  {
    if ( (v9 & 2) == 0 )
    {
      if ( (v9 & 4) == 0 )
        goto LABEL_4;
      HIDWORD(v62) = 2;
      goto LABEL_33;
    }
    HIDWORD(v62) = 1;
  }
  WORD2(v63) = v23;
  HIWORD(v63) = v24;
LABEL_33:
  if ( (v9 & 0x100) != 0 )
  {
    LODWORD(v63) = 0;
    goto LABEL_37;
  }
  if ( (v9 & 0x200) != 0 )
  {
    LODWORD(v63) = 1;
LABEL_37:
    v25 = *(_QWORD *)(v6 + 64);
    v8 = (__int64)(a3 + 28);
    v26 = *((_DWORD *)a3 + 3);
    v49 = v26;
    v56 = (__int64)(a3 + 28);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v27 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v27 = 1413772147;
      *(_QWORD *)(v27 + 8) = v8;
      *(_QWORD *)(v27 + 16) = v49;
      *(_QWORD *)(v27 + 24) = 0LL;
      v26 = v49;
      v22 = DWORD2(v62);
    }
    if ( !v26 || (v22 & 0xFFFFFFF9) != 0 || v22 == 6 )
    {
      sub_1C001E3C8(v6, &stru_1C00441D0, v9, (__int64)&v64, 24);
    }
    else
    {
      v52 = v26;
      sub_1C003B860(
        v6,
        &stru_1C0044460,
        0LL,
        (__int64)&v64,
        24,
        (__int64)&v52,
        2,
        (__int64)(a3 + 28),
        (unsigned __int16)v26);
    }
    SpinLock = (PKSPIN_LOCK)(v3 + 4696);
    v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    v29 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, char *, unsigned int *, __int64, int, int, int *))(*(_QWORD *)(v3 + 1096) + 448LL))(
            *(_QWORD *)(v3 + 1088),
            &v62,
            a3 + 28,
            &v49,
            v58,
            v55,
            v54,
            &v50);
    v30 = v28;
    v31 = SpinLock;
    v32 = v29;
    KeReleaseSpinLock(SpinLock, v30);
    if ( v32 )
    {
      v51 = 6;
    }
    else
    {
      v34 = *((_DWORD *)a3 + 1);
      v35 = 0;
      v36 = v60;
      v37 = v56;
      do
      {
        sub_1C00190BC(v33, 0xAu);
        v35 += 10;
        if ( v34 )
        {
          sub_1C00190BC(v38, *((_DWORD *)a3 + 1));
          v39 = -1073741819;
          v34 = 0;
        }
        else
        {
          v39 = v50;
        }
        if ( v35 == 5000 )
          v39 = -1073741819;
        v50 = v39;
        v40 = KeAcquireSpinLockRaiseToDpc(v31);
        v41 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, unsigned int *, __int64, int, int, int *))(v36[137] + 456LL))(
                v36[136],
                &v62,
                v37,
                &v49,
                v58,
                v55,
                v54,
                &v50);
        v42 = v40;
        v31 = v36 + 587;
        v43 = v41;
        KeReleaseSpinLock(v36 + 587, v42);
      }
      while ( v43 == 1 );
      v6 = v61;
      if ( v50 == -1073676288 )
      {
        v49 = 0;
        sub_1C001E3C8(v61, &stru_1C00442F0, v44, (__int64)&v64, 24);
      }
      sub_1C00190BC(v33, 1u);
      v45 = v50;
      v14 = v49;
      v8 = v56;
      *((_DWORD *)a3 + 3) = v49;
      *((_DWORD *)a3 + 6) = v45;
      v46 = *(_QWORD *)(v6 + 64);
      HIDWORD(v65) = v45;
      if ( !*(_QWORD *)(v46 + 40) )
        goto LABEL_47;
      v47 = *(_QWORD *)(v46 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
      *(_DWORD *)v47 = 1162113907;
      *(_QWORD *)(v47 + 8) = v8;
      *(_QWORD *)(v47 + 16) = v49;
      *(_QWORD *)(v47 + 24) = a3;
    }
    v14 = v49;
LABEL_47:
    v5 = v57;
    goto LABEL_48;
  }
LABEL_4:
  v51 = 5;
LABEL_5:
  sub_1C001E3C8(v6, &stru_1C00441D0, v9, (__int64)&v64, 24);
  v14 = v49;
LABEL_48:
  if ( !v14 || ((DWORD2(v62) - 1) & 0xFFFFFFFD) != 0 )
  {
    sub_1C003B788(v6, &stru_1C0044390, v13, (__int64)&v64, 24, (__int64)&v51);
  }
  else
  {
    v53[0] = v14;
    sub_1C003B860(v6, &stru_1C0044300, 0LL, (__int64)&v64, 24, (__int64)v53, 2, v8, (unsigned __int16)v14);
  }
  result = v51;
  v5[1] = v51;
  return result;
}

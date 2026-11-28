/*
 * XREFs of sub_1C00174F4 @ 0x1C00174F4
 * Callers:
 *     sub_1C0018110 @ 0x1C0018110 (sub_1C0018110.c)
 *     sub_1C002DB10 @ 0x1C002DB10 (sub_1C002DB10.c)
 * Callees:
 *     sub_1C0010CBC @ 0x1C0010CBC (sub_1C0010CBC.c)
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0017948 @ 0x1C0017948 (sub_1C0017948.c)
 *     sub_1C0017DCC @ 0x1C0017DCC (sub_1C0017DCC.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 *     sub_1C003A52C @ 0x1C003A52C (sub_1C003A52C.c)
 */

__int64 __fastcall sub_1C00174F4(
        ULONG_PTR *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        _OWORD *a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        unsigned __int16 *a9)
{
  __int64 v9; // rbx
  unsigned __int16 v10; // bp
  _DWORD *v14; // r12
  __int64 v15; // rax
  ULONG_PTR v16; // rsi
  _OWORD *v17; // rax
  unsigned __int16 *v18; // rdi
  __int64 v19; // rax
  __int64 *v20; // rbp
  __int64 Pool2; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  int v26; // ebp
  void *v27; // rax
  int v28; // eax
  _WORD *v29; // rcx
  unsigned __int64 v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // rdx
  ULONG_PTR v33; // rdi
  KIRQL v34; // bl
  ULONG_PTR *v35; // r9
  ULONG_PTR v36; // rdx
  __int64 v37; // r8
  signed __int32 v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v43; // rdx
  __int64 v44; // rdi
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  int v48; // [rsp+20h] [rbp-78h]
  int v49; // [rsp+20h] [rbp-78h]
  _DWORD v50[2]; // [rsp+48h] [rbp-50h] BYREF
  PVOID P; // [rsp+50h] [rbp-48h]
  ULONG_PTR v52; // [rsp+58h] [rbp-40h]
  unsigned int v54; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int16 v55; // [rsp+B8h] [rbp+20h]

  v55 = a4;
  v9 = a6;
  v10 = a4;
  v14 = (_DWORD *)(a6 + 4);
  if ( a6 )
  {
    sub_1C001FA40(a6 + 20, 0LL, 64LL);
    *v14 = 0;
  }
  v52 = *(_QWORD *)(a2 + 64);
  sub_1C00117B0(v52, *(_DWORD *)v52, 0x4F444648u);
  if ( !a1 )
  {
    v26 = -1073741811;
    if ( v9 )
    {
      *v14 = 7;
      *(_DWORD *)(v9 + 16) = -1073741811;
    }
    goto LABEL_72;
  }
  *a1 = 0LL;
  v15 = sub_1C0017948(a2);
  v16 = v15;
  if ( !v15 )
  {
    v26 = -1073741670;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 16) = -1073741670;
      *v14 = 2;
    }
    goto LABEL_72;
  }
  *(_QWORD *)(v15 + 480) = v15;
  v17 = a5;
  if ( a5 )
  {
    *(_OWORD *)(v16 + 492) = *a5;
    *(_QWORD *)(v16 + 508) = *((_QWORD *)v17 + 2);
    *(_DWORD *)(v16 + 516) = *((_DWORD *)v17 + 6);
  }
  v18 = a9;
  *(_QWORD *)(v16 + 240) = a8;
  if ( v18 )
  {
    if ( *((_QWORD *)v18 + 1) )
    {
      v19 = *v18;
      if ( (_WORD)v19 )
      {
        v20 = (__int64 *)(v16 + 472);
        if ( v16 != -472LL )
        {
          *v20 = 0LL;
          Pool2 = ExAllocatePool2(64LL, v19 + 2, 1885500277LL);
          if ( Pool2 )
            *v20 = Pool2;
        }
        if ( *v20 )
        {
          sub_1C001F740(*v20, *((_QWORD *)v18 + 1), *v18);
          *(_WORD *)(v16 + 464) = *v18;
          *(_WORD *)(v16 + 466) = *v18 + 2;
        }
        v10 = v55;
      }
    }
  }
  v22 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = *(_QWORD *)(v22 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
    *(_DWORD *)v23 = 1145393731;
    *(_QWORD *)(v23 + 8) = 0LL;
    *(_QWORD *)(v23 + 16) = 0LL;
    *(_QWORD *)(v23 + 24) = v16;
  }
  if ( a3 )
  {
    v43 = *(_QWORD *)(a2 + 64);
    v44 = a7;
    if ( *(_QWORD *)(v43 + 40) )
    {
      v45 = *(_QWORD *)(v43 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
      *(_DWORD *)v45 = 1044673123;
      *(_QWORD *)(v45 + 8) = a3;
      *(_QWORD *)(v45 + 16) = v44;
      *(_QWORD *)(v45 + 24) = v10;
    }
    if ( (sub_1C001DAD0(a2, a3, v16) & 0xC0000000) == 0xC0000000 )
    {
      v26 = -1073741667;
      if ( v9 )
      {
        *v14 = 1;
        *(_DWORD *)(v9 + 16) = -1073741667;
      }
      goto LABEL_71;
    }
    v46 = sub_1C003A52C(a2, a3, (unsigned __int16)v44, v16, 1651001427, 0);
    *(_QWORD *)(v16 + 56) = v46;
    if ( !v46 )
    {
      v26 = -1073741811;
      if ( v9 )
      {
        *v14 = 1;
        *(_DWORD *)(v9 + 16) = -1073741811;
      }
      LOBYTE(v49) = 0;
      sub_1C001A2E0(a2, a3, v16, 1651001427LL, v49);
      sub_1C001A11C(a2, v16, 1LL);
      goto LABEL_72;
    }
    *(_WORD *)(v16 + 6) = v44;
  }
  *(_QWORD *)(v16 + 64) = a3;
  *(_QWORD *)(v16 + 72) = 0LL;
  *(_WORD *)(v16 + 4) = 0;
  if ( (v10 & 0x200) != 0 )
  {
    *(_DWORD *)(v16 + 128) = 0;
    v24 = 0;
  }
  else if ( (v10 & 0x400) != 0 )
  {
    *(_DWORD *)(v16 + 128) = 2;
    v24 = 2;
  }
  else
  {
    *(_DWORD *)(v16 + 128) = 1;
    v24 = 1;
  }
  *(_DWORD *)(v16 + 520) = v24;
  *(_DWORD *)v16 = 1215718724;
  *(_QWORD *)(v16 + 92) = 1LL;
  *(_DWORD *)(v16 + 84) = 1287;
  *(_WORD *)(v16 + 88) = v24 != 0 ? 64 : 8;
  *(_BYTE *)(v16 + 90) = 0;
  *(_DWORD *)(v16 + 80) = 1215326544;
  *(_QWORD *)(v16 + 184) = v16 + 176;
  *(_QWORD *)(v16 + 176) = v16 + 176;
  *(_QWORD *)(v16 + 208) = v16 + 200;
  *(_QWORD *)(v16 + 200) = v16 + 200;
  v25 = sub_1C0015EE0((int *)v16, a2, v16 + 80, 0LL, 1);
  v54 = 0;
  v26 = v25;
  LOBYTE(a6) = v25 >= 0;
  if ( (v25 & 0xC0000000) == 0xC0000000 )
  {
    if ( v9 )
    {
      *v14 = 3;
LABEL_58:
      *(_DWORD *)(v9 + 16) = v26;
    }
  }
  else
  {
    v27 = (void *)ExAllocatePool2(64LL, 64LL, 1885500277LL);
    P = v27;
    if ( v27 )
    {
      v50[0] = 16778880;
      v50[1] = 0x400000;
      v28 = sub_1C0010F20(v16, a2, (unsigned __int8 *)v50, (__int64)v27, 0x40u, &v54, 0LL);
      v29 = P;
      v26 = v28;
      *(_OWORD *)(v16 + 132) = *(_OWORD *)P;
      *(_WORD *)(v16 + 148) = v29[8];
      ExFreePoolWithTag(v29, 0x70627375u);
      v31 = v54;
      if ( v54 == 8 )
      {
        if ( v26 >= 0 )
          goto LABEL_27;
        v26 = 0;
      }
      else
      {
        v30 = (unsigned int)v26;
        if ( v26 < 0 )
          goto LABEL_63;
      }
      if ( v54 >= 8 )
      {
LABEL_27:
        if ( *(_BYTE *)(v16 + 132) >= 0x12u && *(_BYTE *)(v16 + 133) == 1 )
        {
          LOBYTE(v30) = *(_BYTE *)(v16 + 139) - 8;
          if ( (unsigned __int8)v30 <= 0x38u )
          {
            v32 = 0x100000001000101LL;
            if ( _bittest64(&v32, v30) )
            {
              v33 = v52;
              v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v52 + 4672));
              sub_1C0010CBC(a2, v16, 2, 2);
              KeReleaseSpinLock((PKSPIN_LOCK)(v33 + 4672), v34);
              v35 = a1;
              *a1 = v16;
              goto LABEL_32;
            }
          }
        }
      }
LABEL_63:
      if ( v9 )
      {
        *v14 = 5;
        *(_DWORD *)(v9 + 16) = v26;
        *(_DWORD *)(v9 + 8) = v31;
        *(_OWORD *)(v9 + 20) = *(_OWORD *)(v16 + 132);
        *(_WORD *)(v9 + 36) = *(_WORD *)(v16 + 148);
      }
      v26 = -1073741668;
      if ( (_BYTE)a6 )
        sub_1C0019D74(v16, a2, v16 + 80);
      goto LABEL_67;
    }
    v26 = -1073741670;
    if ( v9 )
    {
      *v14 = 4;
      goto LABEL_58;
    }
  }
LABEL_67:
  if ( a3 )
  {
    LOBYTE(v48) = 0;
    sub_1C001A2E0(a2, a3, v16, 1651001427LL, v48);
  }
  v47 = *(_QWORD *)(v16 + 56);
  if ( v47 )
    sub_1C003A298(a2, v47, v16, 1414821476LL);
LABEL_71:
  sub_1C001A11C(a2, v16, 1LL);
LABEL_72:
  v35 = a1;
LABEL_32:
  v36 = *v35;
  if ( *v35 )
  {
    v37 = *(_QWORD *)(a2 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = _InterlockedExchangeAdd((volatile signed __int32 *)(v37 + 24), 0xFFFFFFFF);
      v36 = *v35;
      v39 = *(_QWORD *)(v37 + 40) + 32LL * ((unsigned int)(v38 - 1) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v39 = 828732003;
      *(_QWORD *)(v39 + 8) = v36;
      *(_QWORD *)(v39 + 16) = 0LL;
      *(_QWORD *)(v39 + 24) = v26;
    }
    sub_1C0017DCC(a2, v36, &unk_1C00436A0);
  }
  v40 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v40 + 40) )
  {
    v41 = *(_QWORD *)(v40 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
    *(_DWORD *)v41 = 1147499107;
    *(_QWORD *)(v41 + 8) = 0LL;
    *(_QWORD *)(v41 + 16) = 0LL;
    *(_QWORD *)(v41 + 24) = v26;
  }
  return (unsigned int)v26;
}

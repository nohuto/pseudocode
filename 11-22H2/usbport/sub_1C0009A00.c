/*
 * XREFs of sub_1C0009A00 @ 0x1C0009A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C000B220 @ 0x1C000B220 (sub_1C000B220.c)
 *     sub_1C000B450 @ 0x1C000B450 (sub_1C000B450.c)
 *     sub_1C000B730 @ 0x1C000B730 (sub_1C000B730.c)
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 *     sub_1C000D2B0 @ 0x1C000D2B0 (sub_1C000D2B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     sub_1C0033460 @ 0x1C0033460 (sub_1C0033460.c)
 *     sub_1C003357C @ 0x1C003357C (sub_1C003357C.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 */

__int64 __fastcall sub_1C0009A00(_QWORD *Object, ULONG_PTR a2, KIRQL a3)
{
  __int64 v3; // r15
  KIRQL v4; // r12
  ULONG_PTR v7; // r13
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD **v16; // r14
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v20; // rcx
  ULONG_PTR v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // r12
  ULONG_PTR v25; // rdi
  KIRQL v26; // al
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r10
  _QWORD *v35; // rax
  ULONG_PTR *v36; // rax
  __int64 v37; // r12
  __int64 v38; // r9
  _QWORD *v39; // rdx
  _QWORD *v40; // rcx
  __int64 v41; // r8
  __int64 *v42; // r9
  __int64 v43; // r11
  _QWORD *v44; // rax
  __int64 v45; // rcx
  _QWORD *v46; // rax
  _QWORD *v47; // rax
  int v48; // edi
  __int64 v49; // [rsp+70h] [rbp+8h]
  KIRQL v50; // [rsp+80h] [rbp+18h]

  v50 = a3;
  v3 = Object[8];
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  sub_1C000B220(Object, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = Object[8];
  v9 = (_QWORD *)(v3 + 4432);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 812081784;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = Object;
    *(_QWORD *)(v10 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  if ( (_QWORD *)*v9 == v9 )
  {
    v11 = Object[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 828859000;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = Object;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    v13 = 0LL;
  }
  else
  {
    v30 = Object[8];
    v13 = *v9 - 16LL;
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 845636216;
      *(_QWORD *)(v31 + 8) = v13;
      *(_QWORD *)(v31 + 16) = Object;
      *(_QWORD *)(v31 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v13;
  v14 = Object[8];
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 811822921;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = a2;
  }
  v16 = (_QWORD **)(v3 + 4392);
  while ( 1 )
  {
    v17 = *v16;
    if ( *v16 == v16 )
      break;
    if ( (_QWORD **)v17[1] != v16 || (v20 = (_QWORD *)*v17, *(_QWORD **)(*v17 + 8LL) != v17) )
LABEL_54:
      __fastfail(3u);
    *v16 = v20;
    v21 = (ULONG_PTR)(v17 - 37);
    v20[1] = v16;
    *v17 = 0LL;
    v17[1] = 0LL;
    v22 = Object[8];
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 828600137;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = *(int *)(v21 + 216);
      *(_QWORD *)(v23 + 24) = v21;
    }
    if ( *(_DWORD *)(v21 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v21, 0x43787254uLL, 0LL);
    v24 = v21 + 312;
    if ( *(_QWORD *)(v21 + 312) && *(_QWORD *)(v21 + 320) )
    {
      v32 = sub_1C00117CC(*(_QWORD *)(v21 + 440));
      v33 = *(_QWORD *)v24;
      v34 = v32;
      v49 = v32;
      if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 )
        goto LABEL_54;
      v35 = *(_QWORD **)(v21 + 320);
      if ( *v35 != v24 )
        goto LABEL_54;
      *v35 = v33;
      *(_QWORD *)(v33 + 8) = v35;
      v36 = *(ULONG_PTR **)(v34 + 400);
      if ( *v36 != v34 + 392 )
        goto LABEL_54;
      *(_QWORD *)v24 = v34 + 392;
      *(_QWORD *)(v21 + 320) = v36;
      *v36 = v24;
      *(_QWORD *)(v34 + 400) = v24;
      v37 = v34 + 376;
      v38 = *(_QWORD *)(v34 + 376);
      if ( v38 != v34 + 376 )
      {
        do
        {
          v21 = v38 - 312;
          if ( !(unsigned __int8)sub_1C003357C(v38 - 312 + 296) )
            break;
          v43 = *v40;
          if ( *(_QWORD **)(*v40 + 8LL) != v40 )
            goto LABEL_54;
          v44 = (_QWORD *)v40[1];
          if ( (_QWORD *)*v44 != v40 )
            goto LABEL_54;
          *v44 = v43;
          *(_QWORD *)(v43 + 8) = v44;
          *v40 = 0LL;
          v40[1] = 0LL;
          v45 = *v42;
          v38 = v45;
          if ( *(_QWORD **)(v45 + 8) != v39 )
            goto LABEL_54;
          v46 = (_QWORD *)v39[1];
          if ( (_QWORD *)*v46 != v39 )
            goto LABEL_54;
          *v46 = v45;
          *(_QWORD *)(v45 + 8) = v46;
          v47 = *(_QWORD **)(v41 + 8);
          if ( *v47 != v41 )
            goto LABEL_54;
          *v39 = v41;
          v39[1] = v47;
          *v47 = v39;
          *(_QWORD *)(v41 + 8) = v39;
        }
        while ( v45 != v37 );
      }
      if ( ((*(_DWORD *)(v34 + 96) - 12) & 0xFFFFFFFD) != 0 )
      {
        v4 = v50;
      }
      else
      {
        sub_1C000BF50(Object, v34, 22LL, 0LL, 0LL, 0LL);
        *(_DWORD *)(a2 + 296) = 0;
        sub_1C00123F0(Object, v50);
        v48 = sub_1C0039DE4(Object, *(_QWORD *)(v21 + 256), v49, 0LL);
        v50 = sub_1C00137A0(Object, a2);
        v4 = v50;
        if ( v48 != 259 )
          sub_1C0033460(Object, v49, 0LL);
      }
    }
    else
    {
      sub_1C000D2B0(Object);
      v25 = Object[8];
      if ( *(_DWORD *)v25 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v25, 0x4F444648uLL, 0LL);
      v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 4608));
      *(_DWORD *)(v25 + 4616) = 1;
      v4 = v26;
      v50 = v26;
      *(_DWORD *)(a2 + 296) = 1;
    }
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v27 = MEMORY[0xFFFFF78000000320];
    v28 = Object[8];
    if ( *(_QWORD *)(v28 + 40) )
    {
      v29 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_QWORD *)(v29 + 8) = SHIDWORD(v27);
      *(_QWORD *)(v29 + 16) = (unsigned int)v27;
      *(_DWORD *)v29 = 1265593716;
      *(_QWORD *)(v29 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v27 > *(_QWORD *)(v7 + 40) )
    {
      *(_DWORD *)(v7 + 16) = 2;
      sub_1C0006490((__int64)Object, a2);
      *(_DWORD *)(a2 + 296) = 0;
      sub_1C00123F0(Object, v4);
      return sub_1C000B450(Object, a2);
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 4408), 0, 0);
  *(_DWORD *)(a2 + 296) = 0;
  v18 = Object[8];
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v18 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), v4);
  sub_1C000B730(Object);
  return sub_1C000B450(Object, a2);
}

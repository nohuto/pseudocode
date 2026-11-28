/*
 * XREFs of sub_1C0013218 @ 0x1C0013218
 * Callers:
 *     sub_1C001A020 @ 0x1C001A020 (sub_1C001A020.c)
 * Callees:
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C00155B0 @ 0x1C00155B0 (sub_1C00155B0.c)
 *     sub_1C00157A4 @ 0x1C00157A4 (sub_1C00157A4.c)
 *     sub_1C0016D14 @ 0x1C0016D14 (sub_1C0016D14.c)
 *     sub_1C0019498 @ 0x1C0019498 (sub_1C0019498.c)
 *     sub_1C00197AC @ 0x1C00197AC (sub_1C00197AC.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 *     sub_1C001A11C @ 0x1C001A11C (sub_1C001A11C.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001E6DC @ 0x1C001E6DC (sub_1C001E6DC.c)
 *     sub_1C001E978 @ 0x1C001E978 (sub_1C001E978.c)
 *     sub_1C001EB08 @ 0x1C001EB08 (sub_1C001EB08.c)
 *     sub_1C001F098 @ 0x1C001F098 (sub_1C001F098.c)
 *     sub_1C001F314 @ 0x1C001F314 (sub_1C001F314.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C0026150 @ 0x1C0026150 (sub_1C0026150.c)
 *     sub_1C0026754 @ 0x1C0026754 (sub_1C0026754.c)
 *     sub_1C0026B7C @ 0x1C0026B7C (sub_1C0026B7C.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 */

__int64 __fastcall sub_1C0013218(_QWORD *Object, ULONG_PTR BugCheckParameter2, ULONG_PTR a3)
{
  __int64 v3; // r13
  int v7; // edi
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  const void *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // r12
  _QWORD *v16; // rdi
  _QWORD *v17; // r15
  ULONG_PTR v18; // r15
  _QWORD **v19; // rax
  _QWORD *v20; // rdi
  int *v21; // r15
  __int64 v22; // rdx
  _QWORD *v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  ULONG_PTR v27; // rcx
  ULONG_PTR v28; // r15
  __int64 *v29; // rdx
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  bool v36; // zf
  _QWORD *v37; // rdi
  _QWORD *v38; // rax
  _QWORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdx
  int v44; // eax
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rcx
  char v49[4]; // [rsp+20h] [rbp-30h]
  __int64 v50; // [rsp+40h] [rbp-10h]
  __int64 v51; // [rsp+48h] [rbp-8h] BYREF
  int v52; // [rsp+90h] [rbp+40h] BYREF
  __int64 v53; // [rsp+A8h] [rbp+58h] BYREF

  v3 = Object[8];
  v52 = 0;
  v53 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(v3 + 40) )
  {
    v8 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v8 = 1047424067;
    *(_QWORD *)(v8 + 8) = BugCheckParameter2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  if ( !(unsigned __int8)sub_1C001E6DC((_DWORD)Object, BugCheckParameter2, a3, 0)
    || !(unsigned __int8)sub_1C001E6DC((_DWORD)Object, a3, v9, 0) )
  {
    return 3221225629LL;
  }
  v10 = Object[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 728656963;
    *(_QWORD *)(v11 + 8) = BugCheckParameter2;
    *(_QWORD *)(v11 + 16) = a3;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 152) & 0x80u) != 0 )
    v12 = (const void *)(BugCheckParameter2 + 529);
  else
    v12 = (const void *)(BugCheckParameter2 + 132);
  if ( RtlCompareMemory((const void *)(a3 + 132), v12, 0x12uLL) != 18 )
    return 3221225473LL;
  *(_OWORD *)(a3 + 248) = *(_OWORD *)(BugCheckParameter2 + 248);
  *(_OWORD *)(a3 + 264) = *(_OWORD *)(BugCheckParameter2 + 264);
  sub_1C00197AC(Object, BugCheckParameter2, 0);
  v13 = *(_QWORD *)(BugCheckParameter2 + 72);
  *(_QWORD *)(a3 + 72) = v13;
  if ( *(_QWORD *)(BugCheckParameter2 + 72) )
  {
    v14 = *(_QWORD *)(v13 + 8);
    LOWORD(v53) = 2304;
    HIDWORD(v53) = 0;
    WORD1(v53) = *(unsigned __int8 *)(v14 + 5);
    sub_1C0010F20(a3, (__int64)Object, (unsigned __int8 *)&v53, 0LL, 0, 0LL, &v52);
    if ( v52 < 0 )
      v7 = sub_1C00139F0(0LL, (unsigned int)v52);
    if ( *(_QWORD *)(BugCheckParameter2 + 72) )
    {
      if ( v7 >= 0 )
      {
        v15 = (_QWORD *)(*(_QWORD *)(a3 + 72) + 16LL);
        v16 = (_QWORD *)*v15;
        if ( (_QWORD *)*v15 != v15 )
        {
          for ( ; v16; v16 = (_QWORD *)*v16 )
          {
            if ( v16 == v15 )
              break;
            sub_1C00117B0((ULONG_PTR)(v16 - 1), *((_DWORD *)v16 - 2), 0x48786649u);
            if ( *((_BYTE *)v16 + 16) )
            {
              WORD1(v53) = *((unsigned __int8 *)v16 + 23);
              HIDWORD(v53) = *((unsigned __int8 *)v16 + 22);
              LOWORD(v53) = 2817;
              v44 = sub_1C0010F20(a3, (__int64)Object, (unsigned __int8 *)&v53, 0LL, 0, 0LL, &v52);
              v45 = Object[8];
              if ( *(_QWORD *)(v45 + 40) )
              {
                v46 = *(_QWORD *)(v45 + 40)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
                *(_DWORD *)v46 = 843467123;
                *(_QWORD *)(v46 + 8) = v44;
                *(_QWORD *)(v46 + 16) = *((unsigned __int8 *)v16 + 23);
                *(_QWORD *)(v46 + 24) = *((unsigned __int8 *)v16 + 22);
              }
            }
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(a3 + 152) & 0x10) != 0 )
  {
    v17 = (_QWORD *)(BugCheckParameter2 + 200);
    while ( (_QWORD *)*v17 != v17 )
    {
      v37 = *(_QWORD **)(BugCheckParameter2 + 208);
      if ( (_QWORD *)*v37 != v17
        || (v38 = (_QWORD *)v37[1], (_QWORD *)*v38 != v37)
        || (*(_QWORD *)(BugCheckParameter2 + 208) = v38,
            *v38 = v17,
            sub_1C00117B0((ULONG_PTR)(v37 - 2), *((_DWORD *)v37 - 4), 0x54546368u),
            *((_WORD *)v37 - 4) = *(_WORD *)(a3 + 4),
            v39 = (_QWORD *)(a3 + 200),
            v40 = *(_QWORD *)(a3 + 200),
            *(_QWORD *)(v40 + 8) != a3 + 200) )
      {
LABEL_80:
        __fastfail(3u);
      }
      *v37 = v40;
      v37[1] = v39;
      *(_QWORD *)(v40 + 8) = v37;
      *v39 = v37;
      sub_1C001F098(Object, v37 - 2, BugCheckParameter2, a3);
    }
    *(_DWORD *)(a3 + 192) = *(_DWORD *)(BugCheckParameter2 + 192);
  }
LABEL_22:
  v18 = BugCheckParameter2 + 80;
  v19 = (_QWORD **)(BugCheckParameter2 + 176);
  while ( 1 )
  {
    v20 = *v19;
    if ( *v19 == v19 )
      break;
    v21 = *(int **)(a3 + 56);
    v50 = 0LL;
    if ( v21 )
    {
      v50 = *(_QWORD *)(a3 + 56);
      sub_1C00117B0((ULONG_PTR)v21, *v21, 0x54546368u);
    }
    v22 = Object[8];
    v23 = v20 - 4;
    if ( *(_QWORD *)(v22 + 40) )
    {
      v24 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v24 = 1162759235;
      *(_QWORD *)(v24 + 8) = v23;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = 0LL;
    }
    sub_1C00117B0((ULONG_PTR)(v20 - 4), *(_DWORD *)v23, 0x48706950u);
    v25 = *v20;
    if ( *(_QWORD **)(*v20 + 8LL) != v20 )
      goto LABEL_80;
    v26 = (_QWORD *)v20[1];
    if ( (_QWORD *)*v26 != v20 )
      goto LABEL_80;
    *v26 = v25;
    *(_QWORD *)(v25 + 8) = v26;
    v19 = (_QWORD **)(BugCheckParameter2 + 176);
    *v20 = 0LL;
    v23[5] = 0LL;
    v18 = BugCheckParameter2 + 80;
    if ( v23 != (_QWORD *)(BugCheckParameter2 + 80) )
    {
      sub_1C00155B0(a3, v20 - 4);
      v19 = (_QWORD **)(BugCheckParameter2 + 176);
      if ( (*((_DWORD *)v23 + 3) & 2) == 0 )
      {
        v27 = v23[3];
        v19 = (_QWORD **)(BugCheckParameter2 + 176);
        if ( v27 != 235802126 )
        {
          v28 = sub_1C00117CC(v27);
          sub_1C00117B0(v28, *(_DWORD *)(v28 + 16), 0x50456368u);
          v29 = (__int64 *)(v3 + 992);
          *(_WORD *)(v28 + 424) = *(_WORD *)(a3 + 4);
          v30 = 2LL;
          do
          {
            v31 = *v29;
            if ( *v29 )
            {
              if ( *(unsigned __int16 *)(BugCheckParameter2 + 4) == *(_DWORD *)(v31 + 8) )
                *(_DWORD *)(v31 + 8) = *(unsigned __int16 *)(a3 + 4);
              if ( *(unsigned __int16 *)(BugCheckParameter2 + 4) == *(_DWORD *)(*v29 + 12) )
                *(_DWORD *)(*v29 + 12) = *(unsigned __int16 *)(a3 + 4);
            }
            ++v29;
            --v30;
          }
          while ( v30 );
          v32 = Object[8];
          if ( *(_QWORD *)(v32 + 40) )
          {
            v33 = *(_QWORD *)(v32 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
            *(_DWORD *)v33 = 827214915;
            *(_QWORD *)(v33 + 8) = v28;
            *(_QWORD *)(v33 + 16) = 0LL;
            *(_QWORD *)(v33 + 24) = 0LL;
          }
          if ( (unsigned int)sub_1C00157A4(Object, v28, 17LL) != 11 )
          {
            v47 = Object[8];
            if ( *(_QWORD *)(v47 + 40) )
            {
              v48 = *(_QWORD *)(v47 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v47 + 24)) & *(_DWORD *)(v47 + 32));
              *(_DWORD *)v48 = 844262499;
              *(_QWORD *)(v48 + 8) = v23;
              *(_QWORD *)(v48 + 16) = v28;
              *(_QWORD *)(v48 + 24) = 0LL;
            }
            if ( v50 )
              *(_WORD *)(v28 + 480) = *(_WORD *)(v50 + 8);
            if ( (*(_DWORD *)(v3 + 1320) & 0x400) != 0 )
              sub_1C0026B7C(v3, v28, *(_QWORD *)(v28 + 64));
            else
              sub_1C0026150(v3, v28);
            sub_1C0026754(v3, v28);
            sub_1C001EB08(v3, v28);
            goto LABEL_22;
          }
          v51 = 0LL;
          if ( v50 )
            *(_WORD *)(v28 + 480) = *(_WORD *)(v50 + 8);
          sub_1C001FA40(v28 + 712, 0LL, *(unsigned int *)(v28 + 704));
          memset(*(void **)(v28 + 456), 0, *(unsigned int *)(v28 + 468));
          v34 = Object[8];
          if ( *(_QWORD *)(v34 + 40) )
          {
            v35 = *(_QWORD *)(v34 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
            *(_QWORD *)(v35 + 8) = v23;
            *(_QWORD *)(v35 + 24) = 0LL;
            *(_DWORD *)v35 = 1330801763;
            *(_QWORD *)(v35 + 16) = v28;
          }
          if ( (*(_DWORD *)(v3 + 1320) & 0x400) == 0 )
            sub_1C0019498(v3, v28, &v51);
          v36 = (unsigned int)sub_1C0016D14(v3, v28) == 0;
          v19 = (_QWORD **)(BugCheckParameter2 + 176);
          if ( v36 )
          {
            sub_1C00157A4(Object, v28, 7LL);
            sub_1C00157A4(Object, v28, 4LL);
            v19 = (_QWORD **)(BugCheckParameter2 + 176);
          }
          v18 = BugCheckParameter2 + 80;
        }
      }
    }
  }
  sub_1C00155B0(BugCheckParameter2, v18);
  sub_1C0019D74(BugCheckParameter2, Object, v18);
  if ( *(_WORD *)(BugCheckParameter2 + 4) )
  {
    sub_1C001F314(Object);
    *(_WORD *)(BugCheckParameter2 + 4) = 0;
  }
  sub_1C001E978(Object, BugCheckParameter2, a3);
  v41 = *(_QWORD *)(BugCheckParameter2 + 64);
  if ( v41 )
  {
    v49[0] = 0;
    sub_1C001A2E0(Object, v41, BugCheckParameter2, 1651001427LL, *(_DWORD *)v49);
  }
  v42 = *(_QWORD *)(BugCheckParameter2 + 56);
  if ( v42 )
    sub_1C003A298(Object, v42, BugCheckParameter2, 1414821476LL);
  sub_1C001A11C(Object, BugCheckParameter2, 7LL);
  return 0LL;
}

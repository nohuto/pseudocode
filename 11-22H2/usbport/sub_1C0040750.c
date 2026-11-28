/*
 * XREFs of sub_1C0040750 @ 0x1C0040750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C003BD34 @ 0x1C003BD34 (sub_1C003BD34.c)
 *     sub_1C003FBFC @ 0x1C003FBFC (sub_1C003FBFC.c)
 *     sub_1C003FCA0 @ 0x1C003FCA0 (sub_1C003FCA0.c)
 *     sub_1C003FD5C @ 0x1C003FD5C (sub_1C003FD5C.c)
 *     sub_1C003FF24 @ 0x1C003FF24 (sub_1C003FF24.c)
 */

__int64 __fastcall sub_1C0040750(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        ULONG_PTR a4,
        __int64 a5,
        __int64 a6,
        const GUID *a7)
{
  int *v8; // rcx
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int16 v14; // cx
  unsigned __int8 *v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  unsigned int v26; // esi
  unsigned __int16 *v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // ebx
  unsigned __int16 *v31; // rbx
  int v32; // r12d
  int v33; // eax
  __int64 v34; // r8
  signed __int32 v35; // eax
  __int64 v36; // rcx
  _QWORD *v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v41; // [rsp+28h] [rbp-69h]
  __int64 v42; // [rsp+38h] [rbp-59h]
  __int64 v43; // [rsp+48h] [rbp-49h]
  __int64 v44; // [rsp+68h] [rbp-29h]
  __int64 v45; // [rsp+80h] [rbp-11h] BYREF
  ULONG_PTR v46[9]; // [rsp+88h] [rbp-9h] BYREF
  unsigned __int16 v47; // [rsp+E0h] [rbp+4Fh] BYREF
  __int64 v48; // [rsp+E8h] [rbp+57h] BYREF
  unsigned __int16 *v49; // [rsp+F0h] [rbp+5Fh] BYREF
  int v50; // [rsp+F8h] [rbp+67h] BYREF

  v49 = a3;
  v48 = a2;
  v8 = (int *)a1[8];
  v50 = 0;
  v10 = 0LL;
  v45 = 0LL;
  sub_1C00117B0((ULONG_PTR)v8, *v8, 0x4F444648u);
  v11 = a1[8];
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 1986284364;
    *(_QWORD *)(v12 + 8) = a4;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v11 + 1576), Executive, 0, 0, 0LL);
  v14 = 0;
  v15 = (unsigned __int8 *)*((_QWORD *)v49 + 3);
  if ( v15 )
    v14 = *((_WORD *)v15 + 1);
  v47 = v14;
  v16 = 2LL;
  if ( v15 )
    v16 = (__int64)(v15 + 2);
  sub_1C003BD34(
    (__int64)a1,
    a4,
    v13,
    a7,
    (__int64)&v48,
    v41,
    (__int64)&v49,
    v42,
    (__int64)v49,
    v43,
    (__int64)v49,
    *v49,
    (__int64)&v47,
    v44,
    (__int64)v15,
    v14);
  if ( *(_QWORD *)(a4 + 72) )
    sub_1C003FD5C(a4, a1);
  if ( !v15 )
  {
    v45 = 2304LL;
    sub_1C0010F20(a4, (__int64)a1, (unsigned __int8 *)&v45, 0LL, 0, 0LL, 0LL);
    LODWORD(v17) = 0;
LABEL_11:
    v18 = v49;
    goto LABEL_45;
  }
  v19 = a1[8];
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1179534198;
    *(_QWORD *)(v20 + 8) = v15;
    *(_QWORD *)(v20 + 16) = *(unsigned __int16 *)v16;
    *(_QWORD *)(v20 + 24) = 0LL;
  }
  v21 = *(unsigned __int16 *)v16;
  if ( (_WORD)v21 )
  {
    v22 = a1[8];
    v23 = *v15;
    v24 = v15[v21 - 1];
    if ( *(_QWORD *)(v22 + 40) )
    {
      v25 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v25 = 1802454595;
      *(_QWORD *)(v25 + 8) = v15;
      *(_QWORD *)(v25 + 16) = v23;
      *(_QWORD *)(v25 + 24) = v24;
    }
    v26 = 0;
    v27 = v49 + 20;
    v28 = (unsigned __int64)v49 + *v49;
    if ( (unsigned __int64)(v49 + 21) < v28 )
    {
      while ( v26 < v15[4] )
      {
        v29 = *v27;
        if ( (unsigned int)v29 < 0x18 || (v27 = (unsigned __int16 *)((char *)v27 + v29), (unsigned __int64)v27 > v28) )
        {
          v30 = -1073741823;
          *((_DWORD *)v49 + 1) = -1073737984;
          goto LABEL_49;
        }
        ++v26;
        if ( (unsigned __int64)(v27 + 1) >= v28 )
          break;
      }
    }
    if ( v26 == v15[4] && v26 )
    {
      v10 = sub_1C003FBFC((__int64)v27, v28, (__int64)v15);
      if ( v10 )
      {
        WORD1(v45) = v15[5];
        LOWORD(v45) = 2304;
        HIDWORD(v45) = 0;
        sub_1C0010F20(a4, (__int64)a1, (unsigned __int8 *)&v45, 0LL, 0, 0LL, &v50);
        v18 = v49;
        if ( v50 >= 0 )
        {
          v31 = v49 + 20;
          v32 = 0;
          while ( 1 )
          {
            v46[0] = 0LL;
            v50 = sub_1C003FCA0((__int64)v18, v31, v10);
            v18 = 0LL;
            v46[0] = 0LL;
            LODWORD(v17) = v50;
            if ( !v50 )
            {
              v33 = sub_1C003FF24((__int64)v49, a4, a1, v10, (__int64)v31, v46, 1);
              v34 = a1[8];
              LODWORD(v17) = v33;
              v50 = v33;
              if ( *(_QWORD *)(v34 + 40) )
              {
                v35 = _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 24), 0xFFFFFFFF);
                v17 = v50;
                v36 = *(_QWORD *)(v34 + 40) + 32LL * ((unsigned int)(v35 - 1) & *(_DWORD *)(v34 + 32));
                *(_DWORD *)v36 = 1195787119;
                *(_QWORD *)(v36 + 8) = v17;
                *(_QWORD *)(v36 + 16) = 0LL;
                *(_QWORD *)(v36 + 24) = a4;
              }
              v18 = (_QWORD *)v46[0];
            }
            v31 = (unsigned __int16 *)((char *)v31 + *v31);
            if ( v18 )
            {
              ++v18;
              v37 = *(_QWORD **)(v10 + 24);
              if ( *v37 != v10 + 16 )
                __fastfail(3u);
              *v18 = v10 + 16;
              v18[1] = v37;
              *v37 = v18;
              *(_QWORD *)(v10 + 24) = v18;
            }
            if ( (int)v17 < 0 )
              break;
            if ( ++v32 >= v26 )
            {
              v18 = v49;
              LODWORD(v17) = 0;
              goto LABEL_45;
            }
          }
          v18 = v49;
        }
        else
        {
          LODWORD(v17) = -1073733632;
        }
        goto LABEL_45;
      }
      LODWORD(v17) = -1073737728;
      goto LABEL_11;
    }
    v18 = v49;
  }
  else
  {
    v18 = v49;
  }
  LODWORD(v17) = -1073737984;
LABEL_45:
  v30 = sub_1C00139F0((__int64)v18, v17);
  if ( v30 < 0 )
  {
    if ( v10 )
    {
      sub_1C00117B0(a4, *(_DWORD *)a4, 0x48766544u);
      *(_QWORD *)(a4 + 72) = v10;
      sub_1C003FD5C(a4, a1);
      *(_QWORD *)(a4 + 72) = 0LL;
    }
  }
  else
  {
    *((_QWORD *)v49 + 4) = v10;
    *(_QWORD *)(a4 + 72) = v10;
  }
LABEL_49:
  v38 = a1[8];
  if ( *(_QWORD *)(v38 + 40) )
  {
    v39 = *(_QWORD *)(v38 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
    *(_DWORD *)v39 = 1986284373;
    *(_QWORD *)(v39 + 8) = a4;
    *(_QWORD *)(v39 + 16) = 0LL;
    *(_QWORD *)(v39 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v38 + 1576), 16, 1, 0);
  return (unsigned int)v30;
}

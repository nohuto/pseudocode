/*
 * XREFs of sub_1C0038250 @ 0x1C0038250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000DA20 @ 0x1C000DA20 (sub_1C000DA20.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0011C70 @ 0x1C0011C70 (sub_1C0011C70.c)
 *     sub_1C0012818 @ 0x1C0012818 (sub_1C0012818.c)
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C003BE74 @ 0x1C003BE74 (sub_1C003BE74.c)
 *     sub_1C003BFD8 @ 0x1C003BFD8 (sub_1C003BFD8.c)
 */

__int64 __fastcall sub_1C0038250(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        LPCGUID ActivityId)
{
  int *v7; // r12
  unsigned int v8; // ebx
  __int64 v10; // rsi
  char v11; // r13
  int v12; // edx
  unsigned int v13; // r15d
  KIRQL v14; // al
  __int64 v15; // r8
  __int64 v16; // rdx
  ULONG_PTR v17; // r14
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r15d
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // ebx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // r10d
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  _DWORD *v32; // rdx
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // r9
  __int64 v40; // rcx
  unsigned int v41; // ecx
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // r9d
  unsigned int v47; // r9d
  unsigned int v48; // esi
  _DWORD *v49; // r15
  unsigned int v50; // r11d
  __int64 v51; // rcx
  unsigned int v52; // edx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v58; // [rsp+38h] [rbp-71h]
  __int64 v59; // [rsp+48h] [rbp-61h]
  int v60; // [rsp+58h] [rbp-51h]
  int v61; // [rsp+68h] [rbp-41h]
  KIRQL NewIrql; // [rsp+98h] [rbp-11h]
  unsigned int v63; // [rsp+9Ch] [rbp-Dh] BYREF
  unsigned int v64; // [rsp+A0h] [rbp-9h] BYREF
  int v65; // [rsp+A4h] [rbp-5h]
  __int64 v67; // [rsp+100h] [rbp+57h] BYREF
  __int64 v68; // [rsp+108h] [rbp+5Fh] BYREF
  __int64 v69; // [rsp+110h] [rbp+67h]

  v69 = a4;
  v68 = a3;
  v67 = a2;
  v7 = *(int **)(a1 + 64);
  v8 = 0;
  v64 = 0;
  v10 = a1;
  v11 = 0;
  v12 = *v7;
  v13 = 1;
  v65 = 1;
  sub_1C00117B0((ULONG_PTR)v7, v12, 0x4F444648u);
  v14 = KfRaiseIrql(2u);
  v15 = *(_QWORD *)(v10 + 64);
  NewIrql = v14;
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1330858355;
    *(_QWORD *)(v16 + 8) = v68;
    *(_QWORD *)(v16 + 16) = 0LL;
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  sub_1C00117B0((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v17 = a6;
  sub_1C00117B0(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  if ( *(_DWORD *)(v17 + 432) == 2 )
  {
    v11 = 1;
    v13 = *(unsigned __int8 *)(v17 + 430);
    v65 = v13;
  }
  v18 = sub_1C0012818((__int64)v7);
  v19 = *(_QWORD *)(v10 + 64);
  v63 = v18;
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_DWORD *)v20 = 1330858302;
    *(_QWORD *)(v20 + 8) = v68;
    *(_QWORD *)(v20 + 16) = v13;
    *(_QWORD *)(v20 + 24) = v63;
  }
  v21 = v11 != 0 ? 1024 : 255;
  if ( !*(_DWORD *)(a3 + 36) && !*(_QWORD *)(a3 + 48) && !*(_QWORD *)(a3 + 40) )
  {
    v22 = *(_QWORD *)(v10 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 1348755810;
      *(_QWORD *)(v23 + 8) = a3;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = 0LL;
    }
    v24 = sub_1C00139F0(v68, -2147482880);
    sub_1C0011C70(v10, v69, v17, &stru_1C0044210, ActivityId, (__int64)&v67, v58, (__int64)&v68, v59, v68, 140);
    goto LABEL_64;
  }
  v25 = *(_DWORD *)(a3 + 132);
  if ( !v25 || v25 > v21 )
  {
    v55 = *(_QWORD *)(v10 + 64);
    if ( *(_QWORD *)(v55 + 40) )
    {
      v56 = *(_QWORD *)(v55 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v55 + 24)) & *(_DWORD *)(v55 + 32));
      *(_DWORD *)v56 = 1180983650;
      *(_QWORD *)(v56 + 8) = a3;
      *(_QWORD *)(v56 + 16) = 0LL;
      *(_QWORD *)(v56 + 24) = 0LL;
    }
    v24 = sub_1C00139F0(v68, -2147482880);
    sub_1C0011C70(v10, v69, v17, &stru_1C0044280, ActivityId, (__int64)&v67, v58, (__int64)&v68, v59, v68, 140);
    goto LABEL_64;
  }
  v63 = sub_1C0012818((__int64)v7);
  v26 = *(_DWORD *)(a3 + 132);
  v64 = v26;
  if ( v11 )
    v27 = (v65 * v26) >> 3;
  else
    v27 = *(_DWORD *)(a3 + 132);
  v28 = 0;
  if ( v26 )
  {
    do
    {
      v29 = v28++;
      *(_DWORD *)(a3 + 12 * v29 + 148) = -1;
    }
    while ( v28 < v64 );
  }
  if ( (*(_DWORD *)(a3 + 32) & 4) == 0 )
  {
    v34 = *(unsigned int *)(a3 + 128);
    v32 = (_DWORD *)(v17 + 408);
    *(_DWORD *)(v17 + 408) = v34;
    v37 = *(_QWORD *)(v10 + 64);
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = *(_QWORD *)(v37 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v38 = 1181966945;
      *(_QWORD *)(v38 + 8) = v68;
      *(_QWORD *)(v38 + 16) = v34;
      *(_QWORD *)(v38 + 24) = v63;
    }
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v17 + 32) & 4) != 0 )
  {
    v30 = *(_QWORD *)(v10 + 64);
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = *(_QWORD *)(v30 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
      *(_DWORD *)v31 = 1450210145;
      *(_QWORD *)(v31 + 8) = v68;
      *(_QWORD *)(v31 + 16) = 0LL;
      *(_QWORD *)(v31 + 24) = v63;
    }
    v32 = (_DWORD *)(v17 + 408);
  }
  else
  {
    v33 = *(_QWORD *)(v10 + 64);
    v32 = (_DWORD *)(v17 + 408);
    v34 = *(unsigned int *)(v17 + 408);
    if ( *(_QWORD *)(v33 + 40) )
    {
      v35 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v35 = 1315992417;
      *(_QWORD *)(v35 + 8) = v68;
      *(_QWORD *)(v35 + 16) = v34;
      *(_QWORD *)(v35 + 24) = v63;
      v33 = *(_QWORD *)(v10 + 64);
    }
    if ( v63 - v21 - (unsigned int)v34 - 1 >= 0x7FFFFFFF )
      goto LABEL_33;
    if ( *(_QWORD *)(v33 + 40) )
    {
      v36 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_DWORD *)v36 = 1450403186;
      *(_QWORD *)(v36 + 8) = v68;
      *(_QWORD *)(v36 + 16) = 0LL;
      *(_QWORD *)(v36 + 24) = v63;
    }
  }
  LODWORD(v34) = v63 + 5;
  *v32 = v63 + 5;
LABEL_33:
  v39 = *(_QWORD *)(v10 + 64);
  if ( *(_QWORD *)(v39 + 40) )
  {
    v40 = *(_QWORD *)(v39 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24)) & *(_DWORD *)(v39 + 32));
    *(_DWORD *)v40 = 1718833993;
    *(_QWORD *)(v40 + 8) = v68;
    *(_QWORD *)(v40 + 16) = (unsigned int)v34;
    *(_QWORD *)(v40 + 24) = v63;
  }
  *(_DWORD *)(a3 + 128) = v34;
  v41 = v63;
  v42 = v34 - v63;
  *v32 += v27;
  if ( v42 <= 0 )
    v42 = v41 - v34;
  if ( v42 > 1024 )
  {
    v43 = *(_QWORD *)(v10 + 64);
    if ( *(_QWORD *)(v43 + 40) )
    {
      v44 = *(_QWORD *)(v43 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
      *(_DWORD *)v44 = 1413565545;
      *(_QWORD *)(v44 + 8) = v68;
      *(_QWORD *)(v44 + 16) = 0LL;
      *(_QWORD *)(v44 + 24) = 0LL;
    }
    if ( v64 )
    {
      do
      {
        v45 = v8++;
        *(_DWORD *)(a3 + 12 * v45 + 148) = -1073414144;
      }
      while ( v8 < v64 );
    }
    v24 = sub_1C00139F0(v68, -1073739264);
    sub_1C003BFD8(
      v10,
      v69,
      v17,
      v46,
      ActivityId,
      (__int64)&v67,
      v58,
      (__int64)&v68,
      v59,
      (__int64)&v64,
      v60,
      v68,
      v61,
      a3 + 140,
      12 * v64,
      (__int64)&v63);
    goto LABEL_64;
  }
  v47 = 0;
  if ( !v27 )
    goto LABEL_54;
  v48 = v65;
  v49 = (_DWORD *)(a3 + 148);
  do
  {
    if ( v41 - v47 - (unsigned int)v34 >= 0x7FFFFFFF )
      goto LABEL_52;
    if ( v11 )
    {
      v50 = 0;
      if ( !(8 / v48) )
        goto LABEL_52;
      do
      {
        v51 = v50 + v47 * (8 / v48);
        ++v50;
        *(_DWORD *)(a3 + 12 * v51 + 148) = -1073414144;
      }
      while ( v50 < 8 / v48 );
    }
    else
    {
      *v49 = -1073414144;
    }
    v41 = v63;
LABEL_52:
    ++v47;
    v49 += 3;
  }
  while ( v47 < v27 );
  v10 = a1;
LABEL_54:
  v52 = *(_DWORD *)(a3 + 32) | 1;
  if ( *(_DWORD *)(v17 + 448) )
    v52 = *(_DWORD *)(a3 + 32) & 0xFFFFFFFE;
  *(_DWORD *)(a3 + 32) = v52;
  if ( dword_1C00497A8 )
    sub_1C003BE74(v10, v69, v17, &unk_1C0044230, ActivityId, &v67);
  sub_1C000DA20(a3);
  v53 = *(_QWORD *)(v10 + 64);
  if ( *(_QWORD *)(v53 + 40) )
  {
    v54 = *(_QWORD *)(v53 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v53 + 24)) & *(_DWORD *)(v53 + 32));
    *(_DWORD *)v54 = 1011831625;
    *(_QWORD *)(v54 + 8) = 0LL;
    *(_QWORD *)(v54 + 16) = 0LL;
    *(_QWORD *)(v54 + 24) = 0LL;
  }
  v24 = 259;
LABEL_64:
  KeLowerIrql(NewIrql);
  return v24;
}

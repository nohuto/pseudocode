/*
 * XREFs of sub_1C0019B08 @ 0x1C0019B08
 * Callers:
 *     sub_1C0019A14 @ 0x1C0019A14 (sub_1C0019A14.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012484 @ 0x1C0012484 (sub_1C0012484.c)
 *     sub_1C00126A8 @ 0x1C00126A8 (sub_1C00126A8.c)
 *     sub_1C002C344 @ 0x1C002C344 (sub_1C002C344.c)
 *     sub_1C002C56C @ 0x1C002C56C (sub_1C002C56C.c)
 *     sub_1C002C740 @ 0x1C002C740 (sub_1C002C740.c)
 *     sub_1C002C814 @ 0x1C002C814 (sub_1C002C814.c)
 *     sub_1C002D054 @ 0x1C002D054 (sub_1C002D054.c)
 *     sub_1C002D0BC @ 0x1C002D0BC (sub_1C002D0BC.c)
 *     sub_1C002D4D4 @ 0x1C002D4D4 (sub_1C002D4D4.c)
 *     sub_1C002D57C @ 0x1C002D57C (sub_1C002D57C.c)
 */

__int64 __fastcall sub_1C0019B08(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // r12
  unsigned int v8; // ebx
  bool v10; // zf
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  _QWORD *Pool2; // rbx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned __int8 v20; // al
  unsigned int v21; // r10d
  __int64 v22; // r13
  __int64 *v23; // r8
  unsigned int v24; // r9d
  __int64 *v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdi
  int v29; // esi
  char v30; // bl
  char v31; // al
  unsigned int v32; // edx
  char v33; // cl
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  ULONG_PTR v38; // [rsp+20h] [rbp-40h]
  __int64 v39; // [rsp+40h] [rbp-20h] BYREF
  int v40; // [rsp+48h] [rbp-18h]
  __int64 v41; // [rsp+50h] [rbp-10h] BYREF
  __int64 *v42; // [rsp+58h] [rbp-8h]
  char v43; // [rsp+A0h] [rbp+40h] BYREF
  char v44; // [rsp+A8h] [rbp+48h] BYREF
  int v45; // [rsp+B0h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v39 = 0LL;
  v40 = 0;
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  sub_1C00117B0(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  *(_DWORD *)(a2 + 440) = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v42 = &v41;
  v41 = (__int64)&v41;
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1463956065;
    *(_QWORD *)(v6 + 8) = a2;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = (__int64 *)(a2 + 568);
  LODWORD(v38) = 846549061;
  v8 = sub_1C0012484(a1, a2, (int)a2 + 568, a2, v38);
  if ( (v8 & 0xC0000000) != 0xC0000000 )
  {
    if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
    {
      sub_1C00126A8(a1, *v7);
      return 0;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 444) - 1) <= 1 )
    {
      *(_DWORD *)(a2 + 440) = 0;
      return 0;
    }
    sub_1C002D054(a1, a2);
    v10 = *(_DWORD *)(a2 + 444) == 3;
    v40 = *(unsigned __int8 *)(a2 + 430);
    if ( v10 )
      LOBYTE(v39) = 1;
    v11 = *(unsigned __int16 *)(a2 + 428);
    v12 = *(_DWORD *)(a2 + 432);
    BYTE2(v39) = *(_DWORD *)(a2 + 448) != 0;
    HIDWORD(v39) = v11;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
          BYTE1(v39) = 2;
      }
      else
      {
        BYTE1(v39) = 1;
      }
    }
    else
    {
      BYTE1(v39) = 0;
    }
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 240LL, 1885500277LL);
    if ( Pool2 )
    {
      LODWORD(v15) = 0;
      if ( *(_QWORD *)(a2 + 64) )
      {
        v16 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v16 + 40) )
        {
          v17 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v17 = 843199073;
          *(_QWORD *)(v17 + 8) = a2;
          *(_QWORD *)(v17 + 16) = 0LL;
          *(_QWORD *)(v17 + 24) = *(_QWORD *)(a2 + 64);
        }
        sub_1C00117B0(*(_QWORD *)(a2 + 64), **(_DWORD **)(a2 + 64), 0x54546368u);
        v15 = *(_QWORD *)(*(_QWORD *)(a2 + 64) + 88LL);
      }
      v18 = *(_QWORD *)(a2 + 496);
      v19 = *(_QWORD *)(v2 + 5264);
      v45 = 30;
      v20 = sub_1C002C56C(v19, v15, v18, (unsigned int)&v39, a2, (__int64)Pool2, (__int64)&v45);
      v21 = v45;
      v22 = v20;
      if ( v45 )
      {
        v23 = v42;
        v24 = 0;
        do
        {
          v25 = (__int64 *)(Pool2[v24] + 360LL);
          if ( (__int64 *)*v23 != &v41 )
            __fastfail(3u);
          *(_QWORD *)(Pool2[v24] + 368LL) = v23;
          *v25 = (__int64)&v41;
          ++v24;
          *v23 = (__int64)v25;
          v23 = v25;
          v42 = v25;
        }
        while ( v24 < v21 );
      }
      ExFreePoolWithTag(Pool2, 0x70627375u);
      if ( (_BYTE)v22 )
      {
        v28 = *(_QWORD *)(a2 + 496);
        v29 = *(unsigned __int8 *)(v28 + 46);
        LOBYTE(v26) = *(_BYTE *)(v28 + 47);
        LOBYTE(v27) = *(_BYTE *)(v28 + 46);
        sub_1C002C344(v27, v26, &v44, &v43);
        v30 = sub_1C002C814(v28);
        v31 = sub_1C002C740(v28);
        v32 = (unsigned __int16)*(_DWORD *)(v28 + 40);
        v33 = *(_BYTE *)(v28 + 44);
        *(_BYTE *)(a2 + 485) = v31;
        *(_BYTE *)(a2 + 430) = v33;
        *(_DWORD *)(a2 + 440) = v29;
        *(_DWORD *)(a2 + 436) = 8 * v32;
        *(_BYTE *)(a2 + 484) = v30;
        if ( v32 >= 0x243 )
          *(_DWORD *)(a2 + 32) |= 0x80u;
        v8 = 0;
      }
      else
      {
        v8 = -1073741823;
      }
      v34 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v34 + 40) )
      {
        v35 = *(_QWORD *)(v34 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
        *(_DWORD *)v35 = 1112683105;
        *(_QWORD *)(v35 + 8) = 0LL;
        *(_QWORD *)(v35 + 16) = &v41;
        *(_QWORD *)(v35 + 24) = v22;
      }
      sub_1C002D0BC(a1, &v41);
      *(_DWORD *)(a2 + 492) = sub_1C002D4D4(a1, a2);
      if ( (v8 & 0xC0000000) == 0xC0000000 )
        sub_1C00126A8(a1, *v7);
    }
    else
    {
      v36 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v36 + 40) )
      {
        v37 = *(_QWORD *)(v36 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
        *(_DWORD *)v37 = 826421857;
        *(_QWORD *)(v37 + 8) = a2;
        *(_QWORD *)(v37 + 16) = 0LL;
        *(_QWORD *)(v37 + 24) = 0LL;
      }
      sub_1C00126A8(a1, *v7);
      v8 = -1073741670;
    }
    sub_1C002D57C(a1, a2);
  }
  return v8;
}

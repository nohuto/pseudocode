/*
 * XREFs of sub_1C002D5F0 @ 0x1C002D5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001E6DC @ 0x1C001E6DC (sub_1C001E6DC.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C002D5F0(int *a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  __int64 v8; // rsi
  int v9; // r13d
  ULONG_PTR v10; // rbx
  __int64 v11; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r14
  __int64 *v19; // rsi
  int v20; // eax
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int16 v24; // ax
  int v25; // eax
  __int64 *v26; // rsi
  __int64 v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // r12
  ULONG_PTR v30; // rcx
  ULONG_PTR v31; // rax
  int v32; // edx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  int v39; // [rsp+98h] [rbp+10h]
  unsigned int v40; // [rsp+A0h] [rbp+18h]
  unsigned int v42; // [rsp+A8h] [rbp+20h]

  v8 = (__int64)a1;
  sub_1C00117B0((ULONG_PTR)a1, *a1, 0x43737542u);
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 64LL);
  sub_1C00117B0(v10, *(_DWORD *)v10, 0x4F445052u);
  v11 = *(_QWORD *)(v10 + 16);
  *a5 = 0;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *(_DWORD *)a3 )
    return 3221225659LL;
  v13 = *(_QWORD *)(v11 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1986284364;
    *(_QWORD *)(v14 + 8) = a2;
    *(_QWORD *)(v14 + 16) = 0LL;
    *(_QWORD *)(v14 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v13 + 1576), Executive, 0, 0, 0LL);
  if ( sub_1C001E6DC(v11, a2, v15, v8, (__int64)Timeout, 1229214018, 0) )
  {
    v18 = *(_QWORD *)(a2 + 72);
    if ( v18 )
    {
      v19 = *(__int64 **)(v18 + 16);
      if ( v19 != (__int64 *)(v18 + 16) && v19 )
      {
        do
        {
          if ( v19 == (__int64 *)(v18 + 16) )
            break;
          sub_1C00117B0((ULONG_PTR)(v19 - 1), *((_DWORD *)v19 - 2), 0x48786649u);
          v20 = *((unsigned __int8 *)v19 + 24);
          v19 = (__int64 *)*v19;
          v9 += v20;
        }
        while ( v19 );
      }
      v8 = (__int64)a1;
    }
    v21 = 12 * v9 + 52;
    v40 = v21;
    if ( a4 < v21 )
    {
      *(_DWORD *)(a3 + 4) = v21;
      *a5 = 8;
      sub_1C001A2E0(v11, (char *)a2, v8, 0x49445142u, 0);
      v22 = *(_QWORD *)(v11 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 1986284373;
        *(_QWORD *)(v23 + 8) = a2;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = 0LL;
      }
      KeReleaseSemaphore((PRKSEMAPHORE)(v22 + 1576), 16, 1, 0);
      return 3221225507LL;
    }
    sub_1C001FA40((char *)a3, 0, v21);
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = v21;
    *(_WORD *)(a3 + 34) = *(_WORD *)(a2 + 4);
    *(_OWORD *)(a3 + 12) = *(_OWORD *)(a2 + 132);
    *(_WORD *)(a3 + 28) = *(_WORD *)(a2 + 148);
    *(_DWORD *)(a3 + 40) = *(_DWORD *)(a2 + 128);
    *(_OWORD *)(a3 + 12) = *(_OWORD *)(a2 + 132);
    v24 = *(_WORD *)(a2 + 148);
    *(_DWORD *)(a3 + 44) = 0;
    *(_WORD *)(a3 + 28) = v24;
    v25 = *(_DWORD *)(a3 + 44);
    if ( *(_WORD *)(a2 + 134) >= 0x200u )
      v25 = 1;
    *(_DWORD *)(a3 + 48) = v9;
    *(_DWORD *)(a3 + 44) = v25;
    *(_BYTE *)(a3 + 32) = 0;
    if ( v18 )
    {
      *(_BYTE *)(a3 + 32) = *(_BYTE *)(*(_QWORD *)(v18 + 8) + 5LL);
      v26 = *(__int64 **)(v18 + 16);
      if ( v26 != (__int64 *)(v18 + 16) )
      {
        v42 = 0;
        if ( v26 )
        {
          do
          {
            if ( v26 == (__int64 *)(v18 + 16) )
              break;
            sub_1C00117B0((ULONG_PTR)(v26 - 1), *((_DWORD *)v26 - 2), 0x48786649u);
            v27 = 0LL;
            v39 = 0;
            if ( *((_BYTE *)v26 + 24) )
            {
              v28 = v42;
              do
              {
                v29 = 6 * v27;
                if ( (v26[6 * v27 + 5] & 0x200000000LL) != 0 || (v30 = v26[6 * v27 + 7], v30 == 235802126) )
                {
                  v32 = 1;
                }
                else
                {
                  v31 = sub_1C00117CC(v30);
                  v28 = v42;
                  v32 = *(_DWORD *)(v31 + 440);
                }
                v33 = v28++;
                v34 = 3 * v33;
                *(_DWORD *)(a3 + 4 * v34 + 60) = v32;
                *(_DWORD *)(a3 + 4 * v34 + 52) = HIDWORD(v26[v29 + 4]);
                *(_WORD *)(a3 + 4 * v34 + 56) = v26[v29 + 5];
                *(_BYTE *)(a3 + 4 * v34 + 58) = BYTE2(v26[v29 + 5]);
                v27 = (unsigned int)(v39 + 1);
                v42 = v28;
                v39 = v27;
              }
              while ( (unsigned int)v27 < *((unsigned __int8 *)v26 + 24) );
            }
            v26 = (__int64 *)*v26;
          }
          while ( v26 );
          v21 = v40;
        }
      }
    }
    *a5 = v21;
    sub_1C001A2E0(v11, (char *)a2, (__int64)a1, 0x49445142u, 0);
    v35 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v35 + 40) )
    {
      v36 = *(_QWORD *)(v35 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
      *(_DWORD *)v36 = 1986284373;
      *(_QWORD *)(v36 + 8) = a2;
      *(_QWORD *)(v36 + 16) = 0LL;
      *(_QWORD *)(v36 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v35 + 1576), 16, 1, 0);
    return 0LL;
  }
  else
  {
    v16 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 1986284373;
      *(_QWORD *)(v17 + 8) = a2;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v16 + 1576), 16, 1, 0);
    return 3221225629LL;
  }
}

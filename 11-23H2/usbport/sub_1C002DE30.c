/*
 * XREFs of sub_1C002DE30 @ 0x1C002DE30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C001E6DC @ 0x1C001E6DC (sub_1C001E6DC.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 *     sub_1C0026E34 @ 0x1C0026E34 (sub_1C0026E34.c)
 */

__int64 __fastcall sub_1C002DE30(ULONG_PTR a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  int v9; // edi
  __int64 v10; // rsi
  __int64 v11; // rax
  ULONG_PTR v12; // rbx
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rcx
  _QWORD *i; // r12
  ULONG_PTR v22; // rcx
  ULONG_PTR v23; // rax
  __int64 v24; // rbx
  int v25; // eax
  int v26; // edi
  unsigned __int8 v27; // al
  unsigned __int8 v28; // al
  __int64 v29; // rdx
  __int64 v30; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-61h]
  _QWORD *v33; // [rsp+58h] [rbp-29h]
  _DWORD v34[6]; // [rsp+68h] [rbp-19h]
  _DWORD v35[6]; // [rsp+80h] [rbp-1h]

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v34[0] = 256;
  v34[3] = 32;
  v35[0] = 32;
  v9 = 0;
  v34[1] = 128;
  v10 = 0LL;
  v34[2] = 64;
  v34[4] = 16;
  v11 = *(_QWORD *)(a1 + 48);
  v34[5] = 8;
  v35[1] = 16;
  v35[2] = 8;
  v12 = *(_QWORD *)(v11 + 64);
  v35[3] = 4;
  v35[4] = 2;
  v35[5] = 1;
  sub_1C00117B0(v12, *(_DWORD *)v12, 0x4F445052u);
  v13 = *(_QWORD *)(v12 + 16);
  v14 = *(_QWORD *)(v13 + 64);
  *a5 = 0;
  v33 = (_QWORD *)v14;
  if ( a4 < 8 )
    return 3221225507LL;
  if ( *(_DWORD *)a3 )
    return 3221225659LL;
  if ( a4 < 0x58 )
    return 3221225507LL;
  v16 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 1986284364;
    *(_QWORD *)(v17 + 8) = a2;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v16 + 1576), Executive, 0, 0, 0LL);
  if ( !sub_1C001E6DC(v13, a2, v18, a1, (__int64)Timeout, 1229997127, 0) )
  {
    v19 = *(_QWORD *)(v13 + 64);
    if ( *(_QWORD *)(v19 + 40) )
    {
      v20 = *(_QWORD *)(v19 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
      *(_DWORD *)v20 = 1986284373;
      *(_QWORD *)(v20 + 8) = a2;
      *(_QWORD *)(v20 + 16) = 0LL;
      *(_QWORD *)(v20 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v19 + 1576), 16, 1, 0);
    return 3221225629LL;
  }
  sub_1C001FA40((char *)(a3 + 8), 0, 0x50uLL);
  *(_DWORD *)a3 = 0;
  *(_DWORD *)(a3 + 4) = 88;
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a2 + 280);
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 284);
  *(_DWORD *)(a3 + 24) = *(_DWORD *)(a2 + 288);
  *(_DWORD *)(a3 + 28) = *(_DWORD *)(a2 + 292);
  *(_DWORD *)(a3 + 32) = *(_DWORD *)(a2 + 296);
  *(_DWORD *)(a3 + 36) = *(_DWORD *)(a2 + 300);
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a2 + 304);
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(a2 + 308);
  *(_DWORD *)(a3 + 80) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a3 + 76) = *(_DWORD *)(a2 + 320);
  *(_DWORD *)(a3 + 84) = *(_DWORD *)(a2 + 312);
  *(_DWORD *)(a3 + 68) = 32 * *(_DWORD *)(v14 + 1160);
  for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
  {
    sub_1C00117B0((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x48706950u);
    v22 = *(i - 1);
    if ( v22 != 235802126 )
    {
      if ( v22 )
      {
        v23 = sub_1C00117CC(v22);
        v24 = v23;
        if ( v23 )
        {
          if ( v23 != 235802126 )
          {
            v25 = *(_DWORD *)(v23 + 444);
            if ( *(_DWORD *)(v24 + 432) == 2 )
            {
              if ( !v25 || v25 == 3 )
              {
                v26 = sub_1C0026E34(v33, v24);
                v10 = 0LL;
                v27 = *(_BYTE *)(v24 + 430);
                v9 = 8 * v26;
                if ( (v27 & 1) != 0 )
                  goto LABEL_23;
                do
                {
                  v10 = (unsigned int)(v10 + 1);
                  v27 >>= 1;
                }
                while ( (v27 & 1) == 0 );
                if ( (unsigned int)v10 < 6 )
LABEL_23:
                  v9 *= v34[v10];
              }
              else
              {
                v9 = 0;
              }
              v25 = *(_DWORD *)(v24 + 444);
              if ( v25 )
                goto LABEL_36;
            }
            else
            {
              if ( v25 )
              {
                if ( v25 == 3 )
                {
                  v28 = *(_BYTE *)(v24 + 430);
                  v10 = 0LL;
                  if ( (v28 & 1) != 0 )
                    goto LABEL_33;
                  do
                  {
                    v10 = (unsigned int)(v10 + 1);
                    v28 >>= 1;
                  }
                  while ( (v28 & 1) == 0 );
                  if ( (unsigned int)v10 < 6 )
LABEL_33:
                    v9 = *(_DWORD *)(v24 + 436) * v35[v10];
                  v25 = *(_DWORD *)(v24 + 444);
                }
                else
                {
                  v9 = 0;
                }
LABEL_36:
                if ( v25 == 3 && (unsigned int)v10 < 6 )
                  *(_DWORD *)(a3 + 4 * v10 + 40) += v9;
                continue;
              }
              v9 = 32 * *(_DWORD *)(v24 + 436);
            }
            *(_DWORD *)(a3 + 64) += v9;
          }
        }
      }
    }
  }
  *a5 = *(_DWORD *)(a3 + 4);
  sub_1C001A2E0(v13, (char *)a2, a1, 0x49504447u, 0);
  v29 = *(_QWORD *)(v13 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = *(_QWORD *)(v29 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
    *(_DWORD *)v30 = 1986284373;
    *(_QWORD *)(v30 + 8) = a2;
    *(_QWORD *)(v30 + 16) = 0LL;
    *(_QWORD *)(v30 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v29 + 1576), 16, 1, 0);
  return 0LL;
}

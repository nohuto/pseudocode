/*
 * XREFs of PpmHvSnapPerformanceAccumulation
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 *     PpmResetPerfTimes
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HvlGetReferenceTime
 *     HvlGetStatsUpdateCounter
 *     HvlpGetLpcbByLpIndex
 */

char __fastcall PpmHvSnapPerformanceAccumulation(
        _QWORD *a1,
        char a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  __int64 *v5; // r15
  char v6; // bl
  __int64 v7; // rax
  __int64 v9; // r13
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int *LpcbByLpIndex; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // r12
  char *v16; // rsi
  char v17; // r14
  __int64 v18; // rdx
  __int64 v19; // rcx
  void (__fastcall *v20)(__int64, __int64, char *, char *); // rax
  char StatsUpdateCounter; // al
  __int64 v22; // r14
  unsigned __int64 v23; // r8
  bool v24; // zf
  unsigned __int64 v25; // r15
  _QWORD *v26; // r11
  char *v27; // r9
  __int64 v28; // r10
  __int64 v29; // r12
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  unsigned __int64 *v33; // r9
  __int64 v34; // rax
  _QWORD *v35; // rcx
  char v37; // [rsp+30h] [rbp-61h] BYREF
  char v38; // [rsp+31h] [rbp-60h]
  unsigned int v39; // [rsp+34h] [rbp-5Dh]
  unsigned __int64 v40; // [rsp+38h] [rbp-59h] BYREF
  __int64 v41; // [rsp+40h] [rbp-51h]
  unsigned __int64 v42; // [rsp+48h] [rbp-49h] BYREF
  __int64 v43; // [rsp+50h] [rbp-41h]
  unsigned __int64 ReferenceTime; // [rsp+58h] [rbp-39h]
  unsigned __int64 v45; // [rsp+60h] [rbp-31h]
  unsigned __int64 *v46; // [rsp+68h] [rbp-29h]
  __int64 v47; // [rsp+70h] [rbp-21h]
  char v48; // [rsp+80h] [rbp-11h] BYREF
  char v49; // [rsp+88h] [rbp-9h] BYREF

  v5 = a1 + 12;
  v6 = 0;
  v47 = a5;
  v7 = a1[1];
  v46 = a4;
  v45 = a3;
  v38 = a2;
  v9 = 2LL;
  v10 = *(_DWORD *)(v7 + 20);
  v39 = v10;
  v37 = 0;
  v40 = 0LL;
  v42 = 0LL;
  while ( 1 )
  {
    while ( HvlGetStatsUpdateCounter(v10, (__int64)&v40, (__int64)&v37) )
    {
      ;
    }
    ReferenceTime = HvlGetReferenceTime(v12, v11);
    LpcbByLpIndex = HvlpGetLpcbByLpIndex(v10);
    if ( LpcbByLpIndex )
    {
      v14 = *((_QWORD *)LpcbByLpIndex + 4);
      v41 = *(_QWORD *)(v14 + 8LL * (unsigned int)qword_140D17BA8);
      v43 = *(_QWORD *)(v14 + 8LL * HIDWORD(qword_140D17BA8));
    }
    else
    {
      v41 = 0LL;
      v43 = 0LL;
    }
    v15 = v40;
    v16 = &v48;
    v17 = v38;
    do
    {
      v18 = *v5;
      if ( *v5 )
      {
        if ( v15 <= a1[10] )
        {
          *((_DWORD *)v16 + 2) = *(_DWORD *)(v18 + 24);
          *((_QWORD *)v16 - 1) = *(_QWORD *)(v18 + 16);
          *(_QWORD *)v16 = *(_QWORD *)(v18 + 8);
        }
        else
        {
          v19 = *(_QWORD *)(v18 + 40);
          v20 = *(void (__fastcall **)(__int64, __int64, char *, char *))v18;
          if ( *(_BYTE *)(v18 + 33) )
          {
            LOBYTE(v18) = v17;
            v20(v19, v18, v16 - 8, v16);
          }
          else
          {
            ((void (__fastcall *)(__int64, char *))v20)(v19, v16 + 8);
          }
        }
      }
      ++v5;
      v16 += 24;
      --v9;
    }
    while ( v9 );
    v10 = v39;
    StatsUpdateCounter = HvlGetStatsUpdateCounter(v39, (__int64)&v42, (__int64)&v37);
    v22 = v41;
    v9 = 2LL;
    v5 = a1 + 12;
    if ( !StatsUpdateCounter )
    {
      v23 = v42;
      v5 = a1 + 12;
      if ( v42 == v40 )
      {
        break;
      }
    }
  }
  if ( v37 && ReferenceTime > v42 )
  {
    v23 = ReferenceTime;
    v22 = ReferenceTime - v42 + v41;
  }
  if ( v23 >= v45 )
  {
    a1[10] = v23;
    v25 = v23 - v22 - a1[11];
    v24 = v23 - v22 == a1[11];
    a1[11] = v23 - v22;
    if ( !v24 )
    {
      v26 = a1 + 15;
      v27 = &v49;
      do
      {
        v28 = *(v26 - 3);
        if ( v28 )
        {
          if ( *(_BYTE *)(v28 + 33) )
          {
            v29 = *((_QWORD *)v27 - 2);
            v30 = *(_QWORD *)(v28 + 16);
            if ( v29 != v30 )
            {
              v31 = *((_QWORD *)v27 - 1) - *(_QWORD *)(v28 + 8);
              *(_QWORD *)(v28 + 16) = v29;
              *(_QWORD *)(v28 + 8) = *((_QWORD *)v27 - 1);
              *(_DWORD *)(v28 + 24) = v31 * (unsigned __int64)*(unsigned int *)(v28 + 36) / (v29 - v30);
            }
            *(_DWORD *)v27 = *(_DWORD *)(v28 + 24);
          }
          *v26 += v25 * *(unsigned int *)v27;
        }
        ++v26;
        v27 += 24;
        --v9;
      }
      while ( v9 );
    }
    if ( a1[12] )
    {
      v32 = a1[15];
    }
    else if ( a1[13] )
    {
      v32 = a1[16];
    }
    else
    {
      v32 = 100LL * a1[14];
    }
    v33 = v46;
    v46[3] = v32;
    if ( a1[13] )
    {
      v32 = a1[16];
    }
    v34 = v43;
    v6 = 1;
    v33[4] = v32;
    v35 = (_QWORD *)v47;
    *v33 = v23;
    v33[1] = v23 - v22;
    *v35 = v34;
  }
  return v6;
}

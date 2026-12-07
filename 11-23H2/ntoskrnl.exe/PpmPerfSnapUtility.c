/*
 * XREFs of PpmPerfSnapUtility
 * Callers:
 *     PpmCheckSnapAllUtility
 * Callees:
 *     Feature_MultiCoreClasses__private_IsEnabledPreCheck
 *     Feature_MultiCoreClasses__private_ReportDeviceUsage
 *     memmove
 */

void __fastcall PpmPerfSnapUtility(__int64 a1)
{
  __int64 v1; // rdi
  _DWORD *v3; // rbx
  __int64 v4; // rbp
  _QWORD *v5; // rsi
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  int v12; // r8d
  unsigned int v13; // eax
  unsigned __int64 v14; // rcx
  char v15; // cl
  unsigned __int64 v16; // rcx
  char v17; // cl
  unsigned __int64 v18; // rcx
  char v19; // cl
  unsigned __int64 v20; // rcx
  char v21; // cl
  __int64 v22; // rbp
  __int64 v23; // rdi
  unsigned int i; // r15d
  signed int v25; // r14d
  __int64 v26; // r12
  __int64 v27; // rdx
  unsigned __int8 v28; // al
  unsigned int v29; // r9d
  unsigned int k; // r8d
  __int64 v31; // rax
  unsigned int v32; // r9d
  unsigned int j; // r8d
  __int64 v34; // rax
  unsigned int v35; // r9d
  unsigned int m; // eax
  __int64 v37; // rcx
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  char v41; // cl
  unsigned __int64 v42; // rax
  char v43; // cl
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rax
  __int64 v46; // [rsp+20h] [rbp-68h]
  unsigned __int64 v47; // [rsp+28h] [rbp-60h]
  __int64 v48; // [rsp+30h] [rbp-58h]
  __int16 v49; // [rsp+90h] [rbp+8h]
  int v50; // [rsp+98h] [rbp+10h]
  unsigned __int64 v51; // [rsp+A0h] [rbp+18h]
  __int64 v52; // [rsp+A8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 16);
  v52 = v1;
  if ( v1 )
  {
    v3 = *(_DWORD **)(v1 + 152);
    v4 = *(_QWORD *)(a1 + 8);
    v5 = *(_QWORD **)(v1 + 88);
    v6 = *(_QWORD *)v3 - *v5;
    v7 = *(_QWORD *)(v1 + 104) - *(_QWORD *)(v1 + 40);
    v8 = v7;
    v9 = *(_QWORD *)(v1 + 96) - *(_QWORD *)(v1 + 32);
    v48 = v9;
    v47 = v7;
    if ( !v7 )
    {
      v8 = 1LL;
    }
    v51 = *(_QWORD *)v3 - *v5;
    v46 = v4;
    v10 = (*(_QWORD *)(v1 + 128) - *(_QWORD *)(v1 + 64)) / v8;
    v11 = v51;
    v12 = v10;
    v50 = v10;
    if ( !v6 )
    {
      v11 = 1LL;
    }
    v13 = (unsigned __int8)(100LL * (*((_QWORD *)v3 + 1) - v5[1]) / v11);
    if ( v13 > 0x64 )
    {
      LOWORD(v13) = 100;
    }
    v49 = v13;
    if ( !v12 )
    {
      if ( v4 )
      {
        v50 = *(_DWORD *)(v4 + 120);
      }
      else
      {
        v50 = 100;
      }
    }
    if ( *(_BYTE *)(a1 + 68) )
    {
      v14 = *(_QWORD *)v3 - *v5;
      if ( !v6 )
      {
        v14 = 1LL;
      }
      v15 = 100LL * (*((_QWORD *)v3 + 2) - v5[2]) / v14;
      if ( (unsigned __int8)v15 > 0x64u )
      {
        v15 = 100;
      }
      *(_BYTE *)(v1 + 232) = v15;
      v16 = v6;
      if ( !v6 )
      {
        v16 = 1LL;
      }
      v17 = 100LL * (*((_QWORD *)v3 + 3) - v5[3]) / v16;
      if ( (unsigned __int8)v17 > 0x64u )
      {
        v17 = 100;
      }
      *(_BYTE *)(v1 + 233) = v17;
      v18 = v6;
      if ( !v6 )
      {
        v18 = 1LL;
      }
      v19 = 100LL * (*((_QWORD *)v3 + 4) - v5[4]) / v18;
      if ( (unsigned __int8)v19 > 0x64u )
      {
        v19 = 100;
      }
      *(_BYTE *)(v1 + 234) = v19;
      v20 = v6;
      if ( !v6 )
      {
        v20 = 1LL;
      }
      v21 = 100LL * (*((_QWORD *)v3 + 5) - v5[5]) / v20;
      if ( (unsigned __int8)v21 > 0x64u )
      {
        v21 = 100;
      }
      v22 = 0LL;
      *(_BYTE *)(v1 + 235) = v21;
      v23 = 0LL;
      for ( i = 0; i < 7; ++i )
      {
        v25 = 0;
        v26 = 2LL * (int)i;
        do
        {
          Feature_MultiCoreClasses__private_IsEnabledPreCheck();
          if ( PpmHeteroMultiClassParkingEnabled )
          {
            v27 = v25 + v26;
            if ( KiDynamicHeteroCpuPolicy[v27] == 1 || KiDynamicHeteroCpuPolicy[v25 + v26] == 2 )
            {
              v28 = KiMultiCoreHeteroUpperArchThreshold[v27];
            }
            else if ( (unsigned int)(KiDynamicHeteroCpuPolicy[v25 + v26] - 3) < 2 )
            {
              v28 = KiMultiCoreHeteroLowerArchThreshold[v27];
            }
            else
            {
              v28 = -1;
            }
            if ( v28 <= *(_BYTE *)(a1 + 88) )
            {
              if ( v28 == *(_BYTE *)(a1 + 88) )
              {
                v32 = v3[12];
                for ( j = 0; j < v32; v22 += *(_QWORD *)&v3[2 * v34 + 14] - v5[v34 + 7] )
                {
                  v34 = v32 * (v25 + 2 * i) + j++;
                }
              }
            }
            else
            {
              v29 = v3[12];
              for ( k = 0; k < v29; v23 += *(_QWORD *)&v3[2 * v31 + 14] - v5[v31 + 7] )
              {
                v31 = v29 * (v25 + 2 * i) + k++;
              }
            }
          }
          else if ( KiDynamicHeteroCpuPolicy[v26 + v25] != 3 )
          {
            v35 = v3[12];
            for ( m = 0; m < v35; v23 += *(_QWORD *)&v3[2 * v37 + 14] - v5[v37 + 7] )
            {
              v37 = v35 * (v25 + 2 * i) + m++;
            }
          }
          ++v25;
        }
        while ( (unsigned int)v25 < 2 );
      }
      v38 = v51;
      v7 = v47;
      v9 = v48;
      v39 = v51;
      if ( !v51 )
      {
        v39 = 1LL;
      }
      v40 = 100 * v23;
      v1 = v52;
      v41 = v40 / v39;
      if ( (unsigned __int8)v41 > 0x64u )
      {
        v41 = 100;
      }
      *(_BYTE *)(v52 + 236) = v41;
      if ( !v51 )
      {
        v38 = 1LL;
      }
      v42 = 100 * v22;
      v4 = v46;
      v43 = v42 / v38;
      if ( (unsigned __int8)v43 > 0x64u )
      {
        v43 = 100;
      }
      *(_BYTE *)(v52 + 237) = v43;
    }
    else
    {
      Feature_MultiCoreClasses__private_ReportDeviceUsage();
      if ( PpmHeteroMultiClassParkingEnabled )
      {
        *(_BYTE *)(v1 + 237) = 100;
      }
    }
    *(_WORD *)(a1 + 60) = v49;
    if ( v4 )
    {
      v44 = v7;
      if ( !v7 )
      {
        v44 = 1LL;
      }
      v45 = (*(_QWORD *)(v1 + 120) - *(_QWORD *)(v1 + 56)) / v44;
      if ( !(_DWORD)v45 )
      {
        LODWORD(v45) = *(_DWORD *)(v4 + 116);
      }
      *(_DWORD *)(v4 + 116) = v45;
      *(_DWORD *)(v4 + 120) = v50;
    }
    *(_OWORD *)(v1 + 32) = *(_OWORD *)(v1 + 96);
    *(_OWORD *)(v1 + 48) = *(_OWORD *)(v1 + 112);
    *(_OWORD *)(v1 + 64) = *(_OWORD *)(v1 + 128);
    *(_QWORD *)(v1 + 80) = *(_QWORD *)(v1 + 144);
    memmove(v5, v3, 112 * v3[12] + 56);
    if ( *(_BYTE *)(a1 + 68) )
    {
      *(_QWORD *)(a1 + 104) += v7;
      *(_QWORD *)(a1 + 112) += v9;
    }
  }
}

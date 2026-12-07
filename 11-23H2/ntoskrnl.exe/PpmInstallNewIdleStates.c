/*
 * XREFs of PpmInstallNewIdleStates
 * Callers:
 *     PpmIdleInstallDefaultStates
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAddProcessorAffinityEx
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset
 *     PpmDeepestHardwareIdleState
 *     PpmResetIdlePolicy
 *     PpmUpdateProcessorIdleAccounting
 */

__int64 __fastcall PpmInstallNewIdleStates(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rbp
  int v9; // esi
  _DWORD *v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // r12d
  unsigned int v14; // r13d
  unsigned int v15; // ecx
  _DWORD *Pool2; // rax
  _DWORD *v17; // rdi
  char *v18; // rdx
  char *v19; // rsi
  unsigned int v20; // r13d
  unsigned int *v21; // r12
  __int64 v22; // r14
  _DWORD *v23; // rsi
  char *v24; // r15
  unsigned int *v25; // rcx
  __int64 v26; // rsi
  bool v27; // zf
  _DWORD *v28; // r14
  unsigned int v29; // eax
  __int64 v30; // rbp
  __int64 v31; // r13
  __int64 v32; // rcx
  __int64 v34; // rdx
  unsigned int v35; // r8d
  __int64 v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  char v40; // [rsp+20h] [rbp-188h]
  unsigned int v41; // [rsp+2Ch] [rbp-17Ch]
  __int64 v44; // [rsp+40h] [rbp-168h]
  __int64 *v45; // [rsp+48h] [rbp-160h]
  _DWORD v46[68]; // [rsp+50h] [rbp-158h] BYREF

  memset(&v46[2], 0, 0x100uLL);
  v6 = 0;
  v7 = a1 + 33600;
  v45 = (__int64 *)(a1 + 33600);
  if ( a3 != 1 || !*(_QWORD *)v7 )
  {
    if ( *(_QWORD *)v7 )
    {
      v40 = *(_BYTE *)(*(_QWORD *)v7 + 1LL);
      PpmUpdateProcessorIdleAccounting((_QWORD *)(a1 + 33600));
    }
    else
    {
      v40 = 0;
    }
    v8 = *(unsigned int *)(a2 + 116);
    if ( (_DWORD)v8 )
    {
      v9 = 0;
      if ( *(_BYTE *)(a2 + 19) == 1 )
      {
        v10 = (_DWORD *)(a2 + 120);
        v11 = (unsigned int)v8;
        do
        {
          v12 = v9 + 1;
          if ( (*v10 & 0x100) != 0 )
          {
            v12 = v9;
          }
          v10 += 8;
          v9 = v12;
          --v11;
        }
        while ( v11 );
      }
      v13 = (344 * v8 + 1115) & 0xFFFFFFFC;
      v14 = v13 + 8 * *(_DWORD *)(a2 + 112);
      v41 = v14 + 24 * v9;
      v15 = (((v41 + 1008 * v8 + 47) & 0xFFFFFFF8) + 4 * v8 + 15) & 0xFFFFFFF8;
      if ( PpmIdleVetoList )
      {
        v15 += (*((_DWORD *)PpmIdleVetoList + 1) * (_DWORD)v8) << 6;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'iMPP');
      v44 = (__int64)Pool2;
      v17 = Pool2;
      if ( Pool2 )
      {
        Pool2[11] = a3;
        *((_QWORD *)Pool2 + 6) = *(_QWORD *)(a2 + 72);
        *(_BYTE *)Pool2 = *(_BYTE *)(a2 + 19);
        *((_BYTE *)Pool2 + 2) = *(_BYTE *)(a2 + 16);
        *((_BYTE *)Pool2 + 16) = *(_BYTE *)(a2 + 18);
        Pool2[18] = 0;
        Pool2[10] = v8;
        *((_QWORD *)Pool2 + 76) = *(_QWORD *)(a2 + 24);
        *((_QWORD *)Pool2 + 79) = *(_QWORD *)(a2 + 40);
        *((_QWORD *)Pool2 + 80) = *(_QWORD *)(a2 + 48);
        *((_QWORD *)Pool2 + 81) = *(_QWORD *)(a2 + 56);
        *((_QWORD *)Pool2 + 78) = *(_QWORD *)(a2 + 80);
        *((_QWORD *)Pool2 + 77) = *(_QWORD *)(a2 + 64);
        *((_QWORD *)Pool2 + 82) = *(_QWORD *)(a2 + 88);
        *((_QWORD *)Pool2 + 83) = *(_QWORD *)(a2 + 32);
        *((_QWORD *)Pool2 + 84) = *(_QWORD *)(a2 + 96);
        *((_QWORD *)Pool2 + 85) = *(_QWORD *)(a2 + 104);
        *((_QWORD *)Pool2 + 86) = *(_QWORD *)(a2 + 8);
        Pool2[186] = *(_DWORD *)(a2 + 112);
        Pool2[272] = 1;
        *((_QWORD *)Pool2 + 94) = (char *)Pool2 + v13;
        *((_QWORD *)Pool2 + 138) = Pool2 + 274;
        if ( v9 )
        {
          v18 = (char *)Pool2 + v14;
          Pool2[264] = v9;
          *((_QWORD *)Pool2 + 133) = v18;
          v19 = &v18[24 * v9];
        }
        else
        {
          v19 = 0LL;
        }
        *((_QWORD *)Pool2 + 10) = 2097184LL;
        memset(Pool2 + 22, 0, 0x100uLL);
        v20 = 0;
        v21 = (unsigned int *)(v19 + 4);
        v22 = a2 + 120;
        v23 = v17 + 344;
        v24 = (char *)v17 + ((((v41 + 1008 * (_DWORD)v8 + 47) & 0xFFFFFFF8) + 4 * (_DWORD)v8 + 15) & 0xFFFFFFF8);
        do
        {
          *(_OWORD *)v23 = *(_OWORD *)(v22 + 16);
          *((_QWORD *)v23 - 33) = 2097153LL;
          memset(v23 - 64, 0, 0x100uLL);
          *((_BYTE *)v23 + 72) = (*(_DWORD *)v22 >> 3) & 0xF;
          *((_BYTE *)v23 + 74) = *(_BYTE *)v22 & 1;
          *((_BYTE *)v23 + 75) = (*(_DWORD *)v22 & 4) != 0;
          *((_BYTE *)v23 + 76) = (*(_DWORD *)v22 & 2) != 0;
          if ( *(int *)v22 < 0 )
          {
            v23[7] = 1;
            *((_BYTE *)v23 + 73) = 1;
          }
          *((_BYTE *)v23 + 77) = (*(_DWORD *)v22 & 0x80) != 0;
          *((_BYTE *)v23 + 78) = BYTE1(*(_DWORD *)v22) & 1;
          *((_BYTE *)v23 + 79) = (*(_DWORD *)v22 & 0x40000000) != 0;
          v23[4] = *(_DWORD *)(v22 + 4);
          v23[6] = *(_DWORD *)(v22 + 12);
          v23[5] = *(_DWORD *)(v22 + 8);
          *((_QWORD *)v23 + 6) = v23 + 10;
          *((_QWORD *)v23 + 5) = v23 + 10;
          if ( v20 && PpmIdleDisableStatesAtBoot == 2 )
          {
            v23[8] = 0x80000000;
          }
          v25 = (unsigned int *)PpmIdleVetoList;
          if ( PpmIdleVetoList )
          {
            v23[15] = *((_DWORD *)PpmIdleVetoList + 1);
            *((_QWORD *)v23 + 8) = v24;
            v24 += 64 * (unsigned __int64)v25[1];
          }
          if ( v21 != (unsigned int *)4 && (*(_DWORD *)v22 & 0x100) == 0 )
          {
            v21 -= 6;
            *((_BYTE *)v21 - 3) = 1;
            *v21 = v20;
          }
          ++v20;
          v23 += 86;
          v22 += 32LL;
        }
        while ( v20 < (unsigned int)v8 );
        v26 = v44 + v41;
        v27 = PpmIdleVetoList == 0LL;
        *(_QWORD *)(v44 + 1040) = v44 + ((v41 + 1008 * (_DWORD)v8 + 47) & 0xFFFFFFF8);
        *(_DWORD *)v26 = v8;
        if ( !v27 )
        {
          v37 = (__int64 *)(v26 + 208);
          v38 = v8;
          v39 = v44 + 1408;
          do
          {
            *v37 = v39;
            v39 += 344LL;
            v37 += 126;
            --v38;
          }
          while ( v38 );
        }
        KxAcquireSpinLock(&PpmIdleVetoLock);
        v28 = (_DWORD *)*v45;
        *v45 = v44;
        KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
        if ( v40 )
        {
          *(_DWORD *)(v44 + 36) = v28[9];
        }
        if ( !v28 || (v29 = v28[6], v29 >= (unsigned int)v8) )
        {
          v29 = 0;
        }
        *(_DWORD *)(v44 + 24) = v29;
        *(_BYTE *)(v44 + 1) = v40;
        v30 = v45[1];
        v45[1] = v26;
        if ( v30 )
        {
          v34 = *(_QWORD *)(v30 + 24);
          v35 = 0;
          for ( *(_QWORD *)(v26 + 24) = v34; v35 < *(_DWORD *)v30; *(_QWORD *)(v26 + 24) = v34 )
          {
            v36 = v35++;
            v34 += *(_QWORD *)(1008 * v36 + v30 + 40);
          }
          v31 = a1;
        }
        else
        {
          v31 = a1;
          *(_QWORD *)(v26 + 24) = KeMaximumIncrement * (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 24) + 652LL);
        }
        PpmResetIdlePolicy((__int64)v45);
        if ( v30 )
        {
          *(_DWORD *)(v26 + 8) = *(_DWORD *)(v30 + 8) + 1;
        }
        v46[0] = 2097153;
        memset(&v46[1], 0, 0x104uLL);
        KeAddProcessorAffinityEx((unsigned __int16 *)v46, *(_DWORD *)(v31 + 36));
        LOBYTE(v32) = PpmDeepestHardwareIdleState(v44);
        ((void (__fastcall *)(__int64, _DWORD *))off_140C01AB8[0])(v32, v46);
        if ( *(_DWORD *)(v44 + 44) != 1 && *(_BYTE *)v44 == 1 )
        {
          PpmIdleDurationExpirationTimeout = (unsigned int)(10000 * PpmIdleDurationExpirationTimeoutMs);
        }
        if ( v28 )
        {
          ExFreePoolWithTag(v28, 'iMPP');
        }
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v6;
}

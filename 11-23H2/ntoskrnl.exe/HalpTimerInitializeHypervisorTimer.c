/*
 * XREFs of HalpTimerInitializeHypervisorTimer
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalpFindTimer
 *     HalpHvBuildDeviceId
 *     HalpInterruptApplyOverrides
 *     HalpInterruptGsiToLine
 *     HalpInterruptSetRemappedLineState
 *     HalpIsPartitionCpuManager
 *     HalpTimerEnableHypervisorTimer
 *     HalpTimerInitialize
 *     HalpTimerTestHypervisorTimer
 */

void HalpTimerInitializeHypervisorTimer()
{
  ULONG_PTR *Timer; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  char v10; // r15
  unsigned int *v11; // r12
  int v12; // esi
  int v13; // r14d
  _DWORD *v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // eax
  bool v21; // [rsp+38h] [rbp-39h] BYREF
  int v22; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v23; // [rsp+40h] [rbp-31h] BYREF
  int v24; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-21h] BYREF
  _DWORD v26[6]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v27; // [rsp+70h] [rbp-1h]
  __int64 v28; // [rsp+78h] [rbp+7h]
  __int64 v29; // [rsp+80h] [rbp+Fh]
  __int64 v30; // [rsp+88h] [rbp+17h]
  __int128 v31; // [rsp+90h] [rbp+1Fh] BYREF

  v25 = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  v21 = 0;
  if ( HalpIsPartitionCpuManager() )
  {
    if ( qword_140C625A0 )
    {
      _RAX = 1073741830LL;
      __asm { cpuid }
      if ( (_RAX & 0x100) != 0 )
      {
        Timer = HalpFindTimer(3, 32, 24576, 3840, 0);
        v6 = (__int64)Timer;
        if ( Timer )
        {
          if ( (int)HalpTimerInitialize((__int64)Timer) >= 0 )
          {
            *(_DWORD *)(v6 + 184) |= 4u;
            HalpHypervisorHpet = v6;
            v9 = HalpTimerTestHypervisorTimer(v6, &v21, v7, v8);
            HalpHypervisorHpet = 0LL;
            if ( v9 >= 0 )
            {
              v10 = 0;
              v11 = *(unsigned int **)(v6 + 72);
              v12 = 1;
              v13 = 0;
              if ( v21 )
              {
                v14 = *(_DWORD **)(v6 + 288);
                v15 = v14[1];
                HIWORD(v22) = *v14 >> 8;
                BYTE1(v22) = *(_BYTE *)v14;
                LOBYTE(v22) = (8 * *((_BYTE *)v14 + 4)) | (v15 >> 5) & 7;
                HalpHvBuildDeviceId((__int64)&v22, v14 + 2, 0, (__int64)&v25);
              }
              else
              {
                v17 = *(_DWORD *)(v6 + 224);
                if ( (v17 & 0x200) != 0 )
                {
                  if ( (int)HalpInterruptGsiToLine(*(_DWORD *)(v6 + 88), &v23) < 0 )
                  {
                    return;
                  }
                  v10 = *((_BYTE *)v11 + 4);
                }
                else if ( (v17 & 0x100) != 0 )
                {
                  v18 = *(_DWORD *)(v6 + 84);
                  if ( v18 >= 8 )
                  {
                    LODWORD(v23) = 45057;
                    v18 -= 8;
                  }
                  else
                  {
                    LODWORD(v23) = 45056;
                  }
                  HIDWORD(v23) = v18;
                }
                v22 = *(_DWORD *)(v6 + 96);
                v24 = *(_DWORD *)(v6 + 92);
                HalpInterruptApplyOverrides(&v23, &v24, &v22);
                v12 = v22;
                v13 = v24;
                v25 = 0x8000000000000000uLL;
                LOBYTE(v25) = v23;
              }
              LOBYTE(v16) = v10;
              if ( (int)((__int64 (__fastcall *)(_QWORD, unsigned __int64, __int64, __int128 *))qword_140C625A0)(
                          *v11,
                          v25,
                          v16,
                          &v31) >= 0 )
              {
                if ( v21 )
                {
                  *(_DWORD *)(v6 + 236) = 0;
                  *(_DWORD *)(v6 + 232) = DWORD2(v31);
                  *(_QWORD *)(v6 + 240) = HIDWORD(v31);
                  v20 = *(_DWORD *)(v6 + 184) | 0x10;
LABEL_24:
                  HalpHypervisorHpet = v6;
                  *(_DWORD *)(v6 + 184) = v20 | 0x40;
                  HalpTimerEnableHypervisorTimer();
                  return;
                }
                v26[4] = -1;
                v28 = *((_QWORD *)&v31 + 1);
                v26[1] = 0;
                v27 = 8LL;
                v29 = 0LL;
                v30 = 212LL;
                v26[0] = v13;
                v26[2] = v12;
                v26[3] = 0;
                v26[5] = 1;
                if ( (int)HalpInterruptSetRemappedLineState((int *)&v23, (__int64)v26, v19) >= 0 )
                {
                  v20 = *(_DWORD *)(v6 + 184) & 0xFFFFFFEF;
                  goto LABEL_24;
                }
              }
            }
          }
        }
      }
    }
  }
}

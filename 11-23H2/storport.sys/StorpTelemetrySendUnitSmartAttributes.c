/*
 * XREFs of StorpTelemetrySendUnitSmartAttributes
 * Callers:
 *     StorpDeviceHealthWorkItemRoutine
 * Callees:
 *     McTemplateK0quuujjzssssxqtqbr14_EtwWriteTransfer
 *     memset_0
 *     RaidAllocatePool
 *     StorpTelemetryLogUnitSmartAttributesCriticalData
 *     StorpTelemetryLogUnitSmartAttributesMeasures
 *     StorpTelemetrySmartCommand
 */

void __fastcall StorpTelemetrySendUnitSmartAttributes(__int64 a1)
{
  const char *v2; // rdi
  _DWORD *Pool; // rax
  _DWORD *v4; // r14
  NTSTATUS v5; // eax
  int v6; // eax
  char *v7; // rbx
  char *v8; // rdx
  bool v9; // cf
  _WORD *v10; // r15
  unsigned __int16 *v11; // rdx
  __int64 v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rdx
  const char *v30; // rbx
  int v31; // [rsp+70h] [rbp-B0h]
  int v32; // [rsp+88h] [rbp-98h]
  _QWORD v33[2]; // [rsp+A0h] [rbp-80h] BYREF
  __int16 v34; // [rsp+B0h] [rbp-70h]
  int v35; // [rsp+B4h] [rbp-6Ch]
  __int16 v36; // [rsp+B8h] [rbp-68h]
  char v37; // [rsp+BAh] [rbp-66h]
  unsigned __int64 v38; // [rsp+C0h] [rbp-60h]
  unsigned __int64 v39; // [rsp+C8h] [rbp-58h]
  unsigned __int64 v40; // [rsp+D0h] [rbp-50h]
  unsigned __int64 v41; // [rsp+D8h] [rbp-48h]
  unsigned __int64 v42; // [rsp+E0h] [rbp-40h]
  unsigned __int64 v43; // [rsp+E8h] [rbp-38h]
  unsigned __int64 v44; // [rsp+F0h] [rbp-30h]
  unsigned __int64 v45; // [rsp+F8h] [rbp-28h]
  unsigned __int64 v46; // [rsp+100h] [rbp-20h]
  unsigned __int64 v47; // [rsp+108h] [rbp-18h]
  unsigned __int64 v48; // [rsp+110h] [rbp-10h]
  unsigned __int64 v49; // [rsp+118h] [rbp-8h]

  memset_0(v33, 0, 0x80uLL);
  v2 = 0LL;
  if ( (*(_DWORD *)(a1 + 2040) & 2) == 0 && !KeGetCurrentIrql() )
  {
    Pool = RaidAllocatePool(POOL_FLAG_PAGED, 0x22CuLL, 0x65546152u, *(void **)(a1 + 8));
    v4 = Pool;
    if ( Pool )
    {
      v35 = -1;
      v34 = -1;
      v36 = -1;
      v37 = -1;
      v38 = -1LL;
      v39 = -1LL;
      v40 = -1LL;
      v41 = -1LL;
      v42 = -1LL;
      v43 = -1LL;
      v44 = -1LL;
      v45 = -1LL;
      v46 = -1LL;
      v47 = -1LL;
      v48 = -1LL;
      v49 = -1LL;
      v5 = StorpTelemetrySmartCommand(a1, 218, Pool);
      if ( v5 < 0 )
      {
        goto LABEL_5;
      }
      v7 = (char *)v4 + (unsigned int)*v4;
      if ( *(_DWORD *)v7 < 8u )
      {
        goto LABEL_6;
      }
      if ( v7[19] == -12 && v7[20] == 44 )
      {
        *(_DWORD *)(a1 + 2040) |= 0x20u;
      }
      else
      {
        *(_DWORD *)(a1 + 2040) &= ~0x20u;
      }
      v5 = StorpTelemetrySmartCommand(a1, 208, v4);
      if ( v5 < 0 )
      {
LABEL_5:
        if ( v5 == STATUS_INSUFFICIENT_RESOURCES )
        {
LABEL_8:
          ExFreePoolWithTag(v4, 'eTaR');
          return;
        }
      }
      else
      {
        v8 = (char *)v4 + (unsigned int)*v4;
        v9 = *(_DWORD *)v7 < 0x200u;
        v33[0] = v8;
        v10 = v8 + 16;
        v33[1] = v8 + 16;
        if ( !v9 )
        {
          if ( v8 == (char *)-16LL )
          {
LABEL_54:
            if ( g_StorpTraceLoggingCriticalEventEnabledSetByRegistry == 1 && !g_StorpTraceLoggingCriticalEventEnabled
              || g_StorpTraceLoggingCriticalEventsLogged >= (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
            {
              goto LABEL_65;
            }
            if ( (*(_DWORD *)(a1 + 2040) & 0x20) != 0 )
            {
              g_StorpTraceLoggingCriticalEventEnabled = -1;
            }
            if ( *(_BYTE *)(a1 + 2044) )
            {
              g_StorpTraceLoggingCriticalEventEnabled = -1;
            }
            if ( (*(_BYTE *)(a1 + 450) & 2) != 0 )
            {
              g_StorpTraceLoggingCriticalEventEnabled = -1;
            }
            if ( g_StorpTraceLoggingCriticalEventEnabled )
            {
              StorpTelemetryLogUnitSmartAttributesCriticalData(a1, (__int64)v33);
            }
            else
            {
LABEL_65:
              StorpTelemetryLogUnitSmartAttributesMeasures(a1, (__int64)v33);
            }
            v28 = *(_QWORD *)(a1 + 152);
            if ( v28 )
            {
              v2 = (const char *)(v28 + 90);
            }
            else
            {
              v29 = *(_QWORD *)(a1 + 144);
              if ( v29 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 568LL) + 184LL) & 0x40) != 0 )
              {
                v2 = (const char *)(v29 + 41);
              }
            }
            if ( byte_1C0093A04 < 0 )
            {
              v30 = (const char *)&dword_1C0082784;
              if ( v2 )
              {
                v30 = v2;
              }
              McTemplateK0quuujjzssssxqtqbr14_EtwWriteTransfer(
                a1 + 186,
                a1 + 169,
                a1 + 160,
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
                *(_BYTE *)(a1 + 96),
                *(_BYTE *)(a1 + 97),
                *(_BYTE *)(a1 + 98),
                a1 + 2024,
                *(_QWORD *)(a1 + 24) + 5000LL,
                *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4656LL),
                (const char *)(a1 + 160),
                (const char *)(a1 + 169),
                (const char *)(a1 + 186),
                v30,
                v31,
                *v10,
                (*(_DWORD *)(a1 + 2040) & 0x20) != 0,
                v32,
                (__int64)v10);
            }
            goto LABEL_8;
          }
          v11 = (unsigned __int16 *)(v8 + 27);
          v12 = 30LL;
          while ( 1 )
          {
            v13 = *((unsigned __int8 *)v11 - 9);
            if ( v13 > 0xC1 )
            {
              v21 = v13 - 194;
              if ( !v21 )
              {
                v37 = *((_BYTE *)v11 - 4);
                goto LABEL_53;
              }
              v22 = v21 - 2;
              if ( !v22 )
              {
                v44 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                goto LABEL_53;
              }
              v23 = v22 - 1;
              if ( !v23 )
              {
                v45 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                goto LABEL_53;
              }
              v24 = v23 - 1;
              if ( !v24 )
              {
                v46 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                goto LABEL_53;
              }
              v25 = v24 - 3;
              if ( !v25 )
              {
                v47 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                goto LABEL_53;
              }
              v26 = v25 - 24;
              if ( v26 )
              {
                v27 = v26 - 5;
                if ( v27 )
                {
                  if ( v27 == 3 )
                  {
                    v49 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11
                                                                                              - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                  }
                }
                else
                {
                  v48 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                }
                goto LABEL_53;
              }
            }
            else if ( v13 != 193 )
            {
              v14 = v13 - 4;
              if ( v14 )
              {
                v15 = v14 - 1;
                if ( v15 )
                {
                  v16 = v15 - 4;
                  if ( v16 )
                  {
                    v17 = v16 - 1;
                    if ( v17 )
                    {
                      v18 = v17 - 173;
                      if ( v18 )
                      {
                        v19 = v18 - 1;
                        if ( v19 )
                        {
                          v20 = v19 - 3;
                          if ( v20 )
                          {
                            if ( v20 == 1 )
                            {
                              v43 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                            }
                          }
                          else
                          {
                            v42 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                          }
                        }
                        else
                        {
                          v41 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                        }
                      }
                      else
                      {
                        v40 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11
                                                                                                  - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                      }
                    }
                    else
                    {
                      v39 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11
                                                                                                - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                    }
                  }
                  else
                  {
                    v35 = *((_DWORD *)v11 - 1);
                  }
                }
                else
                {
                  v38 = *((unsigned __int8 *)v11 - 4) | ((*((unsigned __int8 *)v11 - 3) | ((*((unsigned __int8 *)v11 - 2) | ((*((unsigned __int8 *)v11 - 1) | ((unsigned __int64)*v11 << 8)) << 8)) << 8)) << 8);
                }
              }
              else
              {
                v34 = *(v11 - 2);
              }
              goto LABEL_53;
            }
            v36 = *(v11 - 2);
LABEL_53:
            v11 += 6;
            if ( !--v12 )
            {
              goto LABEL_54;
            }
          }
        }
      }
LABEL_6:
      v6 = *(_DWORD *)(a1 + 2040);
      if ( (v6 & 1) == 0 )
      {
        *(_DWORD *)(a1 + 2040) = v6 | 2;
      }
      goto LABEL_8;
    }
  }
}

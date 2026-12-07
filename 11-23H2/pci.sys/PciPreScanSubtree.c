/*
 * XREFs of PciPreScanSubtree
 * Callers:
 *     PciPreScanBus
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciDisableBridgeARIRaw
 *     PciFindOrCreateCfgAccessLog
 *     PciPreScanAddChildRequirementsToBridgeRequirements
 *     PciPreScanAdjustBridgeRequirements
 *     PciPreScanAllocateBridgeRaw
 *     PciPreScanIsDeviceCritical
 *     PciPreScanNextPopulatedSlot
 *     PciPreScanUpdateParent
 *     PciReadConfigRaw
 *     PciReadHeaderTypeRaw
 *     PciSetPowerStateRaw
 *     PciSriovBusNumbersRaw
 *     PciWriteCommandRegisterRaw
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_DDDdd
 *     WPP_RECORDER_SF_DDDi
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  unsigned __int8 v7; // r13
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 i; // r14
  unsigned int v12; // r8d
  unsigned int v13; // edx
  char v14; // r12
  char *BridgeRaw; // r15
  unsigned int v16; // r8d
  unsigned int v17; // edx
  int v18; // eax
  int v19; // esi
  int v20; // r13d
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // rax
  int MessageGuid; // [rsp+20h] [rbp-81h]
  char v26[8]; // [rsp+30h] [rbp-71h]
  __int64 v27; // [rsp+38h] [rbp-69h]
  char v28[8]; // [rsp+40h] [rbp-61h]
  __int64 v29; // [rsp+48h] [rbp-59h]
  char v31[4]; // [rsp+54h] [rbp-4Dh] BYREF
  __int64 v32; // [rsp+58h] [rbp-49h]
  __int64 v33; // [rsp+60h] [rbp-41h]
  _WORD v34[32]; // [rsp+70h] [rbp-31h] BYREF

  v32 = a2;
  v33 = a3;
  v7 = a4;
  memset(v34, 0, sizeof(v34));
  v10 = a3;
  for ( i = 0LL; ; i = *(_QWORD *)(i + 40) )
  {
    while ( *(_BYTE *)(v10 + 63) <= v7 )
    {
      if ( !PciPreScanNextPopulatedSlot(a1, v10) )
      {
        v21 = v32;
        *(_DWORD *)(*(_QWORD *)(v10 + 104) + 80LL) = *(unsigned __int8 *)(v10 + 96);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 68LL) = *(_BYTE *)(v10 + 63);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 69LL) = *(_BYTE *)(v10 + 63) - 1 + *(_BYTE *)(v10 + 97);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 73LL) = *(_BYTE *)(v10 + 97);
        if ( i )
        {
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v10,
            a1,
            *(_DWORD *)(v10 + 68),
            *(_DWORD *)(v10 + 52),
            1,
            *(_QWORD *)(i + 104),
            *(PVOID *)(v21 + 864));
        }
        if ( *(_BYTE *)(v10 + 133) )
        {
          v24 = *(_QWORD *)(v10 + 104);
          ++*(_BYTE *)(v10 + 99);
          ++*(_DWORD *)(v24 + 88);
        }
        PciPreScanAdjustBridgeRequirements(v10, *(void **)(v21 + 864));
        goto LABEL_23;
      }
      PciFindOrCreateCfgAccessLog(
        *(unsigned __int16 *)(v10 + 60),
        *(_BYTE *)(v10 + 63),
        *(_DWORD *)(v10 + 56) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v10 + 56) >> 5);
      v12 = *(_DWORD *)(v10 + 56);
      v13 = *(_DWORD *)(v10 + 72);
      ++*(_BYTE *)(v10 + 98);
      v14 = PciReadHeaderTypeRaw(a1, v13, v12) & 0x7F;
      BridgeRaw = 0LL;
      if ( v14 == 1 )
      {
        BridgeRaw = PciPreScanAllocateBridgeRaw(
                      a1,
                      v10,
                      *(_WORD *)(v10 + 60),
                      *(_BYTE *)(v10 + 63),
                      *(_DWORD *)(v10 + 56),
                      0,
                      0LL);
        if ( !BridgeRaw )
        {
          continue;
        }
      }
      v16 = *(_DWORD *)(v10 + 56);
      v17 = *(_DWORD *)(v10 + 72);
      *(_DWORD *)v31 = 0;
      v18 = PciSetPowerStateRaw(a1, v17, v16, 1, v31);
      v19 = *(_DWORD *)v31;
      v20 = v18;
      if ( BridgeRaw )
      {
        *((_DWORD *)BridgeRaw + 29) = *(_DWORD *)v31;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = *(_DWORD *)v31;
        if ( !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDdd(
            *(PVOID *)(v32 + 864),
            *(_DWORD *)(v10 + 56) & 0x1F,
            v8,
            v9,
            MessageGuid,
            *(_DWORD *)(v10 + 72));
        }
      }
      if ( v14 == 1 )
      {
        v7 = a4;
        i = v10;
        v10 = (__int64)BridgeRaw;
      }
      else
      {
        if ( !v14 )
        {
          if ( v20 >= 0 )
          {
            if ( v19 != 1 )
            {
              PciReadConfigRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), (unsigned __int8 *)v34, 0, 64);
              if ( LOBYTE(v34[5]) == 3 && v34[0] == 0x8086 && HIBYTE(v34[5]) == 12 && HIBYTE(v34[4]) == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v34[2] | 4);
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v34[2]);
              }
            }
            *(_BYTE *)(v10 + 121) |= PciPreScanIsDeviceCritical(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56));
            PciPreScanAddChildRequirementsToBridgeRequirements(
              v10,
              a1,
              *(_DWORD *)(v10 + 72),
              *(_DWORD *)(v10 + 56),
              0,
              *(_QWORD *)(v10 + 104),
              *(PVOID *)(v32 + 864));
          }
          *(_BYTE *)(v10 + 97) += PciSriovBusNumbersRaw(
                                    a1,
                                    *(_DWORD *)(v10 + 72),
                                    *(_DWORD *)(v10 + 56),
                                    *(_BYTE *)(v10 + 134));
        }
        v7 = a4;
        if ( v19 )
        {
          PciSetPowerStateRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v19, 0LL);
        }
      }
    }
    *(_BYTE *)(v10 + 98) = 1;
    v21 = v32;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      LODWORD(v29) = v7;
      *(_DWORD *)v28 = *(unsigned __int8 *)(v10 + 63);
      LODWORD(v27) = (*(_DWORD *)(v10 + 52) >> 5) & 7;
      *(_DWORD *)v26 = *(_DWORD *)(v10 + 52) & 0x1F;
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(v32 + 864),
        3u,
        4u,
        0xAu,
        (LPGUID)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
        *(_DWORD *)(v10 + 68),
        *(_QWORD *)v26,
        v27,
        *(_QWORD *)v28,
        v29);
    }
LABEL_23:
    v22 = *(_QWORD *)(v10 + 104);
    if ( !*(_QWORD *)(v22 + 120) )
    {
      if ( *(_BYTE *)(v10 + 135) )
      {
        if ( !*(_BYTE *)(v10 + 99) && !*(_BYTE *)(v10 + 133) && !*(_BYTE *)(v10 + 98) )
        {
          *(_QWORD *)(v22 + 120) = 0x100000LL;
          *(_QWORD *)(*(_QWORD *)(v10 + 104) + 128LL) = 0x100000LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            *(_QWORD *)v28 = *(_QWORD *)(*(_QWORD *)(v10 + 104) + 120LL);
            WPP_RECORDER_SF_DDDi(*(PVOID *)(v21 + 864), *(_DWORD *)(v10 + 52) & 0x1F, v8, v9, MessageGuid);
          }
        }
      }
    }
    if ( i )
    {
      PciPreScanUpdateParent(a1, i, v10, a5);
    }
    if ( *(_BYTE *)(v10 + 134) && *(_BYTE *)(v10 + 122) )
    {
      PciDisableBridgeARIRaw(a1, *(_DWORD *)(v10 + 68), *(_DWORD *)(v10 + 52));
    }
    v9 = *(unsigned int *)(v10 + 116);
    if ( (_DWORD)v9 )
    {
      PciSetPowerStateRaw(a1, *(_DWORD *)(v10 + 68), *(_DWORD *)(v10 + 52), v9, 0LL);
    }
    v23 = v33;
    if ( i && a5 )
    {
      *(_WORD *)(v10 + 62) = 0;
      *(_QWORD *)(v10 + 68) = 0LL;
      *(_BYTE *)(v10 + 64) = 0;
    }
    if ( v10 == v23 )
    {
      break;
    }
    v10 = i;
  }
}

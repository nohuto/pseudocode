/*
 * XREFs of PciPreScanSubtree @ 0x1C0051F18
 * Callers:
 *     PciPreScanBus @ 0x1C0053D38 (PciPreScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDDD @ 0x1C0004504 (WPP_RECORDER_SF_DDDDD.c)
 *     PciSetPowerStateRaw @ 0x1C0008C80 (PciSetPowerStateRaw.c)
 *     PciFindOrCreateCfgAccessLog @ 0x1C0009C70 (PciFindOrCreateCfgAccessLog.c)
 *     PciReadHeaderTypeRaw @ 0x1C0009DF0 (PciReadHeaderTypeRaw.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x1C0009E24 (WPP_RECORDER_SF_DDDdd_ea_1C0009E24.c)
 *     PciSriovBusNumbersRaw @ 0x1C000A208 (PciSriovBusNumbersRaw.c)
 *     PciReadConfigRaw @ 0x1C000ABA0 (PciReadConfigRaw.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciDisableBridgeARIRaw @ 0x1C001B234 (PciDisableBridgeARIRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C001B7E8 (PciWriteCommandRegisterRaw.c)
 *     WPP_RECORDER_SF_DDDi @ 0x1C002B9F8 (WPP_RECORDER_SF_DDDi.c)
 *     PciPreScanNextPopulatedSlot @ 0x1C0052230 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0052AB0 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0052FA4 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0053F90 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1C005B798 (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanUpdateParent @ 0x1C00796D4 (PciPreScanUpdateParent.c)
 */

char __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  unsigned __int8 v7; // r13
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 i; // r14
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // r9d
  char v15; // r12
  __int64 BridgeRaw; // r15
  unsigned int v17; // r8d
  unsigned int v18; // edx
  int v19; // eax
  int v20; // esi
  int v21; // r13d
  __int64 v22; // rsi
  _UNKNOWN **v23; // rax
  __int64 v24; // r15
  __int64 v25; // rax
  int v27; // [rsp+20h] [rbp-81h]
  __int64 v28; // [rsp+28h] [rbp-79h]
  __int64 v29; // [rsp+30h] [rbp-71h]
  __int64 v30; // [rsp+38h] [rbp-69h]
  __int64 v31; // [rsp+40h] [rbp-61h]
  __int64 v32; // [rsp+48h] [rbp-59h]
  int v34; // [rsp+54h] [rbp-4Dh] BYREF
  __int64 v35; // [rsp+58h] [rbp-49h]
  __int64 v36; // [rsp+60h] [rbp-41h]
  _WORD v37[32]; // [rsp+70h] [rbp-31h] BYREF

  v35 = a2;
  v36 = a3;
  v7 = a4;
  memset(v37, 0, sizeof(v37));
  v10 = a3;
  for ( i = 0LL; ; i = *(_QWORD *)(i + 40) )
  {
    while ( *(_BYTE *)(v10 + 63) <= v7 )
    {
      if ( !(unsigned __int8)PciPreScanNextPopulatedSlot(a1, v10) )
      {
        v22 = v35;
        *(_DWORD *)(*(_QWORD *)(v10 + 104) + 80LL) = *(unsigned __int8 *)(v10 + 96);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 68LL) = *(_BYTE *)(v10 + 63);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 69LL) = *(_BYTE *)(v10 + 63) - 1 + *(_BYTE *)(v10 + 97);
        *(_BYTE *)(*(_QWORD *)(v10 + 104) + 73LL) = *(_BYTE *)(v10 + 97);
        if ( i )
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v10,
            a1,
            *(_DWORD *)(v10 + 68),
            *(_DWORD *)(v10 + 52),
            1,
            *(_QWORD *)(i + 104),
            *(_QWORD *)(v22 + 864));
        if ( *(_BYTE *)(v10 + 133) )
        {
          v25 = *(_QWORD *)(v10 + 104);
          ++*(_BYTE *)(v10 + 99);
          ++*(_DWORD *)(v25 + 88);
        }
        PciPreScanAdjustBridgeRequirements(v10, *(_QWORD *)(v22 + 864));
        goto LABEL_23;
      }
      PciFindOrCreateCfgAccessLog(
        *(unsigned __int16 *)(v10 + 60),
        *(_BYTE *)(v10 + 63),
        *(_DWORD *)(v10 + 56) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v10 + 56) >> 5);
      v12 = *(unsigned int *)(v10 + 56);
      v13 = *(unsigned int *)(v10 + 72);
      ++*(_BYTE *)(v10 + 98);
      v15 = PciReadHeaderTypeRaw(a1, v13, v12) & 0x7F;
      BridgeRaw = 0LL;
      if ( v15 == 1 )
      {
        LOBYTE(v14) = *(_BYTE *)(v10 + 63);
        BridgeRaw = PciPreScanAllocateBridgeRaw(
                      a1,
                      v10,
                      *(unsigned __int16 *)(v10 + 60),
                      v14,
                      *(_DWORD *)(v10 + 56),
                      0,
                      0LL);
        if ( !BridgeRaw )
          continue;
      }
      v17 = *(_DWORD *)(v10 + 56);
      v18 = *(_DWORD *)(v10 + 72);
      v34 = 0;
      v19 = PciSetPowerStateRaw(a1, v18, v17, 1, &v34);
      v20 = v34;
      v21 = v19;
      if ( BridgeRaw )
        *(_DWORD *)(BridgeRaw + 116) = v34;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = v34;
        if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          WPP_RECORDER_SF_DDDdd(*(_QWORD *)(v35 + 864), *(_DWORD *)(v10 + 56) & 0x1F, v8, v9, v27);
      }
      if ( v15 == 1 )
      {
        v7 = a4;
        i = v10;
        v10 = BridgeRaw;
      }
      else
      {
        if ( !v15 )
        {
          if ( v21 >= 0 )
          {
            if ( v20 != 1 )
            {
              PciReadConfigRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), (unsigned __int8 *)v37, 0, 64);
              if ( LOBYTE(v37[5]) == 3 && v37[0] == 0x8086 && HIBYTE(v37[5]) == 12 && HIBYTE(v37[4]) == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v37[2] | 4);
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v37[2]);
              }
            }
            *(_BYTE *)(v10 + 121) |= PciPreScanIsDeviceCritical(
                                       a1,
                                       *(unsigned int *)(v10 + 72),
                                       *(unsigned int *)(v10 + 56));
            PciPreScanAddChildRequirementsToBridgeRequirements(
              v10,
              a1,
              *(_DWORD *)(v10 + 72),
              *(_DWORD *)(v10 + 56),
              0,
              *(_QWORD *)(v10 + 104),
              *(_QWORD *)(v35 + 864));
          }
          LOBYTE(v9) = *(_BYTE *)(v10 + 134);
          *(_BYTE *)(v10 + 97) += PciSriovBusNumbersRaw(
                                    a1,
                                    *(unsigned int *)(v10 + 72),
                                    *(unsigned int *)(v10 + 56),
                                    v9);
        }
        v7 = a4;
        if ( v20 )
          PciSetPowerStateRaw(a1, *(_DWORD *)(v10 + 72), *(_DWORD *)(v10 + 56), v20, 0LL);
      }
    }
    *(_BYTE *)(v10 + 98) = 1;
    v22 = v35;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LODWORD(v32) = v7;
      LODWORD(v31) = *(unsigned __int8 *)(v10 + 63);
      LODWORD(v30) = (*(_DWORD *)(v10 + 52) >> 5) & 7;
      LODWORD(v29) = *(_DWORD *)(v10 + 52) & 0x1F;
      LODWORD(v28) = *(_DWORD *)(v10 + 68);
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(v35 + 864),
        3u,
        4u,
        0xAu,
        (__int64)&WPP_298867fcb9dc389a0b05f20720588145_Traceguids,
        v28,
        v29,
        v30,
        v31,
        v32);
    }
LABEL_23:
    v23 = *(_UNKNOWN ***)(v10 + 104);
    if ( !v23[15] )
    {
      if ( *(_BYTE *)(v10 + 135) )
      {
        if ( !*(_BYTE *)(v10 + 99) && !*(_BYTE *)(v10 + 133) && !*(_BYTE *)(v10 + 98) )
        {
          v23[15] = (_UNKNOWN *)0x100000;
          *(_QWORD *)(*(_QWORD *)(v10 + 104) + 128LL) = 0x100000LL;
          v23 = &WPP_RECORDER_INITIALIZED;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v23) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
            if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
            {
              v31 = *(_QWORD *)(*(_QWORD *)(v10 + 104) + 120LL);
              LOBYTE(v23) = WPP_RECORDER_SF_DDDi(*(_QWORD *)(v22 + 864), *(_DWORD *)(v10 + 52) & 0x1F, v8, v9, v27);
            }
          }
        }
      }
    }
    if ( i )
    {
      LOBYTE(v9) = a5;
      LOBYTE(v23) = PciPreScanUpdateParent(a1, i, v10, v9);
    }
    if ( *(_BYTE *)(v10 + 134) && *(_BYTE *)(v10 + 122) )
      LOBYTE(v23) = PciDisableBridgeARIRaw(a1, *(unsigned int *)(v10 + 68), *(unsigned int *)(v10 + 52));
    v9 = *(unsigned int *)(v10 + 116);
    if ( (_DWORD)v9 )
      LOBYTE(v23) = PciSetPowerStateRaw(a1, *(_DWORD *)(v10 + 68), *(_DWORD *)(v10 + 52), v9, 0LL);
    v24 = v36;
    if ( i && a5 )
    {
      *(_WORD *)(v10 + 62) = 0;
      *(_QWORD *)(v10 + 68) = 0LL;
      *(_BYTE *)(v10 + 64) = 0;
    }
    if ( v10 == v24 )
      break;
    v10 = i;
  }
  return (char)v23;
}

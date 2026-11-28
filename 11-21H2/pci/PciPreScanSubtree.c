/*
 * XREFs of PciPreScanSubtree @ 0x1C0051BA4
 * Callers:
 *     PciPreScanBus @ 0x1C00585CC (PciPreScanBus.c)
 * Callees:
 *     PciSetPowerStateRaw @ 0x1C0005FE8 (PciSetPowerStateRaw.c)
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C0007124 (PciReadHeaderTypeRaw.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x1C0007158 (WPP_RECORDER_SF_DDDdd.c)
 *     PciFindOrCreateCfgAccessLog @ 0x1C0007230 (PciFindOrCreateCfgAccessLog.c)
 *     PciSriovBusNumbersRaw @ 0x1C00073B0 (PciSriovBusNumbersRaw.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciDisableBridgeARIRaw @ 0x1C001BB50 (PciDisableBridgeARIRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C001BD24 (PciWriteCommandRegisterRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x1C002824C (WPP_RECORDER_SF_DDDDD_ea_1C002824C.c)
 *     WPP_RECORDER_SF_DDDi @ 0x1C0028380 (WPP_RECORDER_SF_DDDi.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0050600 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanNextPopulatedSlot @ 0x1C00519B0 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0051F50 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0056F3C (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1C005E048 (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanUpdateParent @ 0x1C005E370 (PciPreScanUpdateParent.c)
 */

char __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // r12
  unsigned __int8 v8; // r15
  __int64 BridgeRaw; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r14
  __int64 v13; // rbx
  int v14; // r13d
  unsigned int v15; // r8d
  unsigned int v16; // edx
  __int64 v17; // r15
  int v18; // r9d
  char v19; // r12
  __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // esi
  __int64 v23; // rax
  int Interval; // [rsp+20h] [rbp-81h]
  _DWORD v27[3]; // [rsp+54h] [rbp-4Dh] BYREF
  __int64 v28; // [rsp+60h] [rbp-41h]
  int v29; // [rsp+68h] [rbp-39h]
  _WORD v30[32]; // [rsp+70h] [rbp-31h] BYREF

  v5 = a2;
  *(_QWORD *)&v27[1] = a2;
  v28 = a3;
  v6 = a3;
  v8 = a4;
  LOBYTE(BridgeRaw) = (unsigned __int8)memset(v30, 0, sizeof(v30));
  v12 = 0LL;
  v13 = v6;
  v14 = 1;
  while ( v14 == 1 )
  {
LABEL_5:
    if ( *(_BYTE *)(v13 + 63) > v8 )
    {
      *(_BYTE *)(v13 + 98) = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(v5 + 864),
          (unsigned __int8)*(_DWORD *)(v13 + 52) >> 5,
          *(_DWORD *)(v13 + 52) & 0x1F,
          v11,
          Interval);
      }
LABEL_29:
      BridgeRaw = *(_QWORD *)(v13 + 104);
      if ( !*(_QWORD *)(BridgeRaw + 112) )
      {
        if ( *(_BYTE *)(v13 + 135) )
        {
          if ( !*(_BYTE *)(v13 + 99) && !*(_BYTE *)(v13 + 133) && !*(_BYTE *)(v13 + 98) )
          {
            *(_QWORD *)(BridgeRaw + 112) = 0x100000LL;
            BridgeRaw = *(_QWORD *)(v13 + 104);
            *(_QWORD *)(BridgeRaw + 120) = 0x100000LL;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(BridgeRaw) = *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4);
              if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
                LOBYTE(BridgeRaw) = WPP_RECORDER_SF_DDDi(
                                      *(_QWORD *)(v5 + 864),
                                      *(_DWORD *)(v13 + 52) & 0x1F,
                                      v10,
                                      v11,
                                      Interval);
            }
          }
        }
      }
      if ( v12 )
      {
        LOBYTE(v11) = a5;
        LOBYTE(BridgeRaw) = PciPreScanUpdateParent(a1, v12, v13, v11);
      }
      if ( *(_BYTE *)(v13 + 134) && *(_BYTE *)(v13 + 122) )
        LOBYTE(BridgeRaw) = PciDisableBridgeARIRaw(a1, *(_DWORD *)(v13 + 68), *(_DWORD *)(v13 + 52));
      v11 = *(unsigned int *)(v13 + 116);
      if ( (_DWORD)v11 )
        LOBYTE(BridgeRaw) = PciSetPowerStateRaw(a1, *(unsigned int *)(v13 + 68), *(unsigned int *)(v13 + 52), v11, 0LL);
      if ( v12 && a5 )
      {
        *(_WORD *)(v13 + 62) = 0;
        *(_DWORD *)(v13 + 68) = 0;
        *(_DWORD *)(v13 + 72) = 0;
        *(_BYTE *)(v13 + 64) = 0;
      }
      v14 = 0;
    }
    else
    {
      if ( !PciPreScanNextPopulatedSlot(a1, v13) )
      {
        *(_DWORD *)(*(_QWORD *)(v13 + 104) + 76LL) = *(unsigned __int8 *)(v13 + 96);
        *(_BYTE *)(*(_QWORD *)(v13 + 104) + 68LL) = *(_BYTE *)(v13 + 63);
        *(_BYTE *)(*(_QWORD *)(v13 + 104) + 69LL) = *(_BYTE *)(v13 + 63) - 1 + *(_BYTE *)(v13 + 97);
        *(_BYTE *)(*(_QWORD *)(v13 + 104) + 71LL) = *(_BYTE *)(v13 + 97);
        if ( v12 )
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v13,
            a1,
            *(_DWORD *)(v13 + 68),
            *(_DWORD *)(v13 + 52),
            1,
            *(_QWORD *)(v12 + 104),
            *(_QWORD *)(v5 + 864));
        if ( *(_BYTE *)(v13 + 133) )
        {
          v23 = *(_QWORD *)(v13 + 104);
          ++*(_BYTE *)(v13 + 99);
          ++*(_DWORD *)(v23 + 84);
        }
        PciPreScanAdjustBridgeRequirements(v13, *(_QWORD *)(v5 + 864));
        goto LABEL_29;
      }
      PciFindOrCreateCfgAccessLog(
        *(unsigned __int16 *)(v13 + 60),
        *(_BYTE *)(v13 + 63),
        *(_DWORD *)(v13 + 56) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v13 + 56) >> 5);
      v15 = *(_DWORD *)(v13 + 56);
      v16 = *(_DWORD *)(v13 + 72);
      ++*(_BYTE *)(v13 + 98);
      v17 = 0LL;
      v19 = PciReadHeaderTypeRaw(a1, v16, v15) & 0x7F;
      if ( v19 != 1
        || (LOBYTE(v18) = *(_BYTE *)(v13 + 63),
            BridgeRaw = PciPreScanAllocateBridgeRaw(
                          a1,
                          v13,
                          *(unsigned __int16 *)(v13 + 60),
                          v18,
                          *(_DWORD *)(v13 + 56),
                          0,
                          0LL),
            (v17 = BridgeRaw) != 0) )
      {
        v20 = *(unsigned int *)(v13 + 56);
        v21 = *(unsigned int *)(v13 + 72);
        v27[0] = 0;
        LODWORD(BridgeRaw) = PciSetPowerStateRaw(a1, v21, v20, 1, (LARGE_INTEGER)v27);
        v22 = v27[0];
        v29 = BridgeRaw;
        if ( v17 )
          *(_DWORD *)(v17 + 116) = v27[0];
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = v27[0];
          if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_DDDdd(
              *(_QWORD *)(*(_QWORD *)&v27[1] + 864LL),
              *(_DWORD *)(v13 + 56) & 0x1F,
              v10,
              v11,
              Interval);
            LODWORD(BridgeRaw) = v29;
          }
        }
        if ( v19 == 1 )
        {
          v5 = *(_QWORD *)&v27[1];
          v12 = v13;
          v13 = v17;
          goto LABEL_39;
        }
        if ( !v19 )
        {
          if ( (int)BridgeRaw >= 0 )
          {
            if ( v22 != 1 )
            {
              PciReadConfigRaw(a1, *(_DWORD *)(v13 + 72), *(_DWORD *)(v13 + 56), (unsigned __int8 *)v30, 0, 64);
              if ( v30[0] == 0x8086 && HIBYTE(v30[5]) == 12 && LOBYTE(v30[5]) == 3 && HIBYTE(v30[4]) == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v13 + 72), *(_DWORD *)(v13 + 56), v30[2] | 4);
                PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v13 + 72), *(_DWORD *)(v13 + 56), v30[2]);
              }
            }
            *(_BYTE *)(v13 + 121) |= PciPreScanIsDeviceCritical(
                                       a1,
                                       *(unsigned int *)(v13 + 72),
                                       *(unsigned int *)(v13 + 56));
            PciPreScanAddChildRequirementsToBridgeRequirements(
              v13,
              a1,
              *(_DWORD *)(v13 + 72),
              *(_DWORD *)(v13 + 56),
              0,
              *(_QWORD *)(v13 + 104),
              *(_QWORD *)(*(_QWORD *)&v27[1] + 864LL));
          }
          LOBYTE(BridgeRaw) = PciSriovBusNumbersRaw(
                                a1,
                                *(unsigned int *)(v13 + 72),
                                *(unsigned int *)(v13 + 56),
                                *(_BYTE *)(v13 + 134));
          *(_BYTE *)(v13 + 97) += BridgeRaw;
        }
        v8 = a4;
        v6 = v28;
        if ( v22 )
          LOBYTE(BridgeRaw) = PciSetPowerStateRaw(
                                a1,
                                *(unsigned int *)(v13 + 72),
                                *(unsigned int *)(v13 + 56),
                                v22,
                                0LL);
        v5 = *(_QWORD *)&v27[1];
      }
      else
      {
LABEL_39:
        v6 = v28;
        v8 = a4;
      }
    }
  }
  if ( v13 != v6 )
  {
    v13 = v12;
    v14 = 1;
    v12 = *(_QWORD *)(v12 + 40);
    goto LABEL_5;
  }
  return BridgeRaw;
}

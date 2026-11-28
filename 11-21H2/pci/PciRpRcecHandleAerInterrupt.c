/*
 * XREFs of PciRpRcecHandleAerInterrupt @ 0x1C002AB3C
 * Callers:
 *     ExpressRootPortAerInterruptRoutine @ 0x1C0026B48 (ExpressRootPortAerInterruptRoutine.c)
 *     PciRcecInterruptRoutine @ 0x1C00289B0 (PciRcecInterruptRoutine.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 *     PciClearAerStatus @ 0x1C00107C0 (PciClearAerStatus.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciFindErrorDevice @ 0x1C002A864 (PciFindErrorDevice.c)
 *     PciInitWheaErrorPacket @ 0x1C002A908 (PciInitWheaErrorPacket.c)
 *     PciWheaReportSpuriousError @ 0x1C002B178 (PciWheaReportSpuriousError.c)
 */

void __fastcall PciRpRcecHandleAerInterrupt(
        __int64 a1,
        unsigned int a2,
        char a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        unsigned __int8 *a8,
        unsigned __int8 *a9,
        __int64 a10,
        _BYTE *a11)
{
  bool v12; // zf
  int v16; // r14d
  unsigned int v17; // esi
  unsigned __int8 v18; // dl
  int v19; // esi
  unsigned int v20; // ebx
  struct _KPRCB *CurrentPrcb; // rax
  int *v22; // r9
  __int64 ErrorDevice; // r13
  _DWORD *v24; // r14
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 ErrorSource; // rax
  unsigned int v32; // [rsp+60h] [rbp+8h]
  int v33; // [rsp+B0h] [rbp+58h]

  v12 = (*(_BYTE *)(a1 + 728) & 0x10) == 0;
  *a11 = 0;
  if ( !v12 )
  {
    if ( a4 )
    {
      v16 = a4;
      v33 = a3 != 0 ? 4 : 10;
      PciReadSlotConfig(a1, a2, a8, a4 + 44, 4u);
      v32 = v16 + 48;
      PciReadSlotConfig(a1, a2, a9, v16 + 48, 4u);
      if ( (*(_DWORD *)a8 & 7) != 0 )
      {
        v17 = *(_DWORD *)a9;
        if ( (*(_DWORD *)a9 & 0x7FFFFFF) != 0 )
        {
          *a11 = 1;
          PciReadSlotConfig(a1, a2, (unsigned __int8 *)a10, v16 + 52, 4u);
          if ( (v17 & 0xC) != 0 )
          {
            v18 = *(_BYTE *)(a10 + 3);
            v20 = (32 * (*(_WORD *)(a10 + 2) & 7)) | (*(unsigned __int16 *)(a10 + 2) >> 3) & 0x1F;
            v19 = (v17 >> 6) & 1;
            goto LABEL_10;
          }
          if ( (v17 & 2) != 0 || (v17 & 1) != 0 )
          {
            v18 = *(_BYTE *)(a10 + 1);
            v19 = 2;
            v20 = (32 * (*(_WORD *)a10 & 7)) | ((unsigned __int8)*(_WORD *)a10 >> 3);
LABEL_10:
            if ( a3 )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              if ( CurrentPrcb->CpuType == 6 && CurrentPrcb->CpuModel == 85 && *(_DWORD *)(a1 + 292) == v18 )
                v20 = (v20 >> 5) | (32 * (v20 & 7));
            }
            ErrorDevice = PciFindErrorDevice(a1, v18, v20, a7);
            if ( !ErrorDevice )
            {
              ErrorDevice = PciFindErrorDevice(a1, *(_DWORD *)(a1 + 292), a2, v22);
              if ( !ErrorDevice )
              {
                PciWheaReportSpuriousError(v33, v19, v20, *(_DWORD *)a9, *(_DWORD *)a8, (__int64)a7);
LABEL_38:
                *(_DWORD *)a9 = 0x7FFFFFFF;
                PciWriteSlotConfig(a1, a2, (__int64)a9, v32, 4u);
                PciReadSlotConfig(a1, a2, a9, v32, 4u);
                return;
              }
              v20 = a2;
            }
            v24 = (_DWORD *)(*(_QWORD *)(ErrorDevice + 200) + 116LL);
            memset(v24, 0, 0x4CuLL);
            v25 = *(_QWORD *)(ErrorDevice + 200);
            v26 = *(_DWORD *)v25;
            if ( *(int *)v25 >= 0 )
            {
              if ( v26 <= 1 )
                goto LABEL_24;
              if ( v26 <= 3 )
                goto LABEL_27;
              if ( v26 <= 6 )
              {
LABEL_24:
                v27 = *(unsigned __int16 *)(v25 + 112);
                if ( !(_WORD)v27 )
                  goto LABEL_27;
                v28 = 44;
                goto LABEL_26;
              }
              if ( v26 != 7 )
              {
                if ( (unsigned int)(v26 - 8) > 2 )
                  goto LABEL_27;
                goto LABEL_24;
              }
              v27 = *(unsigned __int16 *)(v25 + 112);
              if ( (_WORD)v27 )
              {
                v28 = 76;
LABEL_26:
                PciReadDeviceConfig(*(_QWORD *)(v25 + 8), (unsigned __int8 *)v24, v27, v28);
              }
            }
LABEL_27:
            v29 = *(_QWORD *)(ErrorDevice + 200);
            if ( *(_WORD *)(v29 + 112) && !v19 && v24[1] == 0x4000 )
              v19 = 2;
            if ( *(_DWORD *)(a5 + 4) == 1 )
            {
              v30 = v29 + 452;
              if ( v29 != -452 )
              {
                *(_DWORD *)(v29 + 540) = *(_DWORD *)v29;
                v24[11] = *(_DWORD *)a8;
                v24[12] = *(_DWORD *)a9;
                v24[13] = *(_DWORD *)a10;
                PciInitWheaErrorPacket(ErrorDevice, (_DWORD *)(v29 + 452), (__int64)v24, v19, *(_DWORD *)(a6 + 28), 1);
                ErrorSource = WheaGetErrorSource(*(unsigned int *)(v30 + 24));
                PshedRetrieveErrorInfo(v30, ErrorSource);
                PciClearAerStatus(ErrorDevice, (__int64)v24);
                WheaReportHwError(v30);
              }
            }
            else
            {
              PciWheaReportSpuriousError(v33, v19, v20, *(_DWORD *)a9, *(_DWORD *)a8, (__int64)a7);
              PciClearAerStatus(ErrorDevice, (__int64)v24);
            }
            goto LABEL_38;
          }
        }
      }
    }
  }
}

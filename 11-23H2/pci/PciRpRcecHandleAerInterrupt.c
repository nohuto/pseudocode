/*
 * XREFs of PciRpRcecHandleAerInterrupt @ 0x1C002F018
 * Callers:
 *     ExpressRootPortAerInterruptRoutine @ 0x1C00296C0 (ExpressRootPortAerInterruptRoutine.c)
 *     PciRcecInterruptRoutine @ 0x1C002C020 (PciRcecInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciWriteSlotConfig @ 0x1C001AE14 (PciWriteSlotConfig.c)
 *     PciClearAerStatus @ 0x1C002ECA4 (PciClearAerStatus.c)
 *     PciFindErrorDevice @ 0x1C002ED4C (PciFindErrorDevice.c)
 *     PciInitWheaErrorPacket @ 0x1C002EDF0 (PciInitWheaErrorPacket.c)
 *     PciWheaReportSpuriousError @ 0x1C002F774 (PciWheaReportSpuriousError.c)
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
  __int64 ErrorDevice; // r15
  _DWORD *v23; // r14
  __int64 v24; // r10
  unsigned int v25; // eax
  unsigned int v26; // r9d
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 ErrorSource; // rax
  __int16 v30; // [rsp+28h] [rbp-30h]
  unsigned int v31; // [rsp+60h] [rbp+8h]
  int v32; // [rsp+B0h] [rbp+58h]

  v12 = (*(_BYTE *)(a1 + 728) & 0x10) == 0;
  *a11 = 0;
  if ( !v12 )
  {
    if ( a4 )
    {
      v16 = a4;
      v32 = a3 != 0 ? 4 : 10;
      PciReadSlotConfig(a1, a2, a8, a4 + 44, 4u);
      v31 = v16 + 48;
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
              if ( CurrentPrcb->CpuType == 6
                && CurrentPrcb->CpuModel == 85
                && (unsigned __int8)*(_DWORD *)(a1 + 292) == v18 )
              {
                v20 = (v20 >> 5) | (32 * (v20 & 7));
              }
            }
            ErrorDevice = PciFindErrorDevice(a1, v18, v20, a7);
            if ( !ErrorDevice )
            {
              ErrorDevice = PciFindErrorDevice(a1, *(_DWORD *)(a1 + 292), a2, a7);
              if ( !ErrorDevice )
              {
                PciWheaReportSpuriousError(v32, v19, v20, *(_DWORD *)a9, *(_DWORD *)a8, (__int64)a7);
LABEL_39:
                *(_DWORD *)a9 = 0x7FFFFFFF;
                PciWriteSlotConfig(a1, a2, a9, v31, 4u);
                PciReadSlotConfig(a1, a2, a9, v31, 4u);
                return;
              }
              v20 = a2;
            }
            v23 = (_DWORD *)(*(_QWORD *)(ErrorDevice + 200) + 116LL);
            memset(v23, 0, 0x4CuLL);
            v24 = *(_QWORD *)(ErrorDevice + 200);
            if ( *(_DWORD *)v24 >= 2u && *(_DWORD *)v24 != 4 && *(_DWORD *)v24 != 5 && *(_DWORD *)v24 != 6 )
            {
              if ( *(_DWORD *)v24 == 7 )
              {
                v25 = *(unsigned __int16 *)(v24 + 112);
                if ( !(_WORD)v25 )
                {
LABEL_28:
                  v27 = *(_QWORD *)(ErrorDevice + 200);
                  if ( *(_WORD *)(v27 + 112) && !v19 && v23[1] == 0x4000 )
                    v19 = 2;
                  if ( *(_DWORD *)(a5 + 4) == 1 )
                  {
                    v28 = v27 + 452;
                    if ( v27 != -452 )
                    {
                      *(_DWORD *)(v27 + 540) = *(_DWORD *)v27;
                      v23[11] = *(_DWORD *)a8;
                      v23[12] = *(_DWORD *)a9;
                      v23[13] = *(_DWORD *)a10;
                      PciInitWheaErrorPacket(
                        ErrorDevice,
                        (_DWORD *)(v27 + 452),
                        (__int64)v23,
                        v19,
                        *(_DWORD *)(a6 + 28),
                        v30);
                      ErrorSource = WheaGetErrorSource(*(unsigned int *)(v28 + 24));
                      PshedRetrieveErrorInfo(v28, ErrorSource);
                      PciClearAerStatus(ErrorDevice, (__int64)v23);
                      WheaReportHwError(v28);
                    }
                  }
                  else
                  {
                    PciWheaReportSpuriousError(v32, v19, v20, *(_DWORD *)a9, *(_DWORD *)a8, (__int64)a7);
                    PciClearAerStatus(ErrorDevice, (__int64)v23);
                  }
                  goto LABEL_39;
                }
                v26 = 76;
LABEL_27:
                PciReadDeviceConfig(*(_QWORD *)(v24 + 8), (unsigned __int8 *)v23, v25, v26);
                goto LABEL_28;
              }
              if ( *(_DWORD *)v24 != 8 && (unsigned int)(*(_DWORD *)v24 - 9) > 1 )
                goto LABEL_28;
            }
            v25 = *(unsigned __int16 *)(v24 + 112);
            if ( !(_WORD)v25 )
              goto LABEL_28;
            v26 = 44;
            goto LABEL_27;
          }
        }
      }
    }
  }
}

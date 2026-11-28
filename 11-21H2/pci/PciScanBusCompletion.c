/*
 * XREFs of PciScanBusCompletion @ 0x1C004A648
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0053360 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciQuerySecureDeviceBootConfiguration @ 0x1C00451C0 (PciQuerySecureDeviceBootConfiguration.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C004A994 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciSaveSlotInformation @ 0x1C004CA54 (PciSaveSlotInformation.c)
 *     PciGetSavedSlotInformation @ 0x1C004D650 (PciGetSavedSlotInformation.c)
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rax
  int v9; // r9d
  PVOID v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  char v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int8 v16[12]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v17[288]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)v16 = 0;
  memset(v17, 0, sizeof(v17));
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(v2 + 1408);
      if ( (v3 & 0x100) != 0 && !*(_DWORD *)(v2 + 4) )
        break;
LABEL_32:
      v2 = *(_QWORD *)(v2 + 152);
      if ( !v2 )
        goto LABEL_33;
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 1328) - 1) <= 1 )
    {
      *(_DWORD *)(v2 + 1952) = 2;
      v6 = 2;
      goto LABEL_16;
    }
    if ( (v3 & 0x80000) == 0 )
    {
      v4 = *(_QWORD *)(v2 + 128);
      v15[0] = 0;
      v14 = 0;
      v5 = PciEvaluateDsmMethodToIgnoreBootConfig(v4, v15, &v14);
      if ( v5 == -1073741670 || (_InterlockedOr64((volatile signed __int64 *)(v2 + 1408), 0x80000uLL), v5 < 0) || !v14 )
      {
        v7 = LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) == 0;
        *(_DWORD *)(v2 + 1952) = 0;
        if ( v7 )
        {
LABEL_23:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            LODWORD(v13) = *(_DWORD *)(v2 + 1952);
            LODWORD(v12) = (unsigned __int8)*(_DWORD *)(v2 + 32) >> 5;
            LODWORD(v11) = *(_DWORD *)(v2 + 32) & 0x1F;
            WPP_RECORDER_SF_DDL(
              *(_QWORD *)(a1 + 864),
              4u,
              4u,
              0x15u,
              (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
              v11,
              v12,
              v13);
          }
          if ( (unsigned int)(*(_DWORD *)(v2 + 1952) - 1) <= 1
            && (*(_BYTE *)(v2 + 1408) & 4) == 0
            && !_bittest64((const signed __int64 *)(v2 + 1432), 0x25u)
            && (int)PciGetSavedSlotInformation(*(_QWORD *)(v2 + 144), *(unsigned int *)(v2 + 32), L"BiosConfig") >= 0 )
          {
            memset((void *)(v2 + 224), 0, 0x104uLL);
            memset(&v17[24], 0, 0x104uLL);
            LOBYTE(v9) = 1;
            if ( (int)PciSaveSlotInformation(v2, (int)L"BiosConfig", 22, v9, 0x120u, v17) >= 0 )
            {
              PciReadDeviceConfig(v2, v16, 4u, 2u);
              *(_WORD *)v16 &= 0xFFFCu;
              PciWriteDeviceConfig(v2, v16, 4u, 2u);
              _InterlockedAnd64((volatile signed __int64 *)(v2 + 1408), 0xFFFFBFFFFFFFFFFFuLL);
            }
          }
          goto LABEL_32;
        }
        if ( (unsigned int)(*(_DWORD *)(a1 + 1328) - 3) <= 1 )
        {
          *(_DWORD *)(v2 + 1952) = 4;
          v6 = 4;
        }
        else
        {
          v6 = 0;
        }
LABEL_16:
        if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) )
        {
          if ( (unsigned int)(v6 - 3) <= 1 )
          {
            v8 = *(_QWORD *)(v2 + 1408);
            if ( (v8 & 0x400000000000LL) == 0
              && (v8 & 0x2000000000LL) != 0
              && (v8 & 0x10000000000000LL) == 0
              && !*(_BYTE *)(v2 + 48) )
            {
              PciQuerySecureDeviceBootConfiguration(v2);
            }
          }
        }
        goto LABEL_23;
      }
      *(_DWORD *)(v2 + 1952) = v15[0] != 0 ? 1 : 3;
    }
    v6 = *(_DWORD *)(v2 + 1952);
    goto LABEL_16;
  }
LABEL_33:
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}

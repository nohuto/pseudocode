/*
 * XREFs of PciScanBusCompletion
 * Callers:
 *     PciBus_QueryDeviceRelations
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciGetSavedSlotInformation
 *     PciQuerySecureDeviceBootConfiguration
 *     PciReadDeviceConfig
 *     PciSaveSlotInformation
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall PciScanBusCompletion(__int64 a1)
{
  _KEVENT *v2; // rsi
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v5; // rcx
  _DEVICE_OBJECT *v6; // rcx
  int v7; // eax
  bool v8; // zf
  int v10; // eax
  PVOID v11; // [rsp+28h] [rbp-D8h]
  __int64 v12; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  char v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned __int8 v16[4]; // [rsp+44h] [rbp-BCh] BYREF
  _KEVENT *v17; // [rsp+48h] [rbp-B8h]
  _BYTE v18[288]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)v16 = 0;
  memset(v18, 0, sizeof(v18));
  KeEnterCriticalRegion();
  v2 = (_KEVENT *)(a1 + 168);
  v17 = (_KEVENT *)(a1 + 168);
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
  {
    while ( 1 )
    {
      v5 = *(_QWORD *)(v4 + 1408);
      if ( (v5 & 0x100) != 0 && !*(_DWORD *)(v4 + 4) )
      {
        break;
      }
LABEL_13:
      v4 = *(_QWORD *)(v4 + 152);
      if ( !v4 )
      {
        v2 = v17;
        goto LABEL_15;
      }
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 1360) - 1) <= 1 )
    {
      *(_DWORD *)(v4 + 1956) = 2;
      v10 = 2;
      goto LABEL_23;
    }
    if ( (v5 & 0x80000) == 0 )
    {
      v6 = *(_DEVICE_OBJECT **)(v4 + 128);
      v15[0] = 0;
      v14 = 0;
      v7 = PciEvaluateDsmMethodToIgnoreBootConfig(v6, v15, &v14);
      if ( v7 == -1073741670 || (_InterlockedOr64((volatile signed __int64 *)(v4 + 1408), 0x80000uLL), v7 < 0) || !v14 )
      {
        v8 = PciDsmIgnoreBootConfigStrictMode == 0;
        *(_DWORD *)(v4 + 1956) = 0;
        if ( v8 )
        {
LABEL_9:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            LODWORD(v13) = *(_DWORD *)(v4 + 1956);
            LODWORD(v12) = (unsigned __int8)*(_DWORD *)(v4 + 32) >> 5;
            LODWORD(v11) = *(_DWORD *)(v4 + 32) & 0x1F;
            WPP_RECORDER_SF_DDd(
              *(PVOID *)(a1 + 864),
              4u,
              4u,
              0x16u,
              (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
              v11,
              v12,
              v13);
          }
          if ( (unsigned int)(*(_DWORD *)(v4 + 1956) - 1) <= 1
            && (*(_BYTE *)(v4 + 1408) & 4) == 0
            && (*(_QWORD *)(v4 + 1432) & 0x2000000000LL) == 0
            && (int)PciGetSavedSlotInformation(
                      *(_QWORD *)(v4 + 144),
                      *(_DWORD *)(v4 + 32),
                      (const WCHAR *)L"BiosConfig",
                      v3,
                      v18) >= 0 )
          {
            memset((void *)(v4 + 224), 0, 0x104uLL);
            memset(&v18[24], 0, 0x104uLL);
            if ( (int)PciSaveSlotInformation(v4, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v18) >= 0 )
            {
              PciReadDeviceConfig(v4, v16, 4u, 2u);
              *(_WORD *)v16 &= 0xFFFCu;
              PciWriteDeviceConfig(v4, v16, 4u, 2u);
              _InterlockedAnd64((volatile signed __int64 *)(v4 + 1408), 0xFFFFBFFFFFFFFFFFuLL);
            }
          }
          goto LABEL_13;
        }
        if ( (unsigned int)(*(_DWORD *)(a1 + 1360) - 3) <= 1 )
        {
          *(_DWORD *)(v4 + 1956) = 4;
          v10 = 4;
        }
        else
        {
          v10 = 0;
        }
LABEL_23:
        if ( PciDsmIgnoreBootConfigStrictMode
          && (unsigned int)(v10 - 3) <= 1
          && (*(_QWORD *)(v4 + 1408) & 0x10402000000000LL) == 0x2000000000LL
          && !*(_BYTE *)(v4 + 48) )
        {
          PciQuerySecureDeviceBootConfiguration(v4);
        }
        goto LABEL_9;
      }
      *(_DWORD *)(v4 + 1956) = v15[0] != 0 ? 1 : 3;
    }
    v10 = *(_DWORD *)(v4 + 1956);
    goto LABEL_23;
  }
LABEL_15:
  KeSetEvent(v2, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}

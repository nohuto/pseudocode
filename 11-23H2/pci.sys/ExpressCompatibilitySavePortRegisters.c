/*
 * XREFs of ExpressCompatibilitySavePortRegisters
 * Callers:
 *     PciDevice_Stop
 *     PciPowerDownDevice
 *     PciSaveRestoreExpressPort
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciIsSameDevice
 *     PciReadDeviceConfig
 *     PciReadSlotIdData
 */

__int64 __fastcall ExpressCompatibilitySavePortRegisters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  int v4; // r14d
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 v8[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int8 v9[4]; // [rsp+34h] [rbp-25h] BYREF
  int v10; // [rsp+38h] [rbp-21h] BYREF
  int v11; // [rsp+3Ch] [rbp-1Dh] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+48h] [rbp-11h]
  __int16 v14; // [rsp+4Ch] [rbp-Dh]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-9h] BYREF
  int *v16; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int *v18; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v8 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  PciReadDeviceConfig(v1, v8, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v3 = *(_DWORD *)a1;
  v4 = 163;
  *(_WORD *)v9 = 0;
  if ( v3 <= 7 && _bittest(&v4, v3) )
  {
    PciReadDeviceConfig(v1, v9, *(unsigned __int8 *)(v1 + 60) + 16, 2u);
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 32), (unsigned __int8 *)&v12) >= 0
    && PciIsSameDevice(v1, (__int64)&v12) )
  {
    *(_WORD *)(a1 + 16) = *(_WORD *)v8;
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v4, *(_DWORD *)a1) )
    {
      *(_WORD *)(a1 + 32) = *(_WORD *)v9;
    }
    _InterlockedIncrement(&PciDebugExpressCompatibilitySaveDone);
  }
  else
  {
    _InterlockedIncrement(&PciDebugExpressCompatibilitySaveNotDone);
    if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
    {
      v10 = PciDebugExpressCompatibilitySaveNotDone;
      v17 = 4LL;
      v16 = &v10;
      v11 = PciDebugExpressCompatibilitySaveDone;
      v18 = &v11;
      v19 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0034CAE, v5, v6, 4u, &v15);
    }
  }
  return 0LL;
}

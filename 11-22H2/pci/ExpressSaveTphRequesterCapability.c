/*
 * XREFs of ExpressSaveTphRequesterCapability @ 0x1C002CDA8
 * Callers:
 *     ExpressSavePortRegisters @ 0x1C0022A74 (ExpressSavePortRegisters.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B550 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B67C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     ExpressSaveTphMsiXStEntries @ 0x1C002CD04 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C002CF30 (ExpressSaveTphStEntries.c)
 */

__int64 __fastcall ExpressSaveTphRequesterCapability(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // eax
  int v11; // [rsp+30h] [rbp-19h] BYREF
  int v12; // [rsp+34h] [rbp-15h] BYREF
  __int64 v13; // [rsp+38h] [rbp-11h] BYREF
  int v14; // [rsp+40h] [rbp-9h]
  __int16 v15; // [rsp+44h] [rbp-5h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp+7h] BYREF
  int *v17; // [rsp+70h] [rbp+27h]
  int v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+7Ch] [rbp+33h]
  int *v20; // [rsp+80h] [rbp+37h]
  int v21; // [rsp+88h] [rbp+3Fh]
  int v22; // [rsp+8Ch] [rbp+43h]

  v1 = *(unsigned __int16 *)(a1 + 1784);
  v2 = a1 + 1788;
  v4 = *(_QWORD *)(a1 + 8);
  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  PciReadDeviceConfig(v4, (unsigned __int8 *)v2, v1, 0xCu);
  v5 = (HIWORD(*(_DWORD *)(v2 + 4)) & 0x7FFu) + 1;
  if ( ((*(_DWORD *)(v2 + 4) >> 9) & 3) != 0 )
  {
    if ( ((*(_DWORD *)(v2 + 4) >> 9) & 3) == 1 )
    {
      v10 = ExpressSaveTphStEntries(a1, v5);
    }
    else
    {
      if ( ((*(_DWORD *)(v2 + 4) >> 9) & 3) != 2 )
      {
        v6 = -1073741811;
        goto LABEL_5;
      }
      v10 = ExpressSaveTphMsiXStEntries(a1, v5);
    }
    v6 = v10;
    if ( v10 < 0 )
      goto LABEL_5;
  }
  else
  {
    v6 = 0;
  }
  if ( (int)PciReadSlotIdData(
              *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 32LL),
              (unsigned __int8 *)&v13) >= 0
    && PciIsSameDevice(*(_QWORD *)(a1 + 8), (__int64)&v13) )
  {
    *(_BYTE *)(a1 + 1786) = 1;
    _InterlockedIncrement(&PciDebugTphSaveDone);
    return v6;
  }
LABEL_5:
  *(_BYTE *)(a1 + 1786) = 0;
  _InterlockedIncrement(&PciDebugTphSaveNotDone);
  if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
  {
    v19 = 0;
    v11 = PciDebugTphSaveNotDone;
    v17 = &v11;
    v22 = 0;
    v12 = PciDebugTphSaveDone;
    v20 = &v12;
    v18 = 4;
    v21 = 4;
    tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0034EC1, v7, v8, 4u, &v16);
  }
  return v6;
}

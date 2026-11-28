/*
 * XREFs of PciUpdateSaveRestoreData @ 0x1C0003A30
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciPowerDownDevice @ 0x1C0003B70 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C006C040 (PciDevice_Stop.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciGetSaveRestoreData @ 0x1C0007C80 (PciGetSaveRestoreData.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B760 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B808 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

__int64 __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int16 v5; // ax
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  int v9; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+34h] [rbp-35h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-21h] BYREF
  int v14; // [rsp+50h] [rbp-19h]
  __int16 v15; // [rsp+54h] [rbp-15h]
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+60h] [rbp-9h] BYREF
  int *v17; // [rsp+80h] [rbp+17h]
  int v18; // [rsp+88h] [rbp+1Fh]
  int v19; // [rsp+8Ch] [rbp+23h]
  int *v20; // [rsp+90h] [rbp+27h]
  int v21; // [rsp+98h] [rbp+2Fh]
  int v22; // [rsp+9Ch] [rbp+33h]

  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v11 = 0LL;
  v12 = 0;
  PciGetSaveRestoreData(a1, &v11);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && (*(_DWORD *)(a1 + 1432) & 0x1000400) != 0 )
  {
    v5 = *(_WORD *)(a1 + 1086) & 4;
    if ( v5 )
      HIWORD(v11) |= v5;
  }
  result = PciReadSlotIdData(*(_QWORD *)(a1 + 144), *(unsigned int *)(a1 + 32), &v13);
  if ( (int)result >= 0 && (result = PciIsSameDevice(a1, &v13), (_BYTE)result) )
  {
    result = v12;
    *(_QWORD *)a2 = v11;
    *(_WORD *)(a2 + 8) = result;
    _InterlockedIncrement(&PciDebugSaveDone);
  }
  else
  {
    _InterlockedIncrement(&PciDebugSaveNotDone);
    if ( (unsigned int)dword_1C003E0D8 > 5 )
    {
      result = tlgKeywordOn();
      if ( (_BYTE)result )
      {
        v19 = 0;
        v9 = PciDebugSaveNotDone;
        v17 = &v9;
        v22 = 0;
        v10 = PciDebugSaveDone;
        v20 = &v10;
        v18 = 4;
        v21 = 4;
        return tlgWriteTransfer_EtwWriteTransfer(v6, (int)&dword_1C0034B03, v7, v8, 4u, &v16);
      }
    }
  }
  return result;
}

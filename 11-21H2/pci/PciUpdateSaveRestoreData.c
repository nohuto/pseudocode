/*
 * XREFs of PciUpdateSaveRestoreData @ 0x1C00087F0
 * Callers:
 *     PciPowerDownDevice @ 0x1C00084C4 (PciPowerDownDevice.c)
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x1C006AB20 (PciDevice_Stop.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001FC0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001FF4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciGetSaveRestoreData @ 0x1C00037DC (PciGetSaveRestoreData.c)
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

char __fastcall PciUpdateSaveRestoreData(__int64 a1, __int64 a2)
{
  int SlotIdData; // eax
  __int16 v5; // ax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+30h] [rbp-39h] BYREF
  int v11; // [rsp+34h] [rbp-35h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  __int16 v13; // [rsp+40h] [rbp-29h]
  __int64 v14; // [rsp+48h] [rbp-21h] BYREF
  int v15; // [rsp+50h] [rbp-19h]
  __int16 v16; // [rsp+54h] [rbp-15h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-9h] BYREF
  int *v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  int *v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  v12 = 0LL;
  v13 = 0;
  PciGetSaveRestoreData(a1, (__int64)&v12);
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && (*(_DWORD *)(a1 + 1432) & 0x1000400) != 0 )
  {
    v5 = *(_WORD *)(a1 + 1086) & 4;
    if ( v5 )
      HIWORD(v12) |= v5;
  }
  SlotIdData = PciReadSlotIdData(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 32), (__int64)&v14);
  if ( SlotIdData >= 0 && (LOBYTE(SlotIdData) = PciIsSameDevice(a1, (__int64)&v14), (_BYTE)SlotIdData) )
  {
    LOWORD(SlotIdData) = v13;
    *(_QWORD *)a2 = v12;
    *(_WORD *)(a2 + 8) = SlotIdData;
    _InterlockedIncrement(&PciDebugSaveDone);
  }
  else
  {
    _InterlockedIncrement(&PciDebugSaveNotDone);
    if ( (unsigned int)dword_1C003A0D8 > 5 )
    {
      LOBYTE(SlotIdData) = tlgKeywordOn();
      if ( (_BYTE)SlotIdData )
      {
        v20 = 0;
        v10 = PciDebugSaveNotDone;
        v18 = &v10;
        v23 = 0;
        v11 = PciDebugSaveDone;
        v21 = &v11;
        v19 = 4;
        v22 = 4;
        LOBYTE(SlotIdData) = tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_1C003072B, v7, v8, 4u, &v17);
      }
    }
  }
  return SlotIdData;
}

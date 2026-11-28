/*
 * XREFs of ExpressSavePortRegisters @ 0x1C0020644
 * Callers:
 *     PciPowerDownDevice @ 0x1C00084C4 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C006AB20 (PciDevice_Stop.c)
 *     PciSaveRestoreExpressPort @ 0x1C006C0A0 (PciSaveRestoreExpressPort.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001FC0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001FF4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciIsSameDevice @ 0x1C0003F98 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     ExpressSaveLtrCapability @ 0x1C0009514 (ExpressSaveLtrCapability.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00108F2 (__chkstk_0.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0029738 (ExpressSaveTphRequesterCapability.c)
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v3; // rsi
  unsigned int v4; // eax
  int v5; // ecx
  unsigned __int8 v6; // al
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // edx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  void *v13; // rsp
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int8 v25[4]; // [rsp+30h] [rbp+0h] BYREF
  unsigned __int8 v26[4]; // [rsp+34h] [rbp+4h] BYREF
  unsigned __int8 v27[4]; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int8 v28[4]; // [rsp+3Ch] [rbp+Ch] BYREF
  unsigned __int8 v29[4]; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int8 v30[4]; // [rsp+44h] [rbp+14h] BYREF
  int v31; // [rsp+48h] [rbp+18h] BYREF
  int v32; // [rsp+4Ch] [rbp+1Ch] BYREF
  int Blink_high; // [rsp+50h] [rbp+20h] BYREF
  __int64 v34; // [rsp+58h] [rbp+28h] BYREF
  __int64 v35; // [rsp+60h] [rbp+30h] BYREF
  int v36; // [rsp+68h] [rbp+38h]
  __int16 v37; // [rsp+6Ch] [rbp+3Ch]
  __int128 v38; // [rsp+70h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+80h] [rbp+50h] BYREF
  int *v40; // [rsp+A0h] [rbp+70h]
  __int64 v41; // [rsp+A8h] [rbp+78h]
  int *p_Blink_high; // [rsp+B0h] [rbp+80h]
  __int64 v43; // [rsp+B8h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v26 = 0;
  v35 = 0LL;
  v36 = 0;
  v3 = 0LL;
  v37 = 0;
  PciReadDeviceConfig(v1, v26, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v4 = *(_DWORD *)a1;
  v5 = 163;
  *(_WORD *)v27 = 0;
  if ( v4 <= 7 && _bittest(&v5, v4) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v27, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16, 2u);
  v6 = *(_BYTE *)(a1 + 40) & 0xF;
  *(_WORD *)v28 = 0;
  if ( v6 >= 2u )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v28, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 40, 2u);
  v7 = *(unsigned __int16 *)(a1 + 1826);
  v38 = 0LL;
  if ( (_WORD)v7 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v38 + 8, v7 + 8, 8u);
  v8 = *(_DWORD *)a1;
  v9 = 1699;
  v34 = 0LL;
  if ( v8 <= 0xA && _bittest(&v9, v8) && *(_WORD *)(a1 + 1812) )
    ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v34, 0);
  v10 = *(unsigned __int16 *)(a1 + 336);
  if ( (_WORD)v10 )
  {
    v11 = *(unsigned int *)(a1 + 1884);
    v12 = v11 + 15;
    if ( v11 + 15 < v11 )
      v12 = 0xFFFFFFFFFFFFFF0LL;
    v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
    v3 = v25;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v25, v10 + 12, v11);
  }
  v14 = *(unsigned __int16 *)(a1 + 272);
  *(_WORD *)v25 = 0;
  if ( (_WORD)v14 )
  {
    v15 = *(_QWORD *)(a1 + 8);
    if ( _bittest64((const signed __int64 *)(v15 + 1432), 0x30u) )
      v16 = v14 + 8;
    else
      v16 = v14 + 6;
    PciReadDeviceConfig(v15, v25, v16, 2u);
  }
  v17 = *(unsigned __int16 *)(a1 + 300);
  v31 = 0;
  if ( (_WORD)v17 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v31, v17 + 8, 4u);
  *(_WORD *)v29 = 0;
  if ( *(_BYTE *)(a1 + 423) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v29, *(unsigned __int16 *)(a1 + 408) + 8, 2u);
  v18 = *(unsigned __int16 *)(a1 + 278);
  *(_WORD *)v30 = 0;
  if ( (_WORD)v18 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v30, v18 + 6, 2u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 32), (__int64)&v35) >= 0
    && PciIsSameDevice(v1, (__int64)&v35) )
  {
    *(_WORD *)(a1 + 42) = *(_WORD *)v26;
    if ( *(_DWORD *)a1 <= 7u )
    {
      v19 = 163;
      if ( _bittest(&v19, *(_DWORD *)a1) )
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = *(_WORD *)v27;
    }
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      *(_WORD *)(a1 + 46) = *(_WORD *)v28;
    if ( *(_WORD *)(a1 + 1782) )
      ExpressSaveTphRequesterCapability(a1);
    if ( *(_WORD *)(a1 + 1826) )
    {
      *(_QWORD *)(a1 + 1840) = *((_QWORD *)&v38 + 1);
      *(_BYTE *)(a1 + 1828) = 1;
    }
    if ( *(_DWORD *)a1 <= 0xAu )
    {
      v20 = 1699;
      if ( _bittest(&v20, *(_DWORD *)a1) )
      {
        if ( *(_WORD *)(a1 + 1812) )
          ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v34, 1);
      }
    }
    if ( *(_WORD *)(a1 + 336) )
    {
      memmove(*(void **)(a1 + 1888), v3, *(unsigned int *)(a1 + 1884));
      _InterlockedOr((volatile signed __int32 *)(a1 + 1916), 1u);
    }
    if ( *(_WORD *)(a1 + 272) )
    {
      *(_WORD *)(a1 + 276) = *(_WORD *)v25;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1916), 2u);
    }
    if ( *(_WORD *)(a1 + 300) )
    {
      *(_DWORD *)(a1 + 312) = v31;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1916), 4u);
    }
    if ( *(_BYTE *)(a1 + 423) )
    {
      *(_WORD *)(a1 + 410) = *(_WORD *)v29;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1916), 8u);
    }
    if ( *(_WORD *)(a1 + 278) )
    {
      *(_WORD *)(a1 + 280) = *(_WORD *)v30;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1916), 0x10u);
    }
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink + 1);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.SectorSize);
    if ( (unsigned int)dword_1C003A0D8 > 5 && tlgKeywordOn() )
    {
      v32 = *(_DWORD *)&WPP_MAIN_CB.SectorSize;
      v40 = &v32;
      Blink_high = HIDWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
      p_Blink_high = &Blink_high;
      v41 = 4LL;
      v43 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v21, (unsigned __int8 *)dword_1C0030916, v22, v23, 4u, &v39);
    }
  }
  return 0LL;
}

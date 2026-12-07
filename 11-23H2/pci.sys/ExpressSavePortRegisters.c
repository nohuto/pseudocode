/*
 * XREFs of ExpressSavePortRegisters
 * Callers:
 *     PciDevice_Stop
 *     PciPowerDownDevice
 *     PciSaveRestoreExpressPort
 * Callees:
 *     __chkstk_0
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExpressSaveLtrCapability
 *     ExpressSaveTphRequesterCapability
 *     memmove
 *     PciIsSameDevice
 *     PciReadDeviceConfig
 *     PciReadSlotIdData
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int8 *v3; // r14
  unsigned int v4; // eax
  int v5; // ecx
  KIRQL v6; // di
  unsigned __int8 v7; // al
  int v8; // eax
  unsigned int v9; // eax
  int v10; // r13d
  int v11; // edx
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // rsp
  int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // r8d
  int v18; // eax
  int v19; // eax
  int v20; // ecx
  KIRQL v21; // al
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned __int8 v26[4]; // [rsp+30h] [rbp+0h] BYREF
  unsigned __int8 v27[4]; // [rsp+34h] [rbp+4h] BYREF
  unsigned __int8 v28[4]; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int8 v29[4]; // [rsp+3Ch] [rbp+Ch] BYREF
  unsigned __int8 v30[4]; // [rsp+40h] [rbp+10h] BYREF
  unsigned __int8 v31[4]; // [rsp+44h] [rbp+14h] BYREF
  unsigned __int8 v32[4]; // [rsp+48h] [rbp+18h] BYREF
  int v33; // [rsp+4Ch] [rbp+1Ch] BYREF
  int v34; // [rsp+50h] [rbp+20h] BYREF
  int v35; // [rsp+54h] [rbp+24h] BYREF
  __int64 v36; // [rsp+58h] [rbp+28h] BYREF
  __int64 v37; // [rsp+60h] [rbp+30h] BYREF
  int v38; // [rsp+68h] [rbp+38h]
  __int16 v39; // [rsp+6Ch] [rbp+3Ch]
  __int128 v40; // [rsp+70h] [rbp+40h] BYREF
  _EVENT_DATA_DESCRIPTOR v41; // [rsp+80h] [rbp+50h] BYREF
  int *v42; // [rsp+A0h] [rbp+70h]
  __int64 v43; // [rsp+A8h] [rbp+78h]
  int *v44; // [rsp+B0h] [rbp+80h]
  __int64 v45; // [rsp+B8h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v27 = 0;
  v37 = 0LL;
  v38 = 0;
  v3 = 0LL;
  v39 = 0;
  PciReadDeviceConfig(v1, v27, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v4 = *(_DWORD *)a1;
  v5 = 163;
  *(_WORD *)v28 = 0;
  *(_WORD *)v29 = 0;
  if ( v4 <= 7 && _bittest(&v5, v4) )
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v28, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16, 2u);
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v29, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 48, 2u);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), v6);
  }
  v7 = *(_BYTE *)(a1 + 40) & 0xF;
  *(_WORD *)v30 = 0;
  if ( v7 >= 2u )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v30, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 40, 2u);
  }
  v8 = *(unsigned __int16 *)(a1 + 1826);
  v40 = 0LL;
  if ( (_WORD)v8 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v40 + 8, v8 + 8, 8u);
  }
  v9 = *(_DWORD *)a1;
  v10 = 1699;
  v36 = 0LL;
  if ( v9 <= 0xA && _bittest(&v10, v9) && *(_WORD *)(a1 + 1812) )
  {
    ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v36, 0);
  }
  v11 = *(unsigned __int16 *)(a1 + 336);
  if ( (_WORD)v11 )
  {
    v12 = *(unsigned int *)(a1 + 1884);
    v13 = v12 + 15;
    if ( v12 + 15 < v12 )
    {
      v13 = 0xFFFFFFFFFFFFFF0LL;
    }
    v14 = alloca(v13 & 0xFFFFFFFFFFFFFFF0uLL);
    v3 = v26;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v26, v11 + 12, v12);
  }
  v15 = *(unsigned __int16 *)(a1 + 272);
  *(_WORD *)v26 = 0;
  if ( (_WORD)v15 )
  {
    v16 = *(_QWORD *)(a1 + 8);
    if ( _bittest64((const signed __int64 *)(v16 + 1432), 0x30u) )
    {
      v17 = v15 + 8;
    }
    else
    {
      v17 = v15 + 6;
    }
    PciReadDeviceConfig(v16, v26, v17, 2u);
  }
  v18 = *(unsigned __int16 *)(a1 + 300);
  v33 = 0;
  if ( (_WORD)v18 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v33, v18 + 8, 4u);
  }
  *(_WORD *)v31 = 0;
  if ( *(_BYTE *)(a1 + 423) )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v31, *(unsigned __int16 *)(a1 + 408) + 8, 2u);
  }
  v19 = *(unsigned __int16 *)(a1 + 278);
  *(_WORD *)v32 = 0;
  if ( (_WORD)v19 )
  {
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v32, v19 + 6, 2u);
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 32), (unsigned __int8 *)&v37) >= 0
    && PciIsSameDevice(v1, (__int64)&v37) )
  {
    *(_WORD *)(a1 + 42) = *(_WORD *)v27;
    if ( *(_DWORD *)a1 <= 7u )
    {
      v20 = 163;
      if ( _bittest(&v20, *(_DWORD *)a1) )
      {
        v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL));
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = *(_WORD *)v28;
        if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
        {
          *(_WORD *)(*(_QWORD *)(a1 + 72) + 18LL) = *(_WORD *)v29;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 72) + 24LL), v21);
      }
    }
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
    {
      *(_WORD *)(a1 + 46) = *(_WORD *)v30;
    }
    if ( *(_WORD *)(a1 + 1784) )
    {
      ExpressSaveTphRequesterCapability(a1);
    }
    if ( *(_WORD *)(a1 + 1826) )
    {
      *(_QWORD *)(a1 + 1840) = *((_QWORD *)&v40 + 1);
      *(_BYTE *)(a1 + 1828) = 1;
    }
    if ( *(_DWORD *)a1 <= 0xAu && _bittest(&v10, *(_DWORD *)a1) && *(_WORD *)(a1 + 1812) )
    {
      ExpressSaveLtrCapability(a1, (unsigned __int8 *)&v36, 1);
    }
    if ( *(_WORD *)(a1 + 336) )
    {
      memmove(*(void **)(a1 + 1888), v3, *(unsigned int *)(a1 + 1884));
      _InterlockedOr((volatile signed __int32 *)(a1 + 1932), 1u);
    }
    if ( *(_WORD *)(a1 + 272) )
    {
      *(_WORD *)(a1 + 276) = *(_WORD *)v26;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1932), 2u);
    }
    if ( *(_WORD *)(a1 + 300) )
    {
      *(_DWORD *)(a1 + 312) = v33;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1932), 4u);
    }
    if ( *(_BYTE *)(a1 + 423) )
    {
      *(_WORD *)(a1 + 410) = *(_WORD *)v31;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1932), 8u);
    }
    if ( *(_WORD *)(a1 + 278) )
    {
      *(_WORD *)(a1 + 280) = *(_WORD *)v32;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1932), 0x10u);
    }
    _InterlockedIncrement(&PciDebugExpressNativeSaveDone);
  }
  else
  {
    _InterlockedIncrement(PciDebugExpressNativeSaveNotDone);
    if ( (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
    {
      v34 = PciDebugExpressNativeSaveNotDone[0];
      v42 = &v34;
      v35 = PciDebugExpressNativeSaveDone;
      v44 = &v35;
      v43 = 4LL;
      v45 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v22, (unsigned __int8 *)dword_1C0034CEE, v23, v24, 4u, &v41);
    }
  }
  return 0LL;
}

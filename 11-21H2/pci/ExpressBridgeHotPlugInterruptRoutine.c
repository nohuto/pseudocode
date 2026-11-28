/*
 * XREFs of ExpressBridgeHotPlugInterruptRoutine @ 0x1C0025D5C
 * Callers:
 *     ExpressBridgeSimulateHotPlugInterrupt @ 0x1C0026150 (ExpressBridgeSimulateHotPlugInterrupt.c)
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C00264F0 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x1C0027000 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C00057E0 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006F10 (PciWriteSlotConfig.c)
 */

void __fastcall ExpressBridgeHotPlugInterruptRoutine(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        __int64 a5)
{
  _BYTE *v5; // r15
  __int16 v10; // cx
  __int64 v11; // rdx
  __int16 v12; // dx
  __int16 v13; // ax
  __int64 v14; // rdx
  __int16 v15; // [rsp+60h] [rbp+30h] BYREF
  __int16 v16; // [rsp+68h] [rbp+38h] BYREF

  v5 = (_BYTE *)a5;
  v15 = 0;
  v16 = 0;
  LOWORD(a5) = 0;
  *a4 = 0;
  *v5 = 0;
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v15,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 24,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v16,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
    2u);
  v10 = v15;
  if ( (v15 & 0x20) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(v11 + 920) & 0x400000) != 0 )
    {
      v15 &= ~0x20u;
      PciWriteSlotConfig(
        *(_QWORD *)(*(_QWORD *)v11 + 104LL),
        *(_DWORD *)(v11 + 8),
        (__int64)&v15,
        *(unsigned __int8 *)(v11 + 925) + 24,
        2u);
      v10 = v15;
    }
    v12 = v16;
    if ( (v10 & 0x10) != 0 && (v16 & 0x10) != 0 )
    {
      if ( *(_BYTE *)(a2 + 179) )
        ++*(_DWORD *)(a2 + 180);
      v13 = a5 | 0x10;
      *(_BYTE *)(a2 + 179) = 1;
      LOWORD(a5) = v13;
    }
    else
    {
      v13 = a5;
    }
    if ( (v10 & 1) != 0 && (v12 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 4u;
      v13 |= 1u;
      LOWORD(a5) = v13;
    }
    if ( (v10 & 2) != 0 && (v12 & 2) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 0x10u;
      v13 |= 2u;
      LOWORD(a5) = v13;
    }
    if ( (v10 & 4) != 0 && (v12 & 4) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 2u;
      v13 |= 4u;
      LOWORD(a5) = v13;
    }
    if ( (v10 & 8) != 0 && (v12 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 1u;
      v13 |= 8u;
      LOWORD(a5) = v13;
    }
    if ( (v10 & 0x1000) != 0 && (v12 & 0x100) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 8u;
      v13 |= 0x100u;
      LOWORD(a5) = v13;
    }
    if ( v13 )
    {
      *a4 = 1;
      *v5 = 1;
      _InterlockedOr(a3, 2u);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (__int64)&a5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
        2u);
      v10 = v15;
    }
    v14 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(v14 + 920) & 0x400000) != 0 )
    {
      v15 = v10 | 0x20;
      PciWriteSlotConfig(
        *(_QWORD *)(*(_QWORD *)v14 + 104LL),
        *(_DWORD *)(v14 + 8),
        (__int64)&v15,
        *(unsigned __int8 *)(v14 + 925) + 24,
        2u);
    }
  }
}

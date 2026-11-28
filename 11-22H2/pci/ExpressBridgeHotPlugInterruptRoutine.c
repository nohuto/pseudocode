/*
 * XREFs of ExpressBridgeHotPlugInterruptRoutine @ 0x1C002871C
 * Callers:
 *     ExpressBridgeSimulateHotPlugInterrupt @ 0x1C0028B00 (ExpressBridgeSimulateHotPlugInterrupt.c)
 *     ExpressDownstreamSwitchPortInterruptRoutine @ 0x1C0028EA0 (ExpressDownstreamSwitchPortInterruptRoutine.c)
 *     ExpressRootPortInterruptRoutine @ 0x1C0029C60 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F10 (PciReadSlotConfig.c)
 *     Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage @ 0x1C000DE50 (Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage.c)
 *     PciWriteSlotConfig @ 0x1C001AD04 (PciWriteSlotConfig.c)
 */

void __fastcall ExpressBridgeHotPlugInterruptRoutine(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 *a3,
        _BYTE *a4,
        __int64 a5)
{
  __int64 *v5; // rax
  _BYTE *v6; // r15
  __int64 v10; // rcx
  unsigned int v12; // edx
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int16 v15; // cx
  __int16 v16; // dx
  __int16 v17; // ax
  __int16 v18; // [rsp+70h] [rbp+40h] BYREF
  __int16 v19; // [rsp+78h] [rbp+48h] BYREF

  v5 = *(__int64 **)(a1 + 8);
  v6 = (_BYTE *)a5;
  v18 = 0;
  v19 = 0;
  LOWORD(a5) = 0;
  v10 = *v5;
  *a4 = 0;
  v12 = *((_DWORD *)v5 + 2);
  v13 = *((unsigned __int8 *)v5 + 925) + 24;
  v14 = *(_QWORD *)(v10 + 104);
  *v6 = 0;
  PciReadSlotConfig(v14, v12, (unsigned __int8 *)&v18, v13, 2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v19,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
    2u);
  if ( (v18 & 0x20) != 0 )
  {
    if ( !(unsigned int)Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage() )
    {
      v18 &= ~0x20u;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)&v18,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 24,
        2u);
    }
    v15 = v18;
    v16 = v19;
    if ( (v18 & 0x10) != 0 && (v19 & 0x10) != 0 )
    {
      if ( *(_BYTE *)(a2 + 179) )
        ++*(_DWORD *)(a2 + 180);
      v17 = a5 | 0x10;
      *(_BYTE *)(a2 + 179) = 1;
      LOWORD(a5) = v17;
    }
    else
    {
      v17 = a5;
    }
    if ( (v15 & 1) != 0 && (v16 & 1) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 4u;
      v17 |= 1u;
      LOWORD(a5) = v17;
    }
    if ( (v15 & 2) != 0 && (v16 & 2) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 0x10u;
      v17 |= 2u;
      LOWORD(a5) = v17;
    }
    if ( (v15 & 4) != 0 && (v16 & 4) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 2u;
      v17 |= 4u;
      LOWORD(a5) = v17;
    }
    if ( (v15 & 8) != 0 && (v16 & 8) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 1u;
      v17 |= 8u;
      LOWORD(a5) = v17;
    }
    if ( (v15 & 0x1000) != 0 && (v16 & 0x100) != 0 )
    {
      *(_DWORD *)(a2 + 436) |= 8u;
      v17 |= 0x100u;
      LOWORD(a5) = v17;
    }
    if ( v17 )
    {
      *a4 = 1;
      *v6 = 1;
      _InterlockedOr(a3, 2u);
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)&a5,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 26,
        2u);
    }
    if ( !(unsigned int)Feature_Servicing_PciRapidHotplug__private_IsEnabledDeviceUsage() )
    {
      v18 |= 0x20u;
      PciWriteSlotConfig(
        *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (unsigned __int8 *)&v18,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 24,
        2u);
    }
  }
}

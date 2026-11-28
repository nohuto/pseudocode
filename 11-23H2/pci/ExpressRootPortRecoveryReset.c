/*
 * XREFs of ExpressRootPortRecoveryReset @ 0x1C00776E4
 * Callers:
 *     PciWheaRecoverErrorSource @ 0x1C002F6E0 (PciWheaRecoverErrorSource.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0002298 (PciNextBusInSegment.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     ExpressPcRecoveryResetDevice @ 0x1C00773E0 (ExpressPcRecoveryResetDevice.c)
 */

char __fastcall ExpressRootPortRecoveryReset(__int64 BusInSegment, int a2, char *a3)
{
  char v3; // bl
  char *v5; // rdi
  int v6; // r8d
  __int64 v8; // rbx
  int v9; // eax
  char v10; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v11[8]; // [rsp+28h] [rbp-58h] BYREF
  int v12; // [rsp+48h] [rbp-38h]
  __int128 v13; // [rsp+4Ch] [rbp-34h]
  __int64 v14; // [rsp+60h] [rbp-20h] BYREF
  int v15; // [rsp+68h] [rbp-18h]
  __int16 v16; // [rsp+6Ch] [rbp-14h]

  v3 = 0;
  v11[0] = 1733060695;
  v11[1] = 1;
  v11[2] = 52;
  v14 = 0LL;
  v5 = &v10;
  v15 = 0;
  if ( a3 )
    v5 = a3;
  v16 = 0;
  v12 = 0;
  v6 = 2;
  v11[3] = 2;
  v13 = 0LL;
  v5[1] = 1;
  v11[5] = -2147483572;
  v11[4] = 541672272;
  v11[6] = 2;
  v11[7] = 20;
  while ( 1 )
  {
    if ( !BusInSegment )
    {
      v12 = 1;
      v5[2] = 6;
      goto LABEL_8;
    }
    if ( *(_DWORD *)(BusInSegment + 292) == a2 )
      break;
    BusInSegment = PciNextBusInSegment((_QWORD *)BusInSegment);
  }
  if ( *(_QWORD *)(BusInSegment + 120) )
  {
    v12 = v6;
    v5[2] = 5;
LABEL_8:
    LODWORD(v13) = a2;
    goto LABEL_9;
  }
  v8 = *(_QWORD *)(BusInSegment + 152);
  if ( v8 )
  {
    while ( (int)PciReadSlotIdData(*(_QWORD *)(v8 + 144), *(_DWORD *)(v8 + 32), (unsigned __int8 *)&v14) >= 0
         && PciIsSameDevice(v8, (__int64)&v14) )
    {
      if ( (int)ExpressPcRecoveryResetDevice(*(_DEVICE_OBJECT **)(v8 + 128)) < 0 )
      {
        v12 = 4;
LABEL_21:
        LODWORD(v13) = *(_DWORD *)(v8 + 28);
        DWORD1(v13) = *(_DWORD *)(v8 + 32) & 0x1F;
        DWORD2(v13) = (*(_DWORD *)(v8 + 32) >> 5) & 7;
        WORD6(v13) = *(_WORD *)(v8 + 38);
        HIWORD(v13) = *(_WORD *)(v8 + 36);
        WheaLogInternalEvent(v11);
        v9 = 0;
        v12 = 0;
        goto LABEL_22;
      }
      v9 = v12;
LABEL_22:
      v8 = *(_QWORD *)(v8 + 152);
      if ( !v8 )
        goto LABEL_23;
    }
    v12 = 3;
    goto LABEL_21;
  }
  v9 = 5;
  LODWORD(v13) = a2;
  v12 = 5;
LABEL_23:
  v3 = 1;
  v5[2] = 1;
  if ( v9 )
LABEL_9:
    WheaLogInternalEvent(v11);
  return v3;
}

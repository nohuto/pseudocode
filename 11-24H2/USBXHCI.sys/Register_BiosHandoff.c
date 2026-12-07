/*
 * XREFs of Register_BiosHandoff
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 *     Register_PrepareHardware
 * Callees:
 *     Etw_StartDeviceFail
 *     Register_ControllerStop
 *     Register_WriteSecureMmio
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUchar
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Register_BiosHandoff(__int64 a1)
{
  __int64 v1; // rbp
  char Uchar; // al
  __int64 v4; // rcx
  char v5; // al
  int v6; // ebx
  int i; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  USHORT v10; // r9
  UCHAR v11; // dl
  unsigned int v12; // ebx
  int Ulong; // eax
  int v15; // r8d
  void *v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  signed __int32 v20[8]; // [rsp+0h] [rbp-58h] BYREF
  char v21[48]; // [rsp+28h] [rbp-30h]
  char v22; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+10h] BYREF

  Interval.QuadPart = 0LL;
  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x33u,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
    }
    Uchar = XilRegister_ReadUchar(a1, v1 + 3);
    v4 = *(_QWORD *)(a1 + 8);
    v5 = Uchar | 1;
    v22 = v5;
    if ( *(_BYTE *)(v4 + 1161) )
    {
      Register_WriteSecureMmio(a1, v1 + 3, 0, &v22);
    }
    else
    {
      *(_BYTE *)(v1 + 3) = v5;
      _InterlockedOr(v20, 0);
    }
    v6 = 20;
    for ( i = 0; ; i += 100 )
    {
      if ( (XilRegister_ReadUchar(a1, v1 + 2) & 1) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_11;
        }
        v9 = *(_QWORD *)(a1 + 8);
        v10 = 52;
        *(_DWORD *)v21 = i;
        v11 = 4;
        goto LABEL_10;
      }
      if ( !v6 )
      {
        break;
      }
      --v6;
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(v9 + 736) & 4) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = *(void **)(v9 + 72);
        *(_DWORD *)v21 = 2000;
        WPP_RECORDER_SF_d(v16, 2u, 6u, 0x36u, (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids, *(_QWORD *)v21);
      }
      v15 = 1;
LABEL_26:
      Etw_StartDeviceFail(*(__int64 **)(a1 + 8), v8, v15);
      return (unsigned int)-1073741823;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = 53;
      *(_DWORD *)v21 = 2000;
      v11 = 3;
LABEL_10:
      WPP_RECORDER_SF_d(
        *(PVOID *)(v9 + 72),
        v11,
        6u,
        v10,
        (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
        *(_QWORD *)v21);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      3u,
      6u,
      0x32u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
  }
LABEL_11:
  if ( (XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 32) + 4LL)) & 1) != 0 )
  {
    goto LABEL_12;
  }
  v17 = *(_QWORD *)(a1 + 8);
  if ( _bittest64((const signed __int64 *)(v17 + 736), 0x3Fu) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v17 + 72), 2u, 6u, 0x37u, (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
    }
    v15 = 2;
    goto LABEL_26;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(v17 + 72), 2u, 6u, 0x38u, (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids);
  }
  v18 = Register_ControllerStop(a1);
  v12 = v18;
  if ( v18 >= 0 )
  {
LABEL_12:
    if ( v1 )
    {
      Ulong = XilRegister_ReadUlong(a1, (unsigned int *)(v1 + 4));
      XilRegister_WriteUlong(a1, (_DWORD *)(v1 + 4), Ulong & 0x1FFFDFFF);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)v21 = v18;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v19 + 72),
      2u,
      6u,
      0x39u,
      (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
      *(_QWORD *)v21);
  }
  return v12;
}

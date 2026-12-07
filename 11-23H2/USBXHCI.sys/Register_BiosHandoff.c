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
  __int64 **v1; // rbx
  __int64 v2; // r13
  char Uchar; // al
  __int64 *v5; // rcx
  char v6; // al
  int v7; // edi
  int i; // r12d
  __int64 v9; // rdx
  __int64 *v10; // rcx
  USHORT v11; // r9
  UCHAR v12; // dl
  int Ulong; // eax
  unsigned int v14; // edi
  void *v16; // rcx
  int v17; // r8d
  __int64 *v18; // rcx
  int v19; // eax
  __int64 *v20; // rcx
  signed __int32 v21[8]; // [rsp+0h] [rbp-68h] BYREF
  char v22[64]; // [rsp+28h] [rbp-40h]
  char v23; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+78h] [rbp+10h] BYREF

  Interval.QuadPart = 0LL;
  v1 = (__int64 **)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_((PVOID)(*v1)[9], 4u, 6u, 0x38u, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
    }
    Uchar = XilRegister_ReadUchar(a1, v2 + 3);
    v5 = *v1;
    v6 = Uchar | 1;
    v23 = v6;
    if ( *((_BYTE *)v5 + 601) )
    {
      Register_WriteSecureMmio(a1, v2 + 3, 0, &v23);
    }
    else
    {
      *(_BYTE *)(v2 + 3) = v6;
      _InterlockedOr(v21, 0);
    }
    v7 = 20;
    for ( i = 0; ; i += 100 )
    {
      if ( (XilRegister_ReadUchar(a1, v2 + 2) & 1) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_11;
        }
        v10 = *v1;
        v11 = 57;
        *(_DWORD *)v22 = i;
        v12 = 4;
        goto LABEL_10;
      }
      if ( !v7 )
      {
        break;
      }
      --v7;
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v10 = *v1;
    if ( ((*v1)[42] & 4) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = (void *)v10[9];
        *(_DWORD *)v22 = 2000;
        WPP_RECORDER_SF_d(v16, 2u, 6u, 0x3Bu, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids, *(_QWORD *)v22);
      }
      v17 = 1;
      goto LABEL_28;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 58;
      *(_DWORD *)v22 = 2000;
      v12 = 3;
LABEL_10:
      WPP_RECORDER_SF_d(
        (PVOID)v10[9],
        v12,
        6u,
        v11,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_QWORD *)v22);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_((PVOID)(*v1)[9], 3u, 6u, 0x37u, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
  }
LABEL_11:
  if ( (XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 32) + 4LL)) & 1) != 0 )
  {
LABEL_12:
    if ( v2 )
    {
      Ulong = XilRegister_ReadUlong(a1, (unsigned int *)(v2 + 4));
      XilRegister_WriteUlong(a1, (_DWORD *)(v2 + 4), Ulong & 0x1FFFDFFF);
    }
    return 0;
  }
  v18 = *v1;
  if ( _bittest64(*v1 + 42, 0x3Fu) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_((PVOID)v18[9], 2u, 6u, 0x3Cu, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
    }
    v17 = 2;
LABEL_28:
    Etw_StartDeviceFail(*v1, v9, v17);
    return (unsigned int)-1073741823;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_((PVOID)v18[9], 2u, 6u, 0x3Du, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
  }
  v19 = Register_ControllerStop(a1);
  v14 = v19;
  if ( v19 >= 0 )
  {
    goto LABEL_12;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = *v1;
    *(_DWORD *)v22 = v19;
    WPP_RECORDER_SF_d(
      (PVOID)v20[9],
      2u,
      6u,
      0x3Eu,
      (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
      *(_QWORD *)v22);
  }
  return v14;
}

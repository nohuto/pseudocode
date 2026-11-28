/*
 * XREFs of HidpMajorHandler @ 0x1C0001DE0
 * Callers:
 *     <none>
 * Callees:
 *     HidpIrpMajorCreate @ 0x1C00022E0 (HidpIrpMajorCreate.c)
 *     HidpIrpMajorClose @ 0x1C0003020 (HidpIrpMajorClose.c)
 *     HidpFdoPower @ 0x1C0004030 (HidpFdoPower.c)
 *     HidpPdoPower @ 0x1C00046B0 (HidpPdoPower.c)
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00070C0 (WPP_RECORDER_SF_qqcd.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     HidpIrpMajorDefault @ 0x1C0018A6C (HidpIrpMajorDefault.c)
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0018BA4 (HidpIrpMajorINTERNALDeviceControl.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C00198B8 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qdqqcd @ 0x1C0019D8C (WPP_RECORDER_SF_qdqqcd.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C001A15C (WPP_RECORDER_SF_qqc.c)
 *     HidpIrpMajorWrite @ 0x1C001E9F0 (HidpIrpMajorWrite.c)
 *     HidpIrpMajorPnp @ 0x1C0034360 (HidpIrpMajorPnp.c)
 *     HidpIrpMajorSystemControl @ 0x1C0038C64 (HidpIrpMajorSystemControl.c)
 */

__int64 __fastcall HidpMajorHandler(__int64 a1, __int64 a2)
{
  _UNKNOWN **v4; // rdx
  void *v5; // r8
  __int64 v6; // rbx
  char v7; // r12
  _QWORD *v8; // r14
  unsigned int v9; // ebp
  __int64 v10; // r15
  __int64 v11; // r13
  unsigned int v12; // eax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  unsigned int v16; // eax
  unsigned int v17; // ebx
  int v18; // ecx
  int v20; // [rsp+20h] [rbp-68h]

  v4 = &WPP_RECORDER_INITIALIZED;
  v5 = &WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v4,
      4,
      16,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
    v4 = &WPP_RECORDER_INITIALIZED;
    v5 = &WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids;
  }
  v6 = *(_QWORD *)(a1 + 64);
  v7 = *(_BYTE *)(v6 + 24);
  v8 = (_QWORD *)(v6 + 32);
  v9 = **(unsigned __int8 **)(a2 + 184);
  if ( v7 )
  {
    v10 = v6 + 32;
    v8 = (_QWORD *)(*(_QWORD *)(v6 + 96) + 32LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = v8[84];
  if ( v9 != 14 && v9 != 15 && v9 != 22 && v9 != 27 )
  {
    if ( v7 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v4) = 5;
        WPP_RECORDER_SF_qdqqc(
          v11,
          (_DWORD)v4,
          (unsigned int)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          17,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a2,
          v9);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqc(
        v11,
        (unsigned int)&WPP_RECORDER_INITIALIZED,
        (unsigned int)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
        18,
        v20,
        *v8,
        a2,
        v9);
    }
  }
  switch ( v9 )
  {
    case 0u:
      v12 = HidpIrpMajorCreate(v6, a2, v5);
      goto LABEL_37;
    case 2u:
      v12 = HidpIrpMajorClose(v6, a2, v5);
      goto LABEL_37;
    case 3u:
      v12 = HidpIrpMajorRead(v6, a2, v5);
      goto LABEL_37;
    case 4u:
      v12 = HidpIrpMajorWrite(v6, a2, v5);
      goto LABEL_37;
    case 0xEu:
      v12 = HidpIrpMajorDeviceControl(v6, a2, v5);
      goto LABEL_37;
    case 0xFu:
      v12 = HidpIrpMajorINTERNALDeviceControl(v6, a2, v5);
      goto LABEL_37;
    case 0x16u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v4) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v4,
          9,
          45,
          (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
      }
      if ( *(_BYTE *)(v6 + 24) )
        v16 = HidpPdoPower(v6, a2, v5);
      else
        v16 = HidpFdoPower(v6, a2, v5);
      v17 = v16;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v13) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          9,
          46,
          (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
      }
      goto LABEL_38;
    case 0x17u:
      v12 = HidpIrpMajorSystemControl(v6, a2, v5);
      goto LABEL_37;
    case 0x1Bu:
      v12 = HidpIrpMajorPnp(v6, a2, v5);
      goto LABEL_37;
    default:
      v12 = HidpIrpMajorDefault(v6, a2, v5);
LABEL_37:
      v17 = v12;
LABEL_38:
      if ( (unsigned __int8)v9 <= 0x1Bu )
      {
        v18 = 138428416;
        if ( _bittest(&v18, v9) )
          goto LABEL_45;
      }
      if ( (int)(v17 + 0x80000000) < 0 || v17 == -1073741637 )
        goto LABEL_45;
      if ( v7 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v17;
        WPP_RECORDER_SF_qdqqcd(
          v11,
          *(_QWORD *)(v10 + 64),
          v14,
          v15,
          v20,
          *(_QWORD *)(*(_QWORD *)(v10 + 64) + 32LL),
          *(_DWORD *)(v10 + 8),
          *(_QWORD *)(v10 + 48),
          a2,
          v9,
          v17);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v17;
        WPP_RECORDER_SF_qqcd(v11, 4, 4, 20, (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids, *v8, a2, v9, v17);
      }
LABEL_45:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v13) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v13,
          4,
          21,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
      }
      return v17;
  }
}

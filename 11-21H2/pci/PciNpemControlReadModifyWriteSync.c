/*
 * XREFs of PciNpemControlReadModifyWriteSync @ 0x1C0027DF0
 * Callers:
 *     PciNpemControlEnableDisable @ 0x1C0027B58 (PciNpemControlEnableDisable.c)
 *     PciNpemControlRestore @ 0x1C0028028 (PciNpemControlRestore.c)
 *     PciNpemControlSetStandardControlRegisters @ 0x1C002809C (PciNpemControlSetStandardControlRegisters.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C001B9FC (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_qII @ 0x1C0028150 (WPP_RECORDER_SF_qII.c)
 */

__int64 __fastcall PciNpemControlReadModifyWriteSync(__int64 a1, int a2, int a3)
{
  int v3; // ebx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // r8d
  __int64 v10; // rax
  int v11; // edx
  unsigned __int64 v12; // r8
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // [rsp+20h] [rbp-38h]
  unsigned __int8 v22; // [rsp+60h] [rbp+8h] BYREF
  int v23; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v23 = 0;
  v22 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 864LL),
      2u,
      2u,
      0xAu,
      (__int64)&WPP_96bbd0f8479e31aebf3da193f06f04c2_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    v7 = *(_QWORD *)a1;
    v8 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(v8 + 340);
    }
    else
    {
      v10 = *(_QWORD *)(v7 + 192);
      v9 = v10 ? *(unsigned __int16 *)(v10 + 84) : 0;
    }
    PciReadDeviceConfig(v7, &v22, v9 + 12, 1u);
    if ( (v22 & 1) == 0 )
    {
      v12 = MEMORY[0xFFFFF78000000008] - *(_QWORD *)(a1 + 16);
      if ( v12 < 0x989680 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_qII(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 864LL),
            v11,
            v12,
            11,
            v21,
            a1,
            *(_QWORD *)(a1 + 16),
            v12);
        }
        return 3221226029LL;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        LOBYTE(v11) = 3;
        WPP_RECORDER_SF_qII(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 144LL) + 864LL),
          v11,
          v12,
          12,
          v21,
          a1,
          *(_QWORD *)(a1 + 16),
          v12);
      }
    }
  }
  v14 = *(_QWORD *)a1;
  v15 = *(_QWORD *)(*(_QWORD *)a1 + 200LL);
  if ( v15 )
  {
    v16 = *(unsigned __int16 *)(v15 + 340);
  }
  else
  {
    v17 = *(_QWORD *)(v14 + 192);
    if ( v17 )
      v16 = *(unsigned __int16 *)(v17 + 84);
    else
      v16 = 0;
  }
  PciReadDeviceConfig(v14, (unsigned __int8 *)&v23, v16 + 8, 4u);
  v18 = *(_QWORD *)a1;
  v23 = a3 & a2 | v23 & ~a2;
  v19 = *(_QWORD *)(v18 + 200);
  if ( v19 )
  {
    v3 = *(unsigned __int16 *)(v19 + 340);
  }
  else
  {
    v20 = *(_QWORD *)(v18 + 192);
    if ( v20 )
      v3 = *(unsigned __int16 *)(v20 + 84);
  }
  PciWriteDeviceConfig(v18, (unsigned __int8 *)&v23, v3 + 8, 4u);
  *(_QWORD *)(a1 + 16) = MEMORY[0xFFFFF78000000008];
  result = 0LL;
  *(_BYTE *)(a1 + 12) = 1;
  return result;
}

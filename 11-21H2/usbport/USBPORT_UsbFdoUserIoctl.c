/*
 * XREFs of USBPORT_UsbFdoUserIoctl @ 0x1C003E184
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003D384 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0004B8C (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0006D50 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_UserClearRootPortFeature @ 0x1C00379B0 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C0037EF0 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_CheckLength @ 0x1C003D1EC (USBPORT_CheckLength.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003D63C (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserGetBandwidthInformation @ 0x1C003E628 (USBPORT_UserGetBandwidthInformation.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C003E898 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserGetControllerInfo_0 @ 0x1C003EA40 (USBPORT_UserGetControllerInfo_0.c)
 *     USBPORT_UserGetControllerKey @ 0x1C003EB14 (USBPORT_UserGetControllerKey.c)
 *     USBPORT_UserGetDriverVersion @ 0x1C003EC2C (USBPORT_UserGetDriverVersion.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003ECC4 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_UserPassThru @ 0x1C003EE60 (USBPORT_UserPassThru.c)
 *     USBPORT_UserPowerInformation @ 0x1C003EF54 (USBPORT_UserPowerInformation.c)
 *     USBPORT_UserRawResetPort @ 0x1C003F024 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x1C003F450 (USBPORT_UserRefreshHctRegKeys.c)
 *     USBPORT_UserSendOnePacket @ 0x1C003F514 (USBPORT_UserSendOnePacket.c)
 */

__int64 __fastcall USBPORT_UsbFdoUserIoctl(__int64 a1, __int64 a2, unsigned int *a3)
{
  int *v3; // r15
  __int64 v5; // rbx
  _QWORD *v7; // r12
  __int64 v8; // r14
  unsigned int *v9; // r13
  __int64 v10; // rdi
  unsigned int v11; // eax
  unsigned int *Pool2; // rax
  unsigned int *v13; // rbx
  __int64 v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // ebp
  __int64 v18; // rax
  unsigned int v19; // edx
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  __int64 v35; // rdx
  unsigned int v36; // r8d
  char v38; // [rsp+60h] [rbp+8h]
  unsigned int Size; // [rsp+68h] [rbp+10h]

  v3 = *(int **)(a1 + 64);
  v5 = *(_QWORD *)(a2 + 184);
  v7 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  v8 = *(unsigned int *)(v5 + 8);
  v9 = *(unsigned int **)(a2 + 24);
  v10 = *(unsigned int *)(v5 + 16);
  v11 = *(_DWORD *)(v5 + 16);
  if ( (unsigned int)v10 <= (unsigned int)v8 )
    v11 = *(_DWORD *)(v5 + 8);
  Size = v11;
  if ( v11 && (Pool2 = (unsigned int *)ExAllocatePool2(64LL, v11, 1885500277LL), (v13 = Pool2) != 0LL) )
  {
    v38 = 1;
    v14 = (unsigned int)v10;
    memmove(Pool2, v9, (unsigned int)v10);
  }
  else
  {
    v38 = 0;
    v13 = v9;
    v14 = v10;
  }
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1129269621;
    *(_QWORD *)(v16 + 8) = v9;
    *(_QWORD *)(v16 + 16) = v14;
    *(_QWORD *)(v16 + 24) = v8;
  }
  if ( (_DWORD)v10 != (_DWORD)v8 )
  {
    v17 = -1073741811;
    goto LABEL_68;
  }
  if ( (unsigned int)v10 < 0x10 )
  {
    v17 = -1073741789;
    goto LABEL_68;
  }
  v17 = 0;
  v13[1] = 0;
  v13[3] = 16;
  *a3 = 16;
  if ( v13[2] != (_DWORD)v10 )
  {
    v13[1] = 4;
    goto LABEL_68;
  }
  v18 = USBPORT_RefRootHubPdo(a1, 2u);
  v19 = *v13;
  v7 = (_QWORD *)v18;
  if ( *v13 > 8 || (v20 = 436, !_bittest(&v20, v19)) )
  {
    if ( (v3[333] & 2) != 0 )
    {
      v13[1] = 3;
      v17 = -1073741823;
      goto LABEL_68;
    }
  }
  v21 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v21 + 40) )
  {
    v22 = *(_QWORD *)(v21 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
    *(_DWORD *)v22 = 1382183797;
    v23 = *v13;
    *(_QWORD *)(v22 + 24) = 0LL;
    *(_QWORD *)(v22 + 8) = v23;
    *(_QWORD *)(v22 + 16) = v13;
    v19 = *v13;
  }
  if ( v19 > 8 )
  {
    v30 = v19 - 10;
    if ( !v30 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_UserRefreshHctRegKeys(a1, v35, v13, v13 + 4);
      goto LABEL_65;
    }
    v31 = v30 - 268435447;
    if ( !v31 )
    {
      if ( USBPORT_CheckLength(v13, 32) )
        USBPORT_UserSendOnePacket(a1, v13, v13 + 4);
      goto LABEL_65;
    }
    v32 = v31 - 0x10000000;
    if ( !v32 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_UserRawResetPort(a1, v7, v13, v13 + 4);
      goto LABEL_65;
    }
    v33 = v32 - 4;
    if ( !v33 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserSetRootPortFeature(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_65;
    }
    v34 = v33 - 1;
    if ( !v34 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserClearRootPortFeature(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_65;
    }
    if ( v34 == 1 )
    {
      if ( USBPORT_CheckLength(v13, 4) )
        USBPORT_GetRootPortStatus(a1, (__int64)v13, (unsigned __int16 *)v13 + 8);
      goto LABEL_65;
    }
  }
  else
  {
    if ( v19 == 8 )
    {
      if ( USBPORT_CheckLength(v13, 16) )
        USBPORT_UserGetDriverVersion(a1, v13, v13 + 4);
      goto LABEL_65;
    }
    v24 = v19 - 1;
    if ( !v24 )
    {
      if ( USBPORT_CheckLength(v13, 24) )
        USBPORT_UserGetControllerInfo_0(a1, v13, v13 + 4);
      goto LABEL_65;
    }
    v25 = v24 - 1;
    if ( !v25 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserGetControllerKey(a1, v13, v13 + 4);
      goto LABEL_65;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      if ( USBPORT_CheckLength(v13, 24) )
        USBPORT_UserPassThru(a1, v13, v13 + 4);
      goto LABEL_65;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      if ( USBPORT_CheckLength(v13, 34) )
        USBPORT_UserPowerInformation(a1, v13, v13 + 4);
      goto LABEL_65;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( USBPORT_CheckLength(v13, 44) )
        USBPORT_UserGetBandwidthInformation(a1, v13, v13 + 4);
      goto LABEL_65;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      if ( USBPORT_CheckLength(v13, 56) )
        USBPORT_UserGetBusStatistics0(a1, v13, v13 + 4);
      goto LABEL_65;
    }
    if ( v29 == 1 )
    {
      if ( USBPORT_CheckLength(v13, 6) )
        USBPORT_UserGetRootHubName(a1, v13, v13 + 4);
      goto LABEL_65;
    }
  }
  v13[1] = 2;
LABEL_65:
  v36 = v13[2];
  if ( v36 > v13[3] )
    v36 = v13[3];
  *a3 = v36;
LABEL_68:
  if ( v38 )
  {
    memmove(v9, v13, Size);
    ExFreePoolWithTag(v13, 0x70627375u);
  }
  if ( v7 )
    USBPORT_DerefRootHubPdo(a1, v7, 2);
  return v17;
}

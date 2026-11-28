/*
 * XREFs of PciBuildRequirementsList @ 0x1C004EA10
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C004E8E0 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C0077C50 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00022E8 (NullResourceRequirement.c)
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0008AA8 (PciResizableBarGetInfoPtr.c)
 *     RtlStringCbPrintfW @ 0x1C0008BD0 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memmove @ 0x1C000E280 (memmove.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciSubtractiveDecodeBridge @ 0x1C001BE2C (PciSubtractiveDecodeBridge.c)
 *     PciPopulateBarRequirements @ 0x1C004F030 (PciPopulateBarRequirements.c)
 *     PciGetRegistryValue @ 0x1C0050580 (PciGetRegistryValue.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0050BA0 (PciIsDeviceFeatureEnabled.c)
 *     PciGetMessageCount @ 0x1C005AA38 (PciGetMessageCount.c)
 *     PciPopulateMsiRequirements @ 0x1C005B730 (PciPopulateMsiRequirements.c)
 *     PciIsSriovDriverAvailable @ 0x1C007BB58 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  void *v4; // r12
  __int64 v5; // rcx
  int v6; // ebx
  NTSTATUS RegistryValue; // edi
  unsigned int v8; // r13d
  int MessageCount; // eax
  bool v10; // r10
  _BYTE *v11; // r8
  const signed __int16 *v12; // rax
  unsigned int v13; // edx
  char v14; // r9
  __int64 v15; // rax
  int v16; // ebx
  _WORD *InfoPtr; // rax
  int v18; // edx
  char v19; // r11
  unsigned int v20; // ecx
  unsigned int v21; // esi
  unsigned int v22; // r13d
  unsigned int v23; // ebx
  unsigned int v24; // edx
  unsigned int v25; // edi
  unsigned int *Pool2; // rax
  unsigned int *v27; // r14
  unsigned int *v28; // rcx
  _DWORD *v29; // rdx
  unsigned __int8 v30; // r8
  int v31; // r9d
  unsigned __int8 v32; // al
  unsigned __int8 v33; // r13
  const signed __int16 *v34; // rcx
  _DWORD *v35; // r14
  unsigned __int64 v36; // rsi
  unsigned int v37; // edi
  const signed __int16 *v38; // rbx
  char v39; // cl
  unsigned int v40; // esi
  char v41; // bl
  int v42; // edi
  unsigned int v43; // r8d
  void *v44; // rax
  unsigned int v46; // eax
  unsigned int v47; // edx
  int v48; // ecx
  int v49; // ecx
  int v50; // edi
  __int64 v51; // rcx
  unsigned int *v52; // rsi
  __int64 v53; // r14
  unsigned __int8 v54; // cf
  int v55; // edx
  char v56; // r8
  __int16 v57; // r8
  char v58; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v59; // [rsp+31h] [rbp-CFh]
  bool v60; // [rsp+32h] [rbp-CEh]
  unsigned __int8 v61; // [rsp+33h] [rbp-CDh]
  _DWORD Size[3]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v63; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v65; // [rsp+50h] [rbp-B0h]
  _DWORD *v66; // [rsp+58h] [rbp-A8h]
  unsigned int *v67; // [rsp+60h] [rbp-A0h]
  _QWORD *v68; // [rsp+68h] [rbp-98h]
  _BYTE v69[288]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t pszDest[16]; // [rsp+190h] [rbp+90h] BYREF

  v68 = a2;
  memset(v69, 0, sizeof(v69));
  v4 = 0LL;
  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 144);
  v6 = *(_DWORD *)(a1 + 32);
  v63 = 0;
  DeviceRegKey = 0LL;
  RegistryValue = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v5 + 280), 1u, 0x2001Fu, &DeviceRegKey);
  if ( RegistryValue >= 0 )
  {
    RegistryValue = RtlStringCbPrintfW(pszDest, 0x1CuLL, L"DEV_%02x&FUN_%02x", v6 & 0x1F, (unsigned __int8)v6 >> 5);
    if ( RegistryValue >= 0 )
    {
      memset(Size, 0, sizeof(Size));
      RegistryValue = PciGetRegistryValue((PCWSTR)pszDest, (__int64)&Size[1], (__int64)Size);
      if ( RegistryValue >= 0 )
      {
        memmove(v69, *(const void **)&Size[1], Size[0]);
        ExFreePoolWithTag(*(PVOID *)&Size[1], 0x42696350u);
      }
    }
  }
  if ( DeviceRegKey )
    ZwClose(DeviceRegKey);
  if ( RegistryValue < 0 )
    return (unsigned int)RegistryValue;
  v8 = 0;
  v65 = &v69[24];
  Size[0] = 0;
  if ( *(_DWORD *)(a1 + 1040) )
  {
    MessageCount = PciGetMessageCount(a1, Size);
    v8 = Size[0];
    if ( MessageCount < 0 )
      v8 = 0;
    Size[0] = v8;
  }
  v58 = 1;
  if ( !*(_BYTE *)(a1 + 48) && (PciSystemWideHackFlags & 0x8000) == 0 && (unsigned int)PciIsSriovDriverAvailable(a1) )
  {
    v58 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 200) + 422LL) = 1;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x25u) )
    v10 = 1;
  else
    v10 = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"IoNotRequired") == 2;
  v60 = v10;
  v11 = &v69[24];
  v12 = (const signed __int16 *)(a1 + 492);
  v13 = 0;
  while ( 1 )
  {
    v14 = *((_BYTE *)v12 - 3);
    if ( v14 && !_bittest16(v12, 0xCu) && (!v10 || v14 != 1) && v14 != *v11 && *v11 )
      break;
    ++v13;
    v11 += 20;
    v12 += 16;
    if ( v13 >= 0xD )
    {
      v15 = *(_QWORD *)(a1 + 1408);
      if ( ((v15 & 0x8000000000LL) == 0
         || *(_BYTE *)(a1 + 48) == 1 && (v51 = *(_QWORD *)(a1 + 144)) != 0 && !*(_QWORD *)(v51 + 144))
        && (v15 & 0x10002000000000LL) != 0x10002000000000LL )
      {
        goto LABEL_21;
      }
      break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        3u,
        2u,
        0xAu,
        (__int64)&WPP_13d1f2cfa3af316a30558d34f1c14f9c_Traceguids,
        a1);
    v8 = Size[0];
  }
  v65 = (_BYTE *)(a1 + 224);
LABEL_21:
  v16 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    v52 = (unsigned int *)(InfoPtr + 2);
    v53 = 6LL;
    do
    {
      v16 += RtlNumberOfSetBitsUlongPtr(*v52++);
      --v53;
    }
    while ( v53 );
    v19 = v58;
  }
  LOBYTE(v18) = 1;
  v20 = v16 + v8 + 5;
  if ( *(_DWORD *)(a1 + 1040) == 3 )
  {
    v18 = 1;
    if ( v8 > 1 )
      v18 = 2;
  }
  if ( v19 )
  {
    v59 = v18;
LABEL_25:
    Size[1] = v18;
    goto LABEL_26;
  }
  LOBYTE(v18) = 2 * v18;
  v54 = _bittest64((const signed __int64 *)(a1 + 1432), 0x2Du);
  Size[1] = v18;
  v59 = v18;
  if ( v54 )
  {
    v59 = (unsigned __int8)v18 >> 1;
    goto LABEL_25;
  }
LABEL_26:
  v21 = *(_DWORD *)(a1 + 32);
  v22 = *(_DWORD *)(a1 + 28);
  v23 = (unsigned __int8)v18;
  v24 = v20 * (unsigned __int8)v18;
  if ( !v24 )
    return (unsigned int)-1073741670;
  if ( !v23 )
    return (unsigned int)-1073741670;
  if ( v24 < v23 )
    return (unsigned int)-1073741670;
  v25 = 32 * (v24 - v23) + 8 * (v23 - 1 + 4 * (v23 - 1) + 9);
  Pool2 = (unsigned int *)ExAllocatePool2(256LL, v25, 1114202960LL);
  v67 = Pool2;
  v27 = Pool2;
  v28 = Pool2 + 7;
  if ( !Pool2 )
    return (unsigned int)-1073741670;
  v29 = Pool2 + 8;
  Pool2[1] = 5;
  v30 = 0;
  Pool2[2] = v22;
  Pool2[3] = v21;
  v31 = 0;
  *Pool2 = v25;
  v32 = v59;
  *v28 = v23;
  LODWORD(DeviceRegKey) = 0;
  v66 = v29;
  v61 = 0;
  if ( !v59 )
    goto LABEL_44;
  v33 = Size[1];
  v34 = (const signed __int16 *)(a1 + 492);
  do
  {
    *v29 = 65537;
    v35 = v29 + 2;
    v36 = a1 + 488;
    v37 = 0;
    Size[1] = 0;
    v38 = v34;
    do
    {
      v39 = *((_BYTE *)v38 - 3);
      if ( v39 && !_bittest16(v38, 0xCu) )
      {
        if ( v60 && v39 == 1 )
        {
          NullResourceRequirement(v35);
          v35 += 8;
          v47 = v55 + 1;
          goto LABEL_59;
        }
        if ( *(_BYTE *)(a1 + 48) || !v58 && v30 < (unsigned __int8)(v33 >> 1) || v36 < a1 + 712 )
        {
          v46 = PciPopulateBarRequirements(a1, v37, v65, v35);
          v30 = v61;
          v35 += 8 * v46;
          v47 = v46 + Size[1];
LABEL_59:
          Size[1] = v47;
        }
      }
      ++v37;
      v36 += 32LL;
      v38 += 16;
    }
    while ( v37 < 0xD );
    v40 = Size[0];
    v41 = 0;
    v4 = 0LL;
    if ( !Size[0] )
      goto LABEL_36;
    v48 = *(_DWORD *)(a1 + 1040);
    v41 = 1;
    if ( v48 == 3 )
    {
      if ( (v30 & 1) == 0 && Size[0] > 1u )
      {
        PciPopulateMsiRequirements(a1, Size[0], v35, &v63);
        v35 += 8 * v63;
        v42 = v63 + Size[1];
        goto LABEL_41;
      }
LABEL_100:
      PciPopulateMsiRequirements(a1, 1LL, v35, &v63);
      if ( *(_BYTE *)(a1 + 1009) != 2 )
        *(_BYTE *)v35 &= ~1u;
      v35 += 8;
      v42 = Size[1] + 1;
      goto LABEL_37;
    }
    v49 = v48 - 2;
    if ( !v49 )
    {
      if ( Size[0] > 1u )
      {
        PciPopulateMsiRequirements(a1, Size[0], v35, &v63);
        v35 += 8;
        v50 = Size[1] + 1;
      }
      else
      {
        v50 = Size[1];
      }
      PciPopulateMsiRequirements(a1, 1LL, v35, &v63);
      if ( v40 > 1 )
        *(_BYTE *)v35 = 8;
      v35 += 8;
      v42 = v50 + 1;
      goto LABEL_37;
    }
    if ( v49 == 1 )
      goto LABEL_100;
    v41 = 0;
LABEL_36:
    v42 = Size[1];
LABEL_37:
    if ( *(_BYTE *)(a1 + 1009) == 2 )
    {
      *(_OWORD *)v35 = *(_OWORD *)(a1 + 1008);
      *((_OWORD *)v35 + 1) = *(_OWORD *)(a1 + 1024);
      if ( v41 )
        *(_BYTE *)v35 = 8;
      v35 += 8;
      ++v42;
    }
LABEL_41:
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) && (v56 & 8) != 0 )
    {
      *((_BYTE *)v35 + 1) = -127;
      v35[2] = 3;
      v35[3] = 3;
      *((_BYTE *)v35 + 33) = 3;
      *((_WORD *)v35 + 18) = 0;
      *((_QWORD *)v35 + 6) = 655360LL;
      *((_QWORD *)v35 + 7) = 786431LL;
      v35[10] = 0x20000;
      v35[11] = 1;
      *((_BYTE *)v35 + 65) = 1;
      *((_WORD *)v35 + 34) = 32;
      v57 = v56 & 0x10;
      if ( !v57 )
        *((_WORD *)v35 + 34) = 36;
      *((_QWORD *)v35 + 10) = 944LL;
      *((_QWORD *)v35 + 11) = 955LL;
      v35[18] = 12;
      v35[19] = 1;
      *((_WORD *)v35 + 50) = 32;
      *((_BYTE *)v35 + 97) = 1;
      if ( !v57 )
        *((_WORD *)v35 + 50) = 36;
      v42 += 4;
      *((_QWORD *)v35 + 14) = 960LL;
      *((_QWORD *)v35 + 15) = 991LL;
      v35[26] = 32;
      v35[27] = 1;
      v35 += 32;
    }
    v34 = (const signed __int16 *)(a1 + 492);
    v29 = v35;
    v31 = v42 + (_DWORD)DeviceRegKey;
    v30 = v61 + 1;
    LODWORD(DeviceRegKey) = v42 + (_DWORD)DeviceRegKey;
    v66[1] = v42;
    v32 = v59;
    v66 = v35;
    v61 = v30;
  }
  while ( v30 < v59 );
  v27 = v67;
  v28 = v67 + 7;
LABEL_44:
  *v28 = v32;
  v43 = 32 * v31 + 40 * v32;
  *v27 = v43;
  if ( v31 )
  {
    v44 = (void *)ExAllocatePool2(256LL, v43, 1114202960LL);
    v4 = v44;
    if ( v44 )
    {
      memmove(v44, v27, *v27);
      goto LABEL_47;
    }
    RegistryValue = -1073741670;
    ExFreePoolWithTag(v27, 0x42696350u);
    return (unsigned int)RegistryValue;
  }
  else
  {
LABEL_47:
    ExFreePoolWithTag(v27, 0x42696350u);
    *v68 = v4;
    return 0LL;
  }
}

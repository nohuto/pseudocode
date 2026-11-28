/*
 * XREFs of PciBuildRequirementsList @ 0x1C004BB40
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x1C004BAE0 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x1C0072F80 (PciAssignSlotResources.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00018BC (NullResourceRequirement.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0002550 (PciResizableBarGetInfoPtr.c)
 *     PciSubtractiveDecodeBridge @ 0x1C0009794 (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciGetMessageCount @ 0x1C004B938 (PciGetMessageCount.c)
 *     PciPopulateBarRequirements @ 0x1C004C1C0 (PciPopulateBarRequirements.c)
 *     PciPopulateMsiRequirements @ 0x1C004D094 (PciPopulateMsiRequirements.c)
 *     PciGetSavedSlotInformation @ 0x1C004D650 (PciGetSavedSlotInformation.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C004DFF0 (PciIsDeviceFeatureEnabled.c)
 *     PciIsSriovDriverAvailable @ 0x1C0075C00 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  int SavedSlotInformation; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // r12d
  NTSTATUS MessageCount; // eax
  char v12; // r14
  bool v13; // r10
  _BYTE *v14; // r8
  const signed __int16 *v15; // rcx
  unsigned int v16; // r9d
  char v17; // dl
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // esi
  _WORD *InfoPtr; // rax
  unsigned int *v22; // rbx
  __int64 v23; // rbp
  char v24; // cl
  unsigned __int8 v25; // dl
  unsigned int v26; // ebp
  unsigned int v27; // r14d
  unsigned int v28; // ebx
  unsigned int v29; // edx
  unsigned int v30; // esi
  unsigned int *Pool2; // rax
  unsigned int *v32; // r15
  _DWORD *v33; // rcx
  void *v34; // rsi
  unsigned __int8 v35; // r13
  int v36; // r9d
  unsigned __int8 v37; // al
  const signed __int16 *v38; // rdx
  _DWORD *v39; // rbx
  int v40; // ebp
  unsigned int v41; // r14d
  unsigned __int64 v42; // r15
  const signed __int16 *v43; // rsi
  char v44; // cl
  unsigned int v45; // eax
  unsigned int v46; // r12d
  char v47; // si
  int v48; // ecx
  int v49; // ecx
  char v50; // dl
  __int16 v51; // dx
  _DWORD *v52; // rax
  unsigned int v53; // r8d
  void *v54; // rax
  _BYTE *v56; // [rsp+20h] [rbp-1A8h]
  unsigned __int8 v57; // [rsp+30h] [rbp-198h]
  unsigned __int8 v58; // [rsp+31h] [rbp-197h]
  bool v59; // [rsp+32h] [rbp-196h]
  char v60; // [rsp+33h] [rbp-195h]
  unsigned int v61; // [rsp+34h] [rbp-194h] BYREF
  unsigned int v62; // [rsp+38h] [rbp-190h] BYREF
  int v63; // [rsp+3Ch] [rbp-18Ch]
  _BYTE *v64; // [rsp+40h] [rbp-188h]
  _DWORD *v65; // [rsp+48h] [rbp-180h]
  unsigned int *v66; // [rsp+50h] [rbp-178h]
  _QWORD *v67; // [rsp+58h] [rbp-170h]
  _BYTE v68[288]; // [rsp+60h] [rbp-168h] BYREF

  v67 = a2;
  memset(v68, 0, sizeof(v68));
  *a2 = 0LL;
  v4 = *(unsigned int *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 144);
  v62 = 0;
  v56 = v68;
  SavedSlotInformation = PciGetSavedSlotInformation(v5, v4, L"BiosConfig");
  if ( SavedSlotInformation < 0 )
    return (unsigned int)SavedSlotInformation;
  v10 = 0;
  v64 = &v68[24];
  v61 = 0;
  if ( *(_DWORD *)(a1 + 1040) )
  {
    MessageCount = PciGetMessageCount(a1, &v61);
    v10 = v61;
    if ( MessageCount < 0 )
      v10 = 0;
    v61 = v10;
  }
  v12 = 1;
  v60 = 1;
  if ( !*(_BYTE *)(a1 + 48)
    && (PciSystemWideHackFlags & 0x8000) == 0
    && (unsigned int)PciIsSriovDriverAvailable(a1, v6, v8, v9) )
  {
    v12 = 0;
    v60 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 200) + 422LL) = 1;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x25u) )
    v13 = 1;
  else
    v13 = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"IoNotRequired") == 2;
  v59 = v13;
  v14 = &v68[24];
  v15 = (const signed __int16 *)(a1 + 492);
  v16 = 0;
  while ( 1 )
  {
    v17 = *((_BYTE *)v15 - 3);
    if ( v17 && !_bittest16(v15, 0xCu) && (!v13 || v17 != 1) && v17 != *v14 && *v14 )
      break;
    ++v16;
    v14 += 20;
    v15 += 16;
    if ( v16 >= 0xD )
    {
      v18 = *(_QWORD *)(a1 + 1408);
      if ( ((v18 & 0x8000000000LL) == 0
         || *(_BYTE *)(a1 + 48) == 1 && (v19 = *(_QWORD *)(a1 + 144)) != 0 && !*(_QWORD *)(v19 + 144))
        && (v18 & 0x10002000000000LL) != 0x10002000000000LL )
      {
        goto LABEL_31;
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
        (__int64)&WPP_2ddcb897689732371bc9948c4c6d2092_Traceguids,
        a1);
    v10 = v61;
  }
  v64 = (_BYTE *)(a1 + 224);
LABEL_31:
  v20 = 39;
  InfoPtr = (_WORD *)PciResizableBarGetInfoPtr(a1);
  if ( InfoPtr && *InfoPtr )
  {
    v22 = (unsigned int *)(InfoPtr + 2);
    v23 = 6LL;
    do
    {
      v20 += RtlNumberOfSetBitsUlongPtr(*v22++);
      --v23;
    }
    while ( v23 );
  }
  v24 = 1;
  if ( *(_DWORD *)(a1 + 1040) == 3 )
  {
    v24 = 1;
    if ( v10 > 1 )
      v24 = 2;
  }
  v25 = v24;
  if ( v12 || (v25 = 2 * v24, v58 = 2 * v24, v57 = 2 * v24, _bittest64((const signed __int64 *)(a1 + 1432), 0x2Du)) )
  {
    v58 = v25;
    v57 = v24;
  }
  v26 = *(_DWORD *)(a1 + 32);
  v27 = *(_DWORD *)(a1 + 28);
  v28 = v25;
  v29 = (v20 + v10 + 5) * v25;
  if ( !v29 )
    return (unsigned int)-1073741670;
  if ( !v28 )
    return (unsigned int)-1073741670;
  if ( v29 < v28 )
    return (unsigned int)-1073741670;
  v30 = 32 * (v29 - v28) + 8 * (v28 - 1 + 4 * (v28 - 1) + 9);
  Pool2 = (unsigned int *)ExAllocatePool2(256LL, v30, 1114202960LL);
  v66 = Pool2;
  if ( (v32 = Pool2) == 0LL )
    return (unsigned int)-1073741670;
  *Pool2 = v30;
  v33 = Pool2 + 8;
  v34 = 0LL;
  Pool2[1] = 5;
  v35 = 0;
  Pool2[7] = v28;
  v36 = 0;
  Pool2[2] = v27;
  Pool2[3] = v26;
  v37 = v57;
  v63 = 0;
  v65 = v33;
  if ( !v57 )
    goto LABEL_89;
  v38 = (const signed __int16 *)(a1 + 492);
  do
  {
    v39 = v33 + 2;
    v40 = 0;
    *v33 = 65537;
    v41 = 0;
    v42 = a1 + 488;
    v43 = v38;
    do
    {
      v44 = *((_BYTE *)v43 - 3);
      if ( v44 && !_bittest16(v43, 0xCu) )
      {
        if ( v59 && v44 == 1 )
        {
          NullResourceRequirement(v39);
          v39 += 8;
          ++v40;
        }
        else if ( *(_BYTE *)(a1 + 48) || !v60 && v35 < (unsigned __int8)(v58 >> 1) || v42 < a1 + 712 )
        {
          v45 = PciPopulateBarRequirements(a1, v41, v64, v39, v56);
          v39 += 8 * v45;
          v40 += v45;
        }
      }
      ++v41;
      v42 += 32LL;
      v43 += 16;
    }
    while ( v41 < 0xD );
    v46 = v61;
    v47 = 0;
    if ( !v61 )
      goto LABEL_74;
    v48 = *(_DWORD *)(a1 + 1040);
    v47 = 1;
    if ( v48 == 3 )
    {
      if ( (v35 & 1) == 0 && v61 > 1 )
      {
        PciPopulateMsiRequirements(a1, v61, v39, &v62);
        v39 += 8 * v62;
        v40 += v62;
        goto LABEL_78;
      }
    }
    else
    {
      v49 = v48 - 2;
      if ( !v49 )
      {
        if ( v61 > 1 )
        {
          PciPopulateMsiRequirements(a1, v61, v39, &v62);
          v39 += 8;
          ++v40;
        }
        PciPopulateMsiRequirements(a1, 1LL, v39, &v62);
        if ( v46 > 1 )
          *(_BYTE *)v39 = 8;
        goto LABEL_73;
      }
      if ( v49 != 1 )
      {
        v47 = 0;
        goto LABEL_74;
      }
    }
    PciPopulateMsiRequirements(a1, 1LL, v39, &v62);
    if ( *(_BYTE *)(a1 + 1009) != 2 )
      *(_BYTE *)v39 &= ~1u;
LABEL_73:
    v39 += 8;
    ++v40;
LABEL_74:
    if ( *(_BYTE *)(a1 + 1009) == 2 )
    {
      *(_OWORD *)v39 = *(_OWORD *)(a1 + 1008);
      *((_OWORD *)v39 + 1) = *(_OWORD *)(a1 + 1024);
      if ( v47 )
        *(_BYTE *)v39 = 8;
      v39 += 8;
      ++v40;
    }
LABEL_78:
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u || PciSubtractiveDecodeBridge(a1) )
    {
      v34 = 0LL;
    }
    else
    {
      v34 = 0LL;
      if ( (v50 & 8) != 0 )
      {
        *((_BYTE *)v39 + 1) = -127;
        v39[11] = 1;
        v39[2] = 3;
        v39[3] = 3;
        *((_BYTE *)v39 + 33) = 3;
        *((_WORD *)v39 + 18) = 0;
        *((_QWORD *)v39 + 6) = 655360LL;
        *((_QWORD *)v39 + 7) = 786431LL;
        v39[10] = 0x20000;
        *((_WORD *)v39 + 34) = 32;
        *((_BYTE *)v39 + 65) = 1;
        v51 = v50 & 0x10;
        if ( !v51 )
          *((_WORD *)v39 + 34) = 36;
        *((_QWORD *)v39 + 10) = 944LL;
        *((_QWORD *)v39 + 11) = 955LL;
        v39[18] = 12;
        v39[19] = 1;
        *((_WORD *)v39 + 50) = 32;
        *((_BYTE *)v39 + 97) = 1;
        if ( !v51 )
          *((_WORD *)v39 + 50) = 36;
        v40 += 4;
        *((_QWORD *)v39 + 14) = 960LL;
        *((_QWORD *)v39 + 15) = 991LL;
        v39[26] = 32;
        v39[27] = 1;
        v39 += 32;
      }
    }
    v52 = v65;
    v38 = (const signed __int16 *)(a1 + 492);
    ++v35;
    v36 = v40 + v63;
    v65 = v39;
    v63 += v40;
    v33 = v39;
    v52[1] = v40;
    v37 = v57;
  }
  while ( v35 < v57 );
  v32 = v66;
LABEL_89:
  v32[7] = v37;
  v53 = 32 * v36 + 40 * v37;
  *v32 = v53;
  if ( v36 )
  {
    v54 = (void *)ExAllocatePool2(256LL, v53, 1114202960LL);
    v34 = v54;
    if ( !v54 )
    {
      SavedSlotInformation = -1073741670;
      ExFreePoolWithTag(v32, 0x42696350u);
      return (unsigned int)SavedSlotInformation;
    }
    memmove(v54, v32, *v32);
  }
  ExFreePoolWithTag(v32, 0x42696350u);
  *v67 = v34;
  return 0LL;
}

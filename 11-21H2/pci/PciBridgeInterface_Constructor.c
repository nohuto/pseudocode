/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C0055B90
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciSubtractiveDecodeBridge @ 0x1C0009794 (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0021760 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     PciGetSavedSlotInformation @ 0x1C004D650 (PciGetSavedSlotInformation.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C004DFF0 (PciIsDeviceFeatureEnabled.c)
 *     PciFindResourceHintBySlot @ 0x1C0056D90 (PciFindResourceHintBySlot.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C0056E28 (PciDeviceResourcesToBridgeResources.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0056E8C (PciDeviceRequirementsToBridgeRequirements.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  __int64 result; // rax
  __int64 v8; // r9
  int v9; // ecx
  int v10; // eax
  int v11; // edx
  __int64 v12; // rax
  int v13; // ecx
  _DWORD *v14; // rax
  int v15; // edx
  __int64 v16; // rax
  char *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int128 v20; // xmm1
  _DWORD *v21; // rax
  _BYTE *v22; // rbx
  int i; // r9d
  unsigned int v24; // eax
  unsigned int v25; // edx
  unsigned int v26; // eax
  unsigned __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rdx
  char v31; // al
  __int64 v32; // rax
  _DWORD *v33; // rdx
  __int64 v34; // rcx
  __int16 v35; // ax
  int v36; // eax
  __int16 v37; // ax
  int v38; // ecx
  __int64 v39; // rcx
  __int16 v40; // dx
  int v41; // ecx
  __int64 v42; // rax
  int v43; // [rsp+30h] [rbp-158h] BYREF
  unsigned __int8 v44[12]; // [rsp+34h] [rbp-154h] BYREF
  _DWORD v45[72]; // [rsp+40h] [rbp-148h] BYREF

  v43 = 0;
  memset(v45, 0, sizeof(v45));
  *(_DWORD *)v44 = 0;
  if ( a4 < 0x5B0u )
    return 3221225473LL;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u )
    return 3221225485LL;
  memset(a5, 0, 0x5B0uLL);
  *(_DWORD *)a5 = 132528;
  *((_QWORD *)a5 + 2) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 1) = a1;
  a5[312] = *(_BYTE *)(a1 + 54);
  a5[313] = *(_BYTE *)(a1 + 60);
  *((_DWORD *)a5 + 90) ^= (*((_DWORD *)a5 + 90) ^ (4 * *(_QWORD *)(a1 + 1408))) & 8;
  v9 = *((_DWORD *)a5 + 90) ^ ((unsigned __int8)*((_DWORD *)a5 + 90) ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1408) >> 10)) & 0x10;
  *((_DWORD *)a5 + 90) = v9;
  v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1408) >> 10)) & 0x20;
  *((_DWORD *)a5 + 90) = v10;
  v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1408) >> 10)) & 0x40;
  *((_DWORD *)a5 + 90) = v11;
  v12 = *(_QWORD *)(a1 + 1432);
  if ( (v12 & 0x4000000000000LL) != 0 )
  {
    v11 |= 0x800000u;
    *((_DWORD *)a5 + 90) = v11;
    v12 = *(_QWORD *)(a1 + 1432);
  }
  if ( (v12 & 0x20) != 0 )
  {
    v11 |= 0x100u;
    *((_DWORD *)a5 + 90) = v11;
    v12 = *(_QWORD *)(a1 + 1432);
  }
  if ( (v12 & 0x40000000000LL) != 0 )
  {
    v11 |= 0x2000u;
    *((_DWORD *)a5 + 90) = v11;
  }
  v13 = v11 ^ (v11 ^ (*(_DWORD *)(a1 + 1428) << 6)) & 0x80;
  *((_DWORD *)a5 + 90) = v13;
  *((_DWORD *)a5 + 85) = *(_DWORD *)(a1 + 1384);
  *((_DWORD *)a5 + 337) = *(_DWORD *)(a1 + 1420);
  if ( (*(_DWORD *)(a1 + 1408) & 0x4000004) != 0 )
  {
    v13 |= 0x2000000u;
    *((_DWORD *)a5 + 90) = v13;
  }
  v14 = *(_DWORD **)(a1 + 200);
  if ( v14 )
  {
    *((_DWORD *)a5 + 84) = *v14;
    if ( (*(_DWORD *)(a1 + 1432) & 0x100000) != 0 )
    {
      v13 |= 0x200u;
      *((_DWORD *)a5 + 90) = v13;
    }
    v15 = v13 ^ ((unsigned __int16)v13 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 200) + 96LL) << 10)) & 0x400;
    *((_DWORD *)a5 + 90) = v15;
    v16 = *(_QWORD *)(a1 + 1432);
    if ( (v16 & 0x8000000) != 0 )
    {
      v15 |= 0x800u;
      *((_DWORD *)a5 + 90) = v15;
      v16 = *(_QWORD *)(a1 + 1432);
    }
    if ( (v16 & 0x10000000) != 0 )
    {
      v15 |= 0x1000u;
      *((_DWORD *)a5 + 90) = v15;
    }
    *((_WORD *)a5 + 157) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 112LL);
    *((_WORD *)a5 + 158) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 114LL);
    *((_WORD *)a5 + 159) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 272LL);
    *((_WORD *)a5 + 162) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 300LL);
    *((_WORD *)a5 + 163) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 274LL);
    *((_DWORD *)a5 + 82) = *(_DWORD *)(a1 + 1876);
    if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x30u) )
      *((_DWORD *)a5 + 90) = v15 | 0x400000;
    v17 = a5 + 364;
    v18 = *(_QWORD *)(a1 + 200) + 809LL;
    v19 = 7LL;
    do
    {
      *(_OWORD *)v17 = *(_OWORD *)v18;
      *((_OWORD *)v17 + 1) = *(_OWORD *)(v18 + 16);
      *((_OWORD *)v17 + 2) = *(_OWORD *)(v18 + 32);
      *((_OWORD *)v17 + 3) = *(_OWORD *)(v18 + 48);
      *((_OWORD *)v17 + 4) = *(_OWORD *)(v18 + 64);
      *((_OWORD *)v17 + 5) = *(_OWORD *)(v18 + 80);
      *((_OWORD *)v17 + 6) = *(_OWORD *)(v18 + 96);
      v17 += 128;
      v20 = *(_OWORD *)(v18 + 112);
      v18 += 128LL;
      *((_OWORD *)v17 - 1) = v20;
      --v19;
    }
    while ( v19 );
    *(_OWORD *)v17 = *(_OWORD *)v18;
    *((_OWORD *)v17 + 1) = *(_OWORD *)(v18 + 16);
    *((_OWORD *)v17 + 2) = *(_OWORD *)(v18 + 32);
    *((_OWORD *)v17 + 3) = *(_OWORD *)(v18 + 48);
    *((_QWORD *)v17 + 8) = *(_QWORD *)(v18 + 64);
    *((_DWORD *)v17 + 18) = *(_DWORD *)(v18 + 72);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 169) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 170) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 171) = PciBridgeInterface_ObffControl;
      *((_QWORD *)a5 + 175) = PciBridgeInterface_SetLtrEnable;
    }
    *((_QWORD *)a5 + 176) = PciBridgeInterface_SetExternalFacingPort;
    if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x27u) )
      a5[322] = 1;
    *((_QWORD *)a5 + 177) = &PciBridgeQueryFpgaControlInterface;
    *((_QWORD *)a5 + 178) = PciBridgeInterface_ControlErrorReporting;
LABEL_33:
    *((_QWORD *)a5 + 179) = PciBridgeQueryNpemControlInterface;
    goto LABEL_34;
  }
  v21 = *(_DWORD **)(a1 + 192);
  if ( v21 )
  {
    *((_DWORD *)a5 + 84) = *v21;
    if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x27u) )
      a5[322] = 1;
    *((_QWORD *)a5 + 176) = PciBridgeInterface_SetExternalFacingPort;
    goto LABEL_33;
  }
LABEL_34:
  *((_QWORD *)a5 + 172) = PciBridgeInterface_GetDelayTime;
  *((_QWORD *)a5 + 173) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 174) = PciBridgeInterface_Stall;
  *((_QWORD *)a5 + 180) = PciBridgeQueryDeviceCustomSettings;
  *((_QWORD *)a5 + 181) = PciBridgeLogDStateTransition;
  if ( (*(_BYTE *)(a1 + 1408) & 2) != 0 )
  {
    a5[332] = *(_BYTE *)(a1 + 1088);
    a5[333] = *(_BYTE *)(a1 + 1089);
  }
  *((_DWORD *)a5 + 336) = *(_DWORD *)(a1 + 1952);
  result = PciGetSavedSlotInformation(
             *(_QWORD *)(a1 + 144),
             *(_DWORD *)(a1 + 32),
             (const WCHAR *)L"BiosConfig",
             v8,
             v45);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 90) |= 0x8000u;
    v22 = a5 + 152;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 488, a5 + 152);
    if ( (int)result >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 1668) & 1) != 0 )
      {
        for ( i = 2; i <= 3; i = v28 + 1 )
        {
          v24 = *(_DWORD *)(a1 + 1676);
          v25 = HIBYTE(v24);
          v26 = HIWORD(v24);
          if ( i != 3 )
            LOBYTE(v25) = v26;
          v27 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(i, v25 & 0xF, 0LL);
          v29 = 200LL;
          if ( v28 != 3 )
            v29 = 168LL;
          if ( *(_QWORD *)&a5[v29] < v27 )
          {
            v30 = 192LL;
            *(_QWORD *)&a5[v29] = v27;
            if ( v28 != 3 )
              v30 = 160LL;
            *(_QWORD *)&a5[v30] = ~(v27 - 1) & (v27 + *(_QWORD *)&a5[v30] - 1LL);
          }
        }
      }
      v31 = v45[71];
      if ( (v45[71] & 1) != 0 )
        a5[216] = 1;
      if ( (v31 & 2) != 0 )
        *v22 = 1;
      if ( (v31 & 4) != 0 )
        a5[184] = 1;
      if ( !_bittest64((const signed __int64 *)(a1 + 1408), 0x27u)
        || *(_BYTE *)(a1 + 48) == 1 && (v32 = *(_QWORD *)(a1 + 144)) != 0 && !*(_QWORD *)(v32 + 144) )
      {
        v33 = &v45[6];
      }
      else
      {
        v33 = (_DWORD *)(a1 + 224);
      }
      result = PciDeviceResourcesToBridgeResources(a1, v33, a5 + 32);
      if ( (int)result >= 0 )
      {
        if ( PciSubtractiveDecodeBridge(a1) )
        {
          *((_DWORD *)a5 + 90) |= 1u;
          if ( (*(_DWORD *)(a1 + 1432) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1408) & 4) != 0 )
          {
            v35 = *(_WORD *)(a1 + 1080);
            if ( (v35 & 1) != 0 )
            {
              a5[216] = 1;
              v35 = *(_WORD *)(a1 + 1080);
            }
            if ( (v35 & 2) != 0 )
            {
              *v22 = 1;
              a5[184] = 1;
            }
          }
        }
        v36 = *(unsigned __int8 *)(a1 + 60);
        if ( (_BYTE)v36 )
        {
          PciReadDeviceConfig(v34, (unsigned __int8 *)&v43, v36 + 36, 4u);
          v37 = v43;
          if ( (v43 & 0x200000) != 0 )
            *((_DWORD *)a5 + 90) |= 0x20000u;
          v38 = *((_DWORD *)a5 + 90);
          if ( (v37 & 0x40) != 0 )
          {
            v38 |= 0x40000u;
            *((_DWORD *)a5 + 90) = v38;
          }
          if ( (v37 & 0x80u) != 0 )
          {
            v38 |= 0x80000u;
            *((_DWORD *)a5 + 90) = v38;
          }
          if ( (v37 & 0x100) != 0 )
          {
            v38 |= 0x100000u;
            *((_DWORD *)a5 + 90) = v38;
          }
          if ( (v37 & 0x200) != 0 )
            *((_DWORD *)a5 + 90) = v38 | 0x200000;
          PciReadDeviceConfig(a1, v44, *(unsigned __int8 *)(a1 + 60) + 20, 4u);
          *((_WORD *)a5 + 167) = *(_DWORD *)v44 >> 19;
        }
        if ( *(_BYTE *)(a1 + 61) && (*(_DWORD *)(a1 + 1668) & 1) != 0 )
          *((_QWORD *)a5 + 44) = a1 + 1616;
        v39 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 952LL);
        if ( v39 )
          *((_QWORD *)a5 + 43) = PciFindResourceHintBySlot(v39, *(unsigned int *)(a1 + 32));
        v40 = *(_WORD *)(a1 + 1086);
        if ( (v40 & 4) != 0 )
        {
          *((_DWORD *)a5 + 90) |= 2u;
          v40 = *(_WORD *)(a1 + 1086);
        }
        v41 = *((_DWORD *)a5 + 90);
        if ( (v40 & 0x18) == 8 )
        {
          v41 |= 4u;
          *((_DWORD *)a5 + 90) = v41;
          v40 = *(_WORD *)(a1 + 1086);
        }
        if ( (v40 & 8) != 0 )
        {
          v41 |= 0x1000000u;
          *((_DWORD *)a5 + 90) = v41;
        }
        v42 = *(_QWORD *)(a1 + 1432);
        if ( (v42 & 0x80000000000LL) != 0 )
        {
          v41 |= 0x4000u;
          *((_DWORD *)a5 + 90) = v41;
          v42 = *(_QWORD *)(a1 + 1432);
        }
        if ( (v42 & 0x200000000000000LL) != 0 )
        {
          v41 |= 0x8000000u;
          *((_DWORD *)a5 + 90) = v41;
        }
        *((_DWORD *)a5 + 90) = v41 ^ (v41 ^ (HIDWORD(*(_QWORD *)(a1 + 1408)) << 16)) & 0x10000;
        *((_QWORD *)a5 + 167) = a1 + 1904;
        return 0LL;
      }
    }
  }
  return result;
}

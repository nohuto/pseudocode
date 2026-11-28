/*
 * XREFs of PciBridgeInterface_Constructor @ 0x1C0068530
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     Feature_PCI_Sept23__private_IsEnabledDeviceUsage @ 0x1C000D9DC (Feature_PCI_Sept23__private_IsEnabledDeviceUsage.c)
 *     Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage @ 0x1C000DB18 (Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciSubtractiveDecodeBridge @ 0x1C001BD1C (PciSubtractiveDecodeBridge.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0023C78 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     PciGetSavedSlotInformation @ 0x1C004FCF0 (PciGetSavedSlotInformation.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0050600 (PciIsDeviceFeatureEnabled.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0069268 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciDeviceResourcesToBridgeResources @ 0x1C0069360 (PciDeviceResourcesToBridgeResources.c)
 *     PciFindResourceHintBySlot @ 0x1C00790AC (PciFindResourceHintBySlot.c)
 */

__int64 __fastcall PciBridgeInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, char *a5)
{
  __int64 result; // rax
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // r9
  int v13; // edx
  unsigned int v14; // eax
  int v15; // edx
  _DWORD *v16; // rax
  int v17; // r8d
  __int64 v18; // rax
  char *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int128 v22; // xmm1
  _DWORD *v23; // rax
  _BYTE *v24; // rbx
  int i; // r9d
  unsigned int v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // eax
  unsigned __int64 v29; // rax
  int v30; // r9d
  __int64 v31; // r10
  char v32; // al
  __int64 v33; // rax
  _DWORD *v34; // rdx
  __int64 v35; // rcx
  int v36; // eax
  __int16 v37; // ax
  int v38; // ecx
  __int64 v39; // rcx
  int v40; // ecx
  int v41; // ecx
  int v42; // [rsp+30h] [rbp-158h] BYREF
  unsigned __int8 v43[12]; // [rsp+34h] [rbp-154h] BYREF
  _DWORD v44[72]; // [rsp+40h] [rbp-148h] BYREF

  v42 = 0;
  memset(v44, 0, sizeof(v44));
  *(_DWORD *)v43 = 0;
  if ( a4 < 0x5F0u )
    return 3221225473LL;
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) > 1u )
    return 3221225485LL;
  memset(a5, 0, 0x5F0uLL);
  *(_DWORD *)a5 = 132592;
  *((_QWORD *)a5 + 2) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 3) = PciRefDereferenceNoop;
  *((_QWORD *)a5 + 1) = a1;
  a5[312] = *(_BYTE *)(a1 + 54);
  a5[313] = *(_BYTE *)(a1 + 60);
  v8 = *((_DWORD *)a5 + 106) ^ (*((_DWORD *)a5 + 106) ^ (4 * *(_QWORD *)(a1 + 1408))) & 8;
  *((_DWORD *)a5 + 106) = v8;
  v9 = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1408) >> 10)) & 0x10;
  *((_DWORD *)a5 + 106) = v9;
  v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1408) >> 10)) & 0x20;
  *((_DWORD *)a5 + 106) = v10;
  v11 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)((unsigned __int64)*(unsigned int *)(a1 + 1408) >> 10)) & 0x40;
  *((_DWORD *)a5 + 106) = v11;
  if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x32u) )
  {
    v11 |= 0x800000u;
    *((_DWORD *)a5 + 106) = v11;
  }
  if ( (*(_BYTE *)(a1 + 1432) & 0x20) != 0 )
  {
    v11 |= 0x100u;
    *((_DWORD *)a5 + 106) = v11;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x2Au) )
  {
    v11 |= 0x2000u;
    *((_DWORD *)a5 + 106) = v11;
  }
  v12 = 128LL;
  v13 = v11 ^ (v11 ^ (*(_DWORD *)(a1 + 1428) << 6)) & 0x80;
  *((_DWORD *)a5 + 106) = v13;
  *((_DWORD *)a5 + 100) = *(_DWORD *)(a1 + 1384);
  *((_DWORD *)a5 + 353) = *(_DWORD *)(a1 + 1420);
  v14 = v13 & 0xFBFFFFFF;
  v15 = v13 | 0x4000000;
  if ( (*(_DWORD *)(a1 + 1408) & 0x1000000) == 0 )
    v15 = v14;
  *((_DWORD *)a5 + 106) = v15;
  if ( (*(_DWORD *)(a1 + 1408) & 0x4000004) != 0 )
  {
    v15 |= 0x2000000u;
    *((_DWORD *)a5 + 106) = v15;
  }
  v16 = *(_DWORD **)(a1 + 200);
  if ( v16 )
  {
    *((_DWORD *)a5 + 99) = *v16;
    if ( (*(_DWORD *)(a1 + 1432) & 0x100000) != 0 )
    {
      v15 |= 0x200u;
      *((_DWORD *)a5 + 106) = v15;
    }
    v17 = v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(*(_QWORD *)(a1 + 200) + 96LL) << 10)) & 0x400;
    *((_DWORD *)a5 + 106) = v17;
    if ( (*(_DWORD *)(a1 + 1432) & 0x8000000) != 0 )
    {
      v17 |= 0x800u;
      *((_DWORD *)a5 + 106) = v17;
    }
    if ( (*(_DWORD *)(a1 + 1432) & 0x10000000) != 0 )
    {
      v17 |= 0x1000u;
      *((_DWORD *)a5 + 106) = v17;
    }
    *((_WORD *)a5 + 157) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 112LL);
    *((_WORD *)a5 + 158) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 114LL);
    *((_WORD *)a5 + 159) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 272LL);
    *((_WORD *)a5 + 162) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 300LL);
    *((_WORD *)a5 + 166) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 1896LL);
    *((_WORD *)a5 + 188) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 100LL);
    v18 = *(_QWORD *)(a1 + 200);
    *((_QWORD *)a5 + 42) = *(_QWORD *)(v18 + 1900);
    *((_DWORD *)a5 + 86) = *(_DWORD *)(v18 + 1908);
    *((_DWORD *)a5 + 88) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 1916LL);
    *((_DWORD *)a5 + 87) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 1912LL);
    *((_QWORD *)a5 + 45) = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 1920LL);
    *((_DWORD *)a5 + 92) = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 1928LL);
    *((_QWORD *)a5 + 48) = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 104LL);
    *((_WORD *)a5 + 163) = *(_WORD *)(*(_QWORD *)(a1 + 200) + 274LL);
    *((_DWORD *)a5 + 82) = *(_DWORD *)(a1 + 1876);
    if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x30u) )
      *((_DWORD *)a5 + 106) = v17 | 0x400000;
    v19 = a5 + 428;
    v20 = *(_QWORD *)(a1 + 200) + 812LL;
    v21 = 7LL;
    do
    {
      *(_OWORD *)v19 = *(_OWORD *)v20;
      *((_OWORD *)v19 + 1) = *(_OWORD *)(v20 + 16);
      *((_OWORD *)v19 + 2) = *(_OWORD *)(v20 + 32);
      *((_OWORD *)v19 + 3) = *(_OWORD *)(v20 + 48);
      *((_OWORD *)v19 + 4) = *(_OWORD *)(v20 + 64);
      *((_OWORD *)v19 + 5) = *(_OWORD *)(v20 + 80);
      *((_OWORD *)v19 + 6) = *(_OWORD *)(v20 + 96);
      v19 += 128;
      v22 = *(_OWORD *)(v20 + 112);
      v20 += 128LL;
      *((_OWORD *)v19 - 1) = v22;
      --v21;
    }
    while ( v21 );
    *(_OWORD *)v19 = *(_OWORD *)v20;
    *((_OWORD *)v19 + 1) = *(_OWORD *)(v20 + 16);
    *((_OWORD *)v19 + 2) = *(_OWORD *)(v20 + 32);
    *((_OWORD *)v19 + 3) = *(_OWORD *)(v20 + 48);
    *((_QWORD *)v19 + 8) = *(_QWORD *)(v20 + 64);
    *((_DWORD *)v19 + 18) = *(_DWORD *)(v20 + 72);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 40LL) & 0xFu) >= 2 )
    {
      *((_QWORD *)a5 + 177) = PciBridgeInterface_GetPowerParameters;
      *((_QWORD *)a5 + 178) = PciBridgeInterface_AriForwardingEnable;
      *((_QWORD *)a5 + 179) = PciBridgeInterface_ObffControl;
      *((_QWORD *)a5 + 183) = PciBridgeInterface_SetLtrEnable;
    }
    *((_QWORD *)a5 + 184) = PciBridgeInterface_SetExternalFacingPort;
    if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x27u) )
      a5[322] = 1;
    *((_QWORD *)a5 + 185) = &PciBridgeQueryFpgaControlInterface;
    *((_QWORD *)a5 + 186) = PciBridgeInterface_ControlErrorReporting;
    *((_QWORD *)a5 + 187) = PciBridgeQueryNpemControlInterface;
    if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() && (*(_BYTE *)(a1 + 1415) & 1) != 0 )
      *((_DWORD *)a5 + 106) |= 0x40000000u;
  }
  else
  {
    v23 = *(_DWORD **)(a1 + 192);
    if ( v23 )
    {
      *((_DWORD *)a5 + 99) = *v23;
      if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x27u) )
        a5[322] = 1;
      *((_QWORD *)a5 + 184) = PciBridgeInterface_SetExternalFacingPort;
      *((_QWORD *)a5 + 187) = PciBridgeQueryNpemControlInterface;
    }
  }
  *((_QWORD *)a5 + 180) = PciBridgeInterface_GetDelayTime;
  *((_QWORD *)a5 + 181) = PciBridgeInterface_Delay;
  *((_QWORD *)a5 + 182) = PciBridgeInterface_Stall;
  *((_QWORD *)a5 + 188) = PciBridgeQueryDeviceCustomSettings;
  *((_QWORD *)a5 + 189) = PciBridgeLogDStateTransition;
  if ( (*(_BYTE *)(a1 + 1408) & 2) != 0 )
  {
    a5[392] = *(_BYTE *)(a1 + 1088);
    a5[393] = *(_BYTE *)(a1 + 1089);
  }
  *((_DWORD *)a5 + 352) = *(_DWORD *)(a1 + 1956);
  result = PciGetSavedSlotInformation(
             *(_QWORD *)(a1 + 144),
             *(_DWORD *)(a1 + 32),
             (const WCHAR *)L"BiosConfig",
             v12,
             v44);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"EnableAllBridgeInterrupts") == 2 )
      *((_DWORD *)a5 + 106) |= 0x8000u;
    v24 = a5 + 152;
    result = PciDeviceRequirementsToBridgeRequirements(a1, a1 + 488, a5 + 152);
    if ( (int)result >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 1668) & 1) != 0 )
      {
        for ( i = 2; i <= 3; i = v30 + 1 )
        {
          v26 = *(_DWORD *)(a1 + 1676);
          v27 = HIBYTE(v26);
          v28 = HIWORD(v26);
          if ( i != 3 )
            LOBYTE(v27) = v28;
          v29 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(i, v27 & 0xF, 0LL);
          if ( *(_QWORD *)(v31 + 16) < v29 )
          {
            *(_QWORD *)(v31 + 16) = v29;
            *(_QWORD *)(v31 + 8) = ~(v29 - 1) & (*(_QWORD *)(v31 + 8) + v29 - 1);
          }
        }
      }
      v32 = v44[71];
      if ( (v44[71] & 1) != 0 )
        a5[216] = 1;
      if ( (v32 & 2) != 0 )
        *v24 = 1;
      if ( (v32 & 4) != 0 )
        a5[184] = 1;
      if ( !_bittest64((const signed __int64 *)(a1 + 1408), 0x27u)
        || *(_BYTE *)(a1 + 48) == 1 && (v33 = *(_QWORD *)(a1 + 144)) != 0 && !*(_QWORD *)(v33 + 144) )
      {
        v34 = &v44[6];
      }
      else
      {
        v34 = (_DWORD *)(a1 + 224);
      }
      result = PciDeviceResourcesToBridgeResources(a1, v34, a5 + 32);
      if ( (int)result >= 0 )
      {
        if ( PciSubtractiveDecodeBridge(a1) )
        {
          *((_DWORD *)a5 + 106) |= 1u;
          if ( (*(_DWORD *)(a1 + 1432) & 0x800LL) != 0 && (*(_BYTE *)(a1 + 1408) & 4) != 0 )
          {
            if ( (*(_BYTE *)(a1 + 1080) & 1) != 0 )
              a5[216] = 1;
            if ( (*(_BYTE *)(a1 + 1080) & 2) != 0 )
            {
              *v24 = 1;
              a5[184] = 1;
            }
          }
        }
        v36 = *(unsigned __int8 *)(a1 + 60);
        if ( (_BYTE)v36 )
        {
          PciReadDeviceConfig(v35, (unsigned __int8 *)&v42, v36 + 36, 4u);
          v37 = v42;
          v38 = *((_DWORD *)a5 + 106);
          if ( (v42 & 0x200000) != 0 )
          {
            v38 |= 0x20000u;
            *((_DWORD *)a5 + 106) = v38;
          }
          if ( (v37 & 0x40) != 0 )
          {
            v38 |= 0x40000u;
            *((_DWORD *)a5 + 106) = v38;
          }
          if ( (v37 & 0x80u) != 0 )
          {
            v38 |= 0x80000u;
            *((_DWORD *)a5 + 106) = v38;
          }
          if ( (v37 & 0x100) != 0 )
          {
            v38 |= 0x100000u;
            *((_DWORD *)a5 + 106) = v38;
          }
          if ( (v37 & 0x200) != 0 )
            *((_DWORD *)a5 + 106) = v38 | 0x200000;
          PciReadDeviceConfig(a1, v43, *(unsigned __int8 *)(a1 + 60) + 20, 4u);
          *((_WORD *)a5 + 197) = *(_DWORD *)v43 >> 19;
        }
        if ( *(_BYTE *)(a1 + 61) && (*(_DWORD *)(a1 + 1668) & 1) != 0 )
          *((_QWORD *)a5 + 52) = a1 + 1616;
        v39 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 952LL);
        if ( v39 )
          *((_QWORD *)a5 + 51) = PciFindResourceHintBySlot(v39, *(unsigned int *)(a1 + 32));
        v40 = *((_DWORD *)a5 + 106);
        if ( (*(_BYTE *)(a1 + 1086) & 4) != 0 )
        {
          v40 |= 2u;
          *((_DWORD *)a5 + 106) = v40;
        }
        if ( (*(_BYTE *)(a1 + 1086) & 0x18) == 8 )
        {
          v40 |= 4u;
          *((_DWORD *)a5 + 106) = v40;
        }
        if ( (*(_BYTE *)(a1 + 1086) & 8) != 0 )
        {
          v40 |= 0x1000000u;
          *((_DWORD *)a5 + 106) = v40;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x2Bu) )
          *((_DWORD *)a5 + 106) = v40 | 0x4000;
        if ( (unsigned int)Feature_Servicing_TunneledUSB4_Hack__private_IsEnabledDeviceUsage()
          && _bittest64((const signed __int64 *)(a1 + 1432), 0x39u) )
        {
          *((_DWORD *)a5 + 106) |= 0x8000000u;
        }
        if ( (unsigned int)Feature_PCI_Sept23__private_IsEnabledDeviceUsage() )
        {
          v41 = *((_DWORD *)a5 + 106);
          if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x3Bu) )
          {
            v41 |= 0x20000000u;
            *((_DWORD *)a5 + 106) = v41;
          }
          if ( _bittest64((const signed __int64 *)(a1 + 1432), 0x3Au) )
            *((_DWORD *)a5 + 106) = v41 | 0x10000000;
        }
        *((_DWORD *)a5 + 106) ^= (*((_DWORD *)a5 + 106) ^ (HIDWORD(*(_QWORD *)(a1 + 1408)) << 16)) & 0x10000;
        *((_QWORD *)a5 + 175) = a1 + 1904;
        *((_DWORD *)a5 + 93) = *(_DWORD *)(a1 + 1952);
        return 0LL;
      }
    }
  }
  return result;
}

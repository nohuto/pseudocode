/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1C0049B80
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1C004AE50 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     PciDeviceQueryAtomics @ 0x1C0008D48 (PciDeviceQueryAtomics.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciGetDeviceD3ColdCapability @ 0x1C0048968 (PciGetDeviceD3ColdCapability.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C004A298 (PciGetDeviceSupportedLinkSubState.c)
 *     PciGetDeviceTypeProperty @ 0x1C004A370 (PciGetDeviceTypeProperty.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1C004A3D4 (PciGetCurrentDeviceSpeedAndMode.c)
 *     PciIsSriovDriverAvailable @ 0x1C0075C00 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v5; // r15
  __int64 v6; // rbp
  char v7; // r12
  __int64 v8; // r13
  int v9; // eax
  int DeviceD3ColdCapability; // eax
  unsigned __int8 v12; // r10
  __int64 v13; // rcx
  unsigned __int8 v14; // r9
  unsigned __int8 v15; // r11
  unsigned __int8 v16; // di
  __int64 v17; // r8
  int v18; // edx
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  bool v25; // cf
  unsigned int i; // [rsp+30h] [rbp-68h]
  __int64 v27; // [rsp+38h] [rbp-60h]
  __int128 v28; // [rsp+40h] [rbp-58h] BYREF
  char v29; // [rsp+A0h] [rbp+8h] BYREF
  int v30; // [rsp+A8h] [rbp+10h] BYREF
  int v31; // [rsp+B0h] [rbp+18h] BYREF
  int v32; // [rsp+B8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  v29 = 0;
  v31 = 0;
  v30 = 0;
  v32 = 0;
  v5 = 0LL;
  v28 = 0LL;
  if ( v2 )
    v5 = *(_QWORD *)(v2 + 72);
  v6 = *(_QWORD *)(a1 + 192);
  v7 = 0;
  if ( v6 )
    v7 = *(_BYTE *)(v6 + 24);
  v8 = *(_QWORD *)(a1 + 136);
  v27 = v8;
  for ( i = 0; i < 0x25; ++i )
  {
    switch ( *(_DWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      case 1:
        if ( (int)PciGetDeviceTypeProperty(a1, &v30, 0xFFFFFFFFLL, 2LL) < 0 )
          goto LABEL_16;
        DeviceD3ColdCapability = v30;
        goto LABEL_14;
      case 2:
        if ( (int)PciGetCurrentDeviceSpeedAndMode(a1, &v31, 0xFFFFFFFFLL, 2LL) < 0 )
          goto LABEL_16;
        DeviceD3ColdCapability = v31;
        goto LABEL_14;
      case 3:
        DeviceD3ColdCapability = *(unsigned __int8 *)(a1 + 41);
        goto LABEL_14;
      case 4:
        DeviceD3ColdCapability = *(unsigned __int8 *)(a1 + 42);
        goto LABEL_14;
      case 5:
        DeviceD3ColdCapability = *(unsigned __int8 *)(a1 + 43);
        goto LABEL_14;
      case 6:
        if ( v2 )
        {
          DeviceD3ColdCapability = (*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
        }
        else
        {
          if ( !v6 )
            goto LABEL_16;
          DeviceD3ColdCapability = (*(unsigned __int16 *)(v6 + 16) >> 5) & 7;
        }
        goto LABEL_14;
      case 7:
        if ( v2 )
        {
          DeviceD3ColdCapability = *(_DWORD *)(v2 + 48) & 7;
        }
        else
        {
          if ( !v6 )
            goto LABEL_16;
          DeviceD3ColdCapability = *(_DWORD *)(v6 + 20) & 7;
        }
        goto LABEL_14;
      case 8:
        if ( v2 )
        {
          DeviceD3ColdCapability = (*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
        }
        else
        {
          if ( !v6 )
            goto LABEL_16;
          DeviceD3ColdCapability = (*(unsigned __int16 *)(v6 + 16) >> 12) & 7;
        }
        goto LABEL_14;
      case 9:
        if ( v5 )
        {
          DeviceD3ColdCapability = *(_WORD *)(v5 + 16) & 0xF;
        }
        else
        {
          if ( !v7 )
            goto LABEL_16;
          DeviceD3ColdCapability = *(_WORD *)(v6 + 34) & 0xF;
        }
        goto LABEL_14;
      case 0xA:
        if ( v5 )
        {
          DeviceD3ColdCapability = (*(unsigned __int16 *)(v5 + 16) >> 4) & 0x3F;
        }
        else
        {
          if ( !v7 )
            goto LABEL_16;
          DeviceD3ColdCapability = (*(unsigned __int16 *)(v6 + 34) >> 4) & 0x3F;
        }
        goto LABEL_14;
      case 0xB:
        if ( v5 )
        {
          DeviceD3ColdCapability = *(_DWORD *)(v5 + 12) & 0xF;
        }
        else
        {
          if ( !v7 )
            goto LABEL_16;
          DeviceD3ColdCapability = *(_DWORD *)(v6 + 28) & 0xF;
        }
        goto LABEL_14;
      case 0xC:
        if ( v5 )
        {
          DeviceD3ColdCapability = (*(_DWORD *)(v5 + 12) >> 4) & 0x3F;
        }
        else
        {
          if ( !v7 )
            goto LABEL_16;
          DeviceD3ColdCapability = (*(_DWORD *)(v6 + 28) >> 4) & 0x3F;
        }
        goto LABEL_14;
      case 0xD:
        if ( !v2 )
        {
          if ( v7 )
          {
            if ( (*(_DWORD *)(v6 + 36) & 1) != 0 )
              *(_QWORD *)(a2 + 20) = 2LL;
            else
LABEL_159:
              *(_QWORD *)(a2 + 20) = 1LL;
          }
          goto LABEL_16;
        }
        DeviceD3ColdCapability = 1;
        if ( (*(_DWORD *)(v2 + 96) & 1) != 0 )
          DeviceD3ColdCapability = 2;
LABEL_14:
        *(_DWORD *)(a2 + 20) = DeviceD3ColdCapability;
        goto LABEL_15;
      case 0xE:
        v18 = (*(_BYTE *)(a1 + 1009) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 56) )
          v18 = *(_BYTE *)(a1 + 1009) == 2;
        v19 = v18 | 4;
        if ( !*(_BYTE *)(a1 + 57) )
          v19 = v18;
        if ( !v19 )
          goto LABEL_16;
        *(_DWORD *)(a2 + 20) = v19;
        goto LABEL_15;
      case 0xF:
        if ( !*(_DWORD *)(a1 + 1040) )
          goto LABEL_16;
        DeviceD3ColdCapability = *(_DWORD *)(a1 + 1044);
        goto LABEL_14;
      case 0x10:
        v12 = 0;
        v13 = a1 + 492;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        v17 = 6LL;
        break;
      case 0x11:
        if ( v2 )
        {
          *(_DWORD *)(a2 + 20) = -(*(_WORD *)(v2 + 112) != 0);
        }
        else
        {
          if ( !v6 )
            goto LABEL_16;
          if ( !*(_WORD *)(v6 + 40) )
          {
LABEL_69:
            *(_QWORD *)(a2 + 20) = 0LL;
            goto LABEL_16;
          }
          *(_DWORD *)(a2 + 20) = -1;
        }
LABEL_15:
        *(_DWORD *)(a2 + 24) = 0;
        goto LABEL_16;
      case 0x12:
        if ( (*(_DWORD *)(v8 + 72) & 8) == 0 || !v2 )
          goto LABEL_16;
        if ( (*(_BYTE *)(v2 + 845) & 1) == 0 )
          goto LABEL_69;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_15;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          goto LABEL_16;
        v20 = *(_QWORD *)(a1 + 200);
        if ( !v20 || (*(_BYTE *)(v20 + 845) & 1) != 0 )
          goto LABEL_16;
        DeviceD3ColdCapability = *(_DWORD *)(v2 + 124);
        goto LABEL_14;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          goto LABEL_16;
        v21 = *(_QWORD *)(a1 + 200);
        if ( !v21 || (*(_BYTE *)(v21 + 845) & 1) != 0 )
          goto LABEL_16;
        DeviceD3ColdCapability = *(_DWORD *)(v2 + 128);
        goto LABEL_14;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          goto LABEL_16;
        v22 = *(_QWORD *)(a1 + 200);
        if ( !v22 || (*(_BYTE *)(v22 + 845) & 1) != 0 )
          goto LABEL_16;
        DeviceD3ColdCapability = *(_DWORD *)(v2 + 136);
        goto LABEL_14;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          goto LABEL_16;
        v23 = *(_QWORD *)(a1 + 200);
        if ( !v23 || (*(_BYTE *)(v23 + 845) & 1) != 0 )
          goto LABEL_16;
        DeviceD3ColdCapability = *(_DWORD *)(v2 + 140) & 0x1E0;
        goto LABEL_14;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
          goto LABEL_16;
        v24 = *(_QWORD *)(a1 + 200);
        if ( !v24 || (*(_BYTE *)(v24 + 845) & 1) != 0 )
          goto LABEL_16;
        DeviceD3ColdCapability = *(unsigned __int16 *)(v2 + 861);
        goto LABEL_14;
      case 0x18:
        goto LABEL_16;
      case 0x19:
        if ( !v6 || (DeviceD3ColdCapability = 0, HIDWORD(WPP_MAIN_CB.Queue.Wcb.CurrentIrp)) )
          DeviceD3ColdCapability = -1;
        goto LABEL_14;
      case 0x1A:
        if ( !v2 || !*(_WORD *)(v2 + 408) )
          goto LABEL_16;
        if ( *(int *)(a1 + 1876) < 2 && (PciSystemWideHackFlags & 0x2000000) == 0 )
          goto LABEL_159;
        if ( *(_BYTE *)(v2 + 413) <= *(_BYTE *)(*(_QWORD *)(a1 + 144) + 352LL) )
        {
          if ( (unsigned int)PciIsSriovDriverAvailable(a1, 0x1C0000000uLL, 0xFFFFFFFFLL, 2LL) )
            *(_QWORD *)(a2 + 20) = (*(_QWORD *)(a1 + 1408) >> 25) & 4LL;
          else
            *(_QWORD *)(a2 + 20) = 2LL;
        }
        else
        {
          *(_QWORD *)(a2 + 20) = 3LL;
        }
        goto LABEL_16;
      case 0x1D:
        if ( !v2 )
          goto LABEL_16;
        if ( *(_WORD *)(v2 + 272) || (PciSystemWideHackFlags & 0x2000000) != 0 )
          goto LABEL_69;
        v25 = *(_BYTE *)(a1 + 1872) != 0;
        *(_DWORD *)(a2 + 24) = 0;
        *(_DWORD *)(a2 + 20) = 2 - v25;
        goto LABEL_16;
      case 0x1E:
        if ( !v2 )
          goto LABEL_16;
        if ( !*(_WORD *)(v2 + 264) )
          goto LABEL_69;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_15;
      case 0x1F:
        if ( !v2 )
          goto LABEL_16;
        if ( *(int *)(a1 + 1876) < 2 )
          goto LABEL_69;
        if ( *(_DWORD *)(a1 + 1876) == 2 )
          *(_QWORD *)(a2 + 20) = 3LL;
        else
          *(_QWORD *)(a2 + 20) = 4LL;
        goto LABEL_16;
      case 0x20:
        if ( !v2 )
          goto LABEL_16;
        DeviceD3ColdCapability = *(unsigned __int16 *)(v2 + 274);
        goto LABEL_14;
      case 0x21:
        if ( !v2 )
          goto LABEL_16;
        if ( !*(_WORD *)(v2 + 278) )
          goto LABEL_69;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_15;
      case 0x22:
        *(_QWORD *)&v28 = *(_QWORD *)(a1 + 128);
        BYTE8(v28) = 0;
        v32 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v28,
               &v32) >= 0
          && BYTE8(v28) )
        {
          v9 = -1;
        }
        else
        {
          v9 = 0;
        }
        *(_DWORD *)(a2 + 20) = v9;
        goto LABEL_11;
      case 0x23:
        if ( v2 )
        {
          if ( (int)PciDeviceQueryAtomics((int *)v2, &v29) >= 0 && v29 )
          {
            *(_DWORD *)(a2 + 24) = 0;
            *(_DWORD *)(a2 + 20) = -1;
          }
          else
          {
            *(_QWORD *)(a2 + 20) = 0LL;
          }
        }
        goto LABEL_16;
      case 0x24:
        *(_DWORD *)(a2 + 20) = PciGetDeviceSupportedLinkSubState(a1, 0x1C0000000uLL, 0xFFFFFFFFLL, 2LL);
        goto LABEL_11;
      case 0x25:
        if ( (*(_DWORD *)(a1 + 1408) & 0x4000000) == 0 )
          goto LABEL_16;
        *(_DWORD *)(a2 + 20) = -1;
        goto LABEL_15;
      case 0x26:
        if ( !v2 )
          goto LABEL_16;
        DeviceD3ColdCapability = PciGetDeviceD3ColdCapability(a1);
        goto LABEL_14;
      default:
        return 0LL;
    }
    do
    {
      switch ( *(_BYTE *)(v13 - 3) )
      {
        case 0:
          break;
        case 1:
          ++v12;
          break;
        case 3:
          if ( (*(_BYTE *)v13 & 4) == 0 )
            goto LABEL_25;
          if ( *(__int64 *)(v13 + 20) > 0xFFFFFFFFLL )
            ++v16;
          else
            ++v15;
          break;
        case 7:
          if ( (*(_BYTE *)v13 & 4) == 0 )
          {
LABEL_25:
            ++v14;
            break;
          }
          ++v16;
          break;
      }
      v13 += 32LL;
      --v17;
    }
    while ( v17 );
    v8 = v27;
    *(_DWORD *)(a2 + 20) = v12 | ((v14 | ((v15 | (v16 << 8)) << 8)) << 8);
LABEL_11:
    *(_DWORD *)(a2 + 24) = 0;
LABEL_16:
    a2 += 32LL;
  }
  return 0LL;
}

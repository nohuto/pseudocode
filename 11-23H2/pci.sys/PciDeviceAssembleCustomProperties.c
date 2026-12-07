/*
 * XREFs of PciDeviceAssembleCustomProperties
 * Callers:
 *     PciDeviceSetCustomProperties
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memmove
 *     PciCheckParentUSB4DvsecCapability
 *     PciDeviceQueryAtomics
 *     PciGetCurrentDeviceSpeedAndMode
 *     PciGetDeviceD3ColdCapability
 *     PciGetDeviceSupportedLinkSubState
 *     PciGetParentUSB4DvsecPortType
 *     PciIsSriovDriverAvailable
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v5; // r12d
  __int64 v6; // r13
  __int64 v7; // r15
  char v8; // dl
  __int64 v9; // r8
  unsigned int v10; // esi
  __int64 v11; // r9
  __int64 v12; // r11
  int *v13; // rcx
  int v14; // edx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int CurrentDeviceSpeedAndMode; // eax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // eax
  int v34; // edx
  unsigned int v35; // ecx
  unsigned __int8 v36; // r11
  __int64 v37; // r8
  unsigned __int8 v38; // r9
  unsigned __int8 v39; // bl
  unsigned __int8 v40; // r10
  __int64 v41; // rsi
  unsigned __int8 v42; // cl
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  bool v50; // al
  BOOL IsSriovDriverAvailable; // eax
  __int64 v52; // rax
  bool v53; // cf
  bool v54; // zf
  unsigned int DeviceD3ColdCapability; // eax
  PVOID Pool2; // rbx
  int v57; // ecx
  __int64 v58; // rax
  __int64 v59; // rax
  int v60; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v61; // [rsp+34h] [rbp-74h]
  __int64 v62; // [rsp+38h] [rbp-70h]
  __int64 v63; // [rsp+40h] [rbp-68h]
  __int128 v64; // [rsp+48h] [rbp-60h] BYREF
  char v65; // [rsp+B0h] [rbp+8h] BYREF
  char v66; // [rsp+B8h] [rbp+10h]
  unsigned int v67; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v68; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  v65 = 0;
  v68 = 0;
  v60 = 0;
  v67 = 0;
  v5 = 0;
  v6 = 0LL;
  v64 = 0LL;
  if ( v2 )
  {
    v6 = *(_QWORD *)(v2 + 72);
  }
  v7 = *(_QWORD *)(a1 + 192);
  v8 = 0;
  v63 = v7;
  v66 = 0;
  if ( v7 )
  {
    v8 = *(_BYTE *)(v7 + 24);
    v66 = v8;
  }
  v9 = *(_QWORD *)(a1 + 136);
  v62 = v9;
  v10 = 0;
  v61 = 0;
  v11 = 0xFFFFFFFFLL;
  v12 = 0x200000000000000LL;
  while ( 2 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      case 1:
        v13 = *(int **)(a1 + 200);
        v14 = 0;
        if ( v13 )
        {
          v15 = *v13;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 8;
              if ( v17 )
              {
                if ( v17 == 1 )
                {
                  v5 = 14;
                }
                else
                {
                  v14 = -1073741823;
                }
              }
              else
              {
                v5 = 4;
              }
            }
            else
            {
              v5 = 3;
            }
          }
          else
          {
            v5 = 2;
          }
          if ( v14 >= 0 )
          {
            *(_QWORD *)(a2 + 24) = v5;
            *(_DWORD *)(a2 + 32) = 0;
          }
        }
        else if ( *(_BYTE *)(a1 + 60) )
        {
          v5 = 5;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = 5LL;
        }
        else
        {
          v54 = *(_BYTE *)(a1 + 54) == 0;
          *(_DWORD *)(a2 + 32) = 0;
          v5 = !v54;
          *(_QWORD *)(a2 + 24) = !v54;
        }
        goto LABEL_93;
      case 2:
        CurrentDeviceSpeedAndMode = PciGetCurrentDeviceSpeedAndMode(a1, &v68);
        v9 = v62;
        v11 = 0xFFFFFFFFLL;
        v12 = 0x200000000000000LL;
        if ( CurrentDeviceSpeedAndMode >= 0 )
        {
          *(_QWORD *)(a2 + 24) = v68;
          *(_DWORD *)(a2 + 32) = 0;
        }
        goto LABEL_93;
      case 3:
        *(_QWORD *)(a2 + 24) = *(unsigned __int8 *)(a1 + 41);
        *(_DWORD *)(a2 + 32) = 0;
        goto LABEL_93;
      case 4:
        *(_QWORD *)(a2 + 24) = *(unsigned __int8 *)(a1 + 42);
        *(_DWORD *)(a2 + 32) = 0;
        goto LABEL_93;
      case 5:
        *(_QWORD *)(a2 + 24) = *(unsigned __int8 *)(a1 + 43);
        *(_DWORD *)(a2 + 32) = 0;
        goto LABEL_93;
      case 6:
        if ( v2 )
        {
          v19 = ((unsigned __int64)*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v19;
        }
        else if ( v7 )
        {
          v20 = ((unsigned __int64)*(unsigned __int16 *)(v7 + 16) >> 5) & 7;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v20;
        }
        goto LABEL_93;
      case 7:
        if ( v2 )
        {
          v21 = *(_DWORD *)(v2 + 48) & 7;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v21;
        }
        else if ( v7 )
        {
          v22 = *(_DWORD *)(v7 + 20) & 7;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v22;
        }
        goto LABEL_93;
      case 8:
        if ( v2 )
        {
          v23 = ((unsigned __int64)*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v23;
        }
        else if ( v7 )
        {
          v24 = ((unsigned __int64)*(unsigned __int16 *)(v7 + 16) >> 12) & 7;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v24;
        }
        goto LABEL_93;
      case 9:
        if ( v6 )
        {
          v25 = *(_WORD *)(v6 + 16) & 0xF;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v25;
        }
        else if ( v8 )
        {
          v26 = *(_WORD *)(v7 + 34) & 0xF;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v26;
        }
        goto LABEL_93;
      case 0xA:
        if ( v6 )
        {
          v27 = ((unsigned __int64)*(unsigned __int16 *)(v6 + 16) >> 4) & 0x3F;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v27;
        }
        else if ( v8 )
        {
          v28 = ((unsigned __int64)*(unsigned __int16 *)(v7 + 34) >> 4) & 0x3F;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v28;
        }
        goto LABEL_93;
      case 0xB:
        if ( v6 )
        {
          v29 = *(_DWORD *)(v6 + 12) & 0xF;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v29;
        }
        else if ( v8 )
        {
          v30 = *(_DWORD *)(v7 + 28) & 0xF;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v30;
        }
        goto LABEL_93;
      case 0xC:
        if ( v6 )
        {
          v31 = (*(_DWORD *)(v6 + 12) >> 4) & 0x3F;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v31;
        }
        else if ( v8 )
        {
          v32 = (*(_DWORD *)(v7 + 28) >> 4) & 0x3F;
          *(_DWORD *)(a2 + 32) = 0;
          *(_QWORD *)(a2 + 24) = v32;
        }
        goto LABEL_93;
      case 0xD:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 24) = (*(_DWORD *)(v2 + 96) & 1) + 1LL;
          *(_DWORD *)(a2 + 32) = 0;
        }
        else if ( v8 )
        {
          v33 = *(_DWORD *)(v7 + 36);
          *(_DWORD *)(a2 + 32) = 0;
          if ( (v33 & 1) != 0 )
          {
            *(_QWORD *)(a2 + 24) = 2LL;
          }
          else
          {
            *(_QWORD *)(a2 + 24) = 1LL;
          }
        }
        goto LABEL_93;
      case 0xE:
        v34 = (*(_BYTE *)(a1 + 1009) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 56) )
        {
          v34 = *(_BYTE *)(a1 + 1009) == 2;
        }
        v35 = v34 | 4;
        if ( !*(_BYTE *)(a1 + 57) )
        {
          v35 = v34;
        }
        if ( v35 )
        {
          *(_QWORD *)(a2 + 24) = v35;
          *(_DWORD *)(a2 + 32) = 0;
        }
        goto LABEL_93;
      case 0xF:
        if ( *(_DWORD *)(a1 + 1040) )
        {
          *(_QWORD *)(a2 + 24) = *(unsigned int *)(a1 + 1044);
          *(_DWORD *)(a2 + 32) = 0;
        }
        goto LABEL_93;
      case 0x10:
        v36 = 0;
        v37 = a1 + 492;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v41 = 6LL;
        do
        {
          switch ( *(_BYTE *)(v37 - 3) )
          {
            case 1:
              ++v36;
              break;
            case 3:
              if ( (*(_BYTE *)v37 & 4) != 0 )
              {
                if ( *(__int64 *)(v37 + 20) <= 0xFFFFFFFFLL )
                {
                  ++v39;
                }
                else
                {
                  ++v40;
                }
              }
              else
              {
                ++v38;
              }
              break;
            case 7:
              if ( (*(_WORD *)v37 & 4) == 0 )
              {
                ++v38;
              }
              v42 = v40 + 1;
              if ( (*(_WORD *)v37 & 4) == 0 )
              {
                v42 = v40;
              }
              v40 = v42;
              break;
          }
          v37 += 32LL;
          --v41;
        }
        while ( v41 );
        v7 = v63;
        v10 = v61;
        *(_QWORD *)(a2 + 24) = v36 | ((v38 | ((v39 | ((unsigned __int64)v40 << 8)) << 8)) << 8);
        goto LABEL_86;
      case 0x11:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 24) = v11 & -(__int64)(*(_WORD *)(v2 + 112) != 0);
          *(_DWORD *)(a2 + 32) = 0;
          goto LABEL_93;
        }
        if ( !v7 )
        {
          goto LABEL_93;
        }
        v54 = *(_WORD *)(v7 + 40) == 0;
        *(_DWORD *)(a2 + 32) = 0;
        if ( v54 )
        {
          goto LABEL_92;
        }
LABEL_195:
        *(_QWORD *)(a2 + 24) = v11;
        goto LABEL_93;
      case 0x12:
        if ( (*(_DWORD *)(v9 + 72) & 8) == 0 || !v2 )
        {
          goto LABEL_93;
        }
        v54 = (*(_BYTE *)(v2 + 848) & 1) == 0;
        *(_DWORD *)(a2 + 32) = 0;
        if ( v54 )
        {
          goto LABEL_92;
        }
        *(_QWORD *)(a2 + 24) = v11;
        goto LABEL_93;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v44 = *(_QWORD *)(a1 + 200);
          if ( v44 )
          {
            if ( (*(_BYTE *)(v44 + 848) & 1) == 0 )
            {
              *(_QWORD *)(a2 + 24) = *(unsigned int *)(v2 + 124);
              *(_DWORD *)(a2 + 32) = 0;
            }
          }
        }
        goto LABEL_93;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v45 = *(_QWORD *)(a1 + 200);
          if ( v45 )
          {
            if ( (*(_BYTE *)(v45 + 848) & 1) == 0 )
            {
              *(_QWORD *)(a2 + 24) = *(unsigned int *)(v2 + 128);
              *(_DWORD *)(a2 + 32) = 0;
            }
          }
        }
        goto LABEL_93;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v46 = *(_QWORD *)(a1 + 200);
          if ( v46 )
          {
            if ( (*(_BYTE *)(v46 + 848) & 1) == 0 )
            {
              *(_QWORD *)(a2 + 24) = *(unsigned int *)(v2 + 136);
              *(_DWORD *)(a2 + 32) = 0;
            }
          }
        }
        goto LABEL_93;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v47 = *(_QWORD *)(a1 + 200);
          if ( v47 )
          {
            if ( (*(_BYTE *)(v47 + 848) & 1) == 0 )
            {
              v48 = *(_DWORD *)(v2 + 140) & 0x1E0;
              *(_DWORD *)(a2 + 32) = 0;
              *(_QWORD *)(a2 + 24) = v48;
            }
          }
        }
        goto LABEL_93;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v49 = *(_QWORD *)(a1 + 200);
          if ( v49 )
          {
            if ( (*(_BYTE *)(v49 + 848) & 1) == 0 )
            {
              *(_QWORD *)(a2 + 24) = *(unsigned __int16 *)(v2 + 864);
              *(_DWORD *)(a2 + 32) = 0;
            }
          }
        }
        goto LABEL_93;
      case 0x18:
        goto LABEL_93;
      case 0x19:
        v50 = 1;
        if ( v7 )
        {
          v50 = PciEnableLegacyPcieRuntimePme != 0;
        }
        *(_QWORD *)(a2 + 24) = v11 & -(__int64)v50;
        *(_DWORD *)(a2 + 32) = 0;
        goto LABEL_93;
      case 0x1A:
        if ( v2 && *(_WORD *)(v2 + 408) )
        {
          if ( *(int *)(a1 + 1876) >= 2 || (PciSystemWideHackFlags & 0x2000000) != 0 )
          {
            if ( *(_BYTE *)(v2 + 413) <= *(_BYTE *)(*(_QWORD *)(a1 + 144) + 352LL) )
            {
              IsSriovDriverAvailable = PciIsSriovDriverAvailable(a1);
              v9 = v62;
              v11 = 0xFFFFFFFFLL;
              v12 = 0x200000000000000LL;
              if ( IsSriovDriverAvailable )
              {
                v52 = *(_QWORD *)(a1 + 1408) & 0x8000000LL;
                *(_DWORD *)(a2 + 32) = 0;
                *(_QWORD *)(a2 + 24) = v52 != 0 ? 4 : 0;
              }
              else
              {
                *(_QWORD *)(a2 + 24) = 2LL;
                *(_DWORD *)(a2 + 32) = 0;
              }
            }
            else
            {
              *(_QWORD *)(a2 + 24) = 3LL;
              *(_DWORD *)(a2 + 32) = 0;
            }
          }
          else
          {
            *(_QWORD *)(a2 + 24) = 1LL;
            *(_DWORD *)(a2 + 32) = 0;
          }
        }
        goto LABEL_93;
      case 0x1D:
        if ( !v2 )
        {
          goto LABEL_93;
        }
        if ( *(_WORD *)(v2 + 272) || (PciSystemWideHackFlags & 0x2000000) != 0 )
        {
          goto LABEL_146;
        }
        v53 = *(_BYTE *)(a1 + 1872) != 0;
        *(_DWORD *)(a2 + 32) = 0;
        *(_QWORD *)(a2 + 24) = 2LL - v53;
        goto LABEL_93;
      case 0x1E:
        if ( !v2 )
        {
          goto LABEL_93;
        }
        v54 = *(_WORD *)(v2 + 264) == 0;
        *(_DWORD *)(a2 + 32) = 0;
        if ( v54 )
        {
          goto LABEL_92;
        }
        *(_QWORD *)(a2 + 24) = v11;
        goto LABEL_93;
      case 0x1F:
        if ( !v2 )
        {
          goto LABEL_93;
        }
        v54 = *(_DWORD *)(a1 + 1876) == 2;
        if ( *(int *)(a1 + 1876) >= 2 )
        {
          *(_DWORD *)(a2 + 32) = 0;
          if ( v54 )
          {
            *(_QWORD *)(a2 + 24) = 3LL;
          }
          else
          {
            *(_QWORD *)(a2 + 24) = 4LL;
          }
        }
        else
        {
LABEL_146:
          *(_DWORD *)(a2 + 32) = 0;
LABEL_92:
          *(_QWORD *)(a2 + 24) = 0LL;
        }
        goto LABEL_93;
      case 0x20:
        if ( v2 )
        {
          *(_QWORD *)(a2 + 24) = *(unsigned __int16 *)(v2 + 274);
          *(_DWORD *)(a2 + 32) = 0;
        }
        goto LABEL_93;
      case 0x21:
        if ( !v2 )
        {
          goto LABEL_93;
        }
        v54 = *(_WORD *)(v2 + 278) == 0;
        *(_DWORD *)(a2 + 32) = 0;
        if ( v54 )
        {
          goto LABEL_92;
        }
        *(_QWORD *)(a2 + 24) = v11;
        goto LABEL_93;
      case 0x22:
        *(_QWORD *)&v64 = *(_QWORD *)(a1 + 128);
        BYTE8(v64) = 0;
        v60 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v64,
               &v60) >= 0
          && BYTE8(v64) )
        {
          v11 = 0xFFFFFFFFLL;
          *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
        }
        else
        {
          *(_QWORD *)(a2 + 24) = 0LL;
          v11 = 0xFFFFFFFFLL;
        }
        goto LABEL_87;
      case 0x23:
        if ( !v2 )
        {
          goto LABEL_93;
        }
        if ( (int)PciDeviceQueryAtomics((int *)v2, &v65) >= 0 && v65 )
        {
          v11 = 0xFFFFFFFFLL;
          *(_QWORD *)(a2 + 24) = 0xFFFFFFFFLL;
          goto LABEL_87;
        }
        *(_QWORD *)(a2 + 24) = 0LL;
        goto LABEL_86;
      case 0x24:
        *(_QWORD *)(a2 + 24) = (unsigned int)PciGetDeviceSupportedLinkSubState(a1);
        goto LABEL_86;
      case 0x25:
        if ( (*(_DWORD *)(a1 + 1408) & 0x4000000) != 0 )
        {
          *(_QWORD *)(a2 + 24) = v11;
          *(_DWORD *)(a2 + 32) = 0;
        }
        goto LABEL_93;
      case 0x26:
        if ( v2 )
        {
          DeviceD3ColdCapability = PciGetDeviceD3ColdCapability(a1);
          v9 = v62;
          v11 = 0xFFFFFFFFLL;
          *(_QWORD *)(a2 + 24) = DeviceD3ColdCapability;
          *(_DWORD *)(a2 + 32) = 0;
        }
        goto LABEL_93;
      case 0x28:
        if ( v2 && *(_WORD *)(v2 + 100) )
        {
          *(_QWORD *)(a2 + 24) = *(_QWORD *)(v2 + 104);
          *(_DWORD *)(a2 + 32) = 0;
        }
        goto LABEL_93;
      case 0x29:
        if ( v2 && PciGetParentUSB4DvsecPortType(a1, &v67) )
        {
          *(_QWORD *)(a2 + 24) = v67;
          *(_DWORD *)(a2 + 32) = 0;
        }
        goto LABEL_93;
      case 0x2A:
        if ( !v2 || !PciGetParentUSB4DvsecPortType(a1, &v67) )
        {
          goto LABEL_93;
        }
        if ( v67 < 2 )
        {
          *(_QWORD *)(a2 + 24) = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 952LL);
          *(_DWORD *)(a2 + 32) = 0;
        }
        else if ( v67 == 2 )
        {
          *(_DWORD *)(a2 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 968LL);
          *(_DWORD *)(a2 + 12) = 4099;
          *(_DWORD *)(a2 + 32) = 0;
          Pool2 = ExAllocatePool2(
                    POOL_FLAG_NON_PAGED,
                    *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 968LL),
                    'BicP');
          memmove(
            Pool2,
            *(const void **)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 960LL),
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 968LL));
          *(_QWORD *)(a2 + 24) = Pool2;
LABEL_86:
          v11 = 0xFFFFFFFFLL;
LABEL_87:
          v9 = v62;
          *(_DWORD *)(a2 + 32) = 0;
          v12 = 0x200000000000000LL;
        }
LABEL_93:
        v8 = v66;
        ++v10;
        a2 += 40LL;
        v61 = v10;
        if ( v10 < 0x2C )
        {
          continue;
        }
        return 0LL;
      case 0x2B:
        if ( !v2 )
        {
          goto LABEL_93;
        }
        v54 = (v12 & *(_QWORD *)(a1 + 1432)) == 0;
        *(_DWORD *)(a2 + 32) = 0;
        if ( v54 )
        {
          goto LABEL_92;
        }
        *(_QWORD *)(a2 + 24) = v11;
        goto LABEL_93;
      case 0x2C:
        if ( v2 )
        {
          if ( PciCheckParentUSB4DvsecCapability(a1) )
          {
            v57 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 144) + 1264LL);
            if ( (_WORD)v57 )
            {
              *(_DWORD *)(a2 + 32) = 0;
              *(_DWORD *)(a2 + 16) = v57 + 2;
              *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1272LL);
            }
          }
        }
        goto LABEL_93;
      case 0x2D:
        if ( v2 )
        {
          v58 = *(_QWORD *)(a1 + 144);
          if ( v58 )
          {
            v59 = *(_QWORD *)(v58 + 144);
            if ( v59 )
            {
              if ( *(_WORD *)(v59 + 976) )
              {
                *(_QWORD *)(a2 + 24) = *(_QWORD *)(v59 + 984);
                *(_DWORD *)(a2 + 32) = 0;
              }
            }
          }
        }
        goto LABEL_93;
      case 0x2F:
        if ( !v2 )
        {
          goto LABEL_93;
        }
        v53 = _bittest64((const signed __int64 *)(a1 + 1408), 0x27u);
        *(_DWORD *)(a2 + 32) = 0;
        if ( v53 )
        {
          goto LABEL_195;
        }
        goto LABEL_92;
      default:
        return 0LL;
    }
  }
}

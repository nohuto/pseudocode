/*
 * XREFs of PciDeviceAssembleCustomProperties @ 0x1C0050CE0
 * Callers:
 *     PciDeviceSetCustomProperties @ 0x1C0050B40 (PciDeviceSetCustomProperties.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000E180 (memmove.c)
 *     PciDeviceQueryAtomics @ 0x1C00150C0 (PciDeviceQueryAtomics.c)
 *     PciCheckParentUSB4DvsecCapability @ 0x1C0049008 (PciCheckParentUSB4DvsecCapability.c)
 *     PciGetParentUSB4DvsecPortType @ 0x1C0049044 (PciGetParentUSB4DvsecPortType.c)
 *     PciGetDeviceSupportedLinkSubState @ 0x1C0051890 (PciGetDeviceSupportedLinkSubState.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1C00518F4 (PciGetCurrentDeviceSpeedAndMode.c)
 *     PciGetDeviceD3ColdCapability @ 0x1C005ADD8 (PciGetDeviceD3ColdCapability.c)
 *     PciIsSriovDriverAvailable @ 0x1C007BB08 (PciIsSriovDriverAvailable.c)
 */

__int64 __fastcall PciDeviceAssembleCustomProperties(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v3; // rdi
  unsigned int v5; // r12d
  __int64 v6; // r13
  __int64 v7; // r15
  __int64 v8; // r8
  unsigned int v9; // esi
  __int64 v10; // r9
  __int64 v11; // r11
  int *v12; // rcx
  int v13; // edx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int CurrentDeviceSpeedAndMode; // eax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // eax
  int v33; // edx
  unsigned int v34; // ecx
  unsigned __int8 v35; // r11
  __int64 v36; // r8
  unsigned __int8 v37; // r9
  unsigned __int8 v38; // bl
  unsigned __int8 v39; // r10
  __int64 v40; // rsi
  unsigned __int8 v41; // cl
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  bool v49; // al
  int IsSriovDriverAvailable; // eax
  __int64 v51; // rax
  bool v52; // cf
  bool v53; // zf
  unsigned int DeviceD3ColdCapability; // eax
  void *Pool2; // rbx
  int v56; // ecx
  __int64 v57; // rax
  __int64 v58; // rax
  int v59; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v60; // [rsp+34h] [rbp-74h]
  __int64 v61; // [rsp+38h] [rbp-70h]
  __int64 v62; // [rsp+40h] [rbp-68h]
  __int128 v63; // [rsp+48h] [rbp-60h] BYREF
  char v64; // [rsp+B0h] [rbp+8h] BYREF
  unsigned __int8 v65; // [rsp+B8h] [rbp+10h]
  unsigned int v66; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v67; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  v64 = 0;
  v67 = 0;
  v3 = a2;
  v59 = 0;
  v66 = 0;
  v5 = 0;
  v6 = 0LL;
  v63 = 0LL;
  if ( v2 )
    v6 = *(_QWORD *)(v2 + 72);
  v7 = *(_QWORD *)(a1 + 192);
  LOBYTE(a2) = 0;
  v62 = v7;
  v65 = 0;
  if ( v7 )
  {
    a2 = *(unsigned __int8 *)(v7 + 24);
    v65 = *(_BYTE *)(v7 + 24);
  }
  v8 = *(_QWORD *)(a1 + 136);
  v61 = v8;
  v9 = 0;
  v60 = 0;
  v10 = 0xFFFFFFFFLL;
  v11 = 0x200000000000000LL;
  while ( 2 )
  {
    switch ( *(_DWORD *)(*(_QWORD *)v3 + 16LL) )
    {
      case 1:
        v12 = *(int **)(a1 + 200);
        v13 = 0;
        if ( v12 )
        {
          v14 = *v12;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 8;
              if ( v16 )
              {
                if ( v16 == 1 )
                  v5 = 14;
                else
                  v13 = -1073741823;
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
          if ( v13 >= 0 )
          {
            *(_QWORD *)(v3 + 24) = v5;
            *(_DWORD *)(v3 + 32) = 0;
          }
        }
        else if ( *(_BYTE *)(a1 + 60) )
        {
          v5 = 5;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = 5LL;
        }
        else
        {
          v53 = *(_BYTE *)(a1 + 54) == 0;
          *(_DWORD *)(v3 + 32) = 0;
          v5 = !v53;
          *(_QWORD *)(v3 + 24) = !v53;
        }
        goto LABEL_93;
      case 2:
        CurrentDeviceSpeedAndMode = PciGetCurrentDeviceSpeedAndMode(a1, &v67, v8, v10);
        v8 = v61;
        v10 = 0xFFFFFFFFLL;
        v11 = 0x200000000000000LL;
        if ( CurrentDeviceSpeedAndMode >= 0 )
        {
          *(_QWORD *)(v3 + 24) = v67;
          *(_DWORD *)(v3 + 32) = 0;
        }
        goto LABEL_93;
      case 3:
        *(_QWORD *)(v3 + 24) = *(unsigned __int8 *)(a1 + 41);
        *(_DWORD *)(v3 + 32) = 0;
        goto LABEL_93;
      case 4:
        *(_QWORD *)(v3 + 24) = *(unsigned __int8 *)(a1 + 42);
        *(_DWORD *)(v3 + 32) = 0;
        goto LABEL_93;
      case 5:
        *(_QWORD *)(v3 + 24) = *(unsigned __int8 *)(a1 + 43);
        *(_DWORD *)(v3 + 32) = 0;
        goto LABEL_93;
      case 6:
        if ( v2 )
        {
          v18 = ((unsigned __int64)*(unsigned __int16 *)(v2 + 42) >> 5) & 7;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v18;
        }
        else if ( v7 )
        {
          v19 = ((unsigned __int64)*(unsigned __int16 *)(v7 + 16) >> 5) & 7;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v19;
        }
        goto LABEL_93;
      case 7:
        if ( v2 )
        {
          v20 = *(_DWORD *)(v2 + 48) & 7;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v20;
        }
        else if ( v7 )
        {
          v21 = *(_DWORD *)(v7 + 20) & 7;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v21;
        }
        goto LABEL_93;
      case 8:
        if ( v2 )
        {
          v22 = ((unsigned __int64)*(unsigned __int16 *)(v2 + 42) >> 12) & 7;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v22;
        }
        else if ( v7 )
        {
          v23 = ((unsigned __int64)*(unsigned __int16 *)(v7 + 16) >> 12) & 7;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v23;
        }
        goto LABEL_93;
      case 9:
        if ( v6 )
        {
          v24 = *(_WORD *)(v6 + 16) & 0xF;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v24;
        }
        else if ( (_BYTE)a2 )
        {
          v25 = *(_WORD *)(v7 + 34) & 0xF;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v25;
        }
        goto LABEL_93;
      case 0xA:
        if ( v6 )
        {
          v26 = ((unsigned __int64)*(unsigned __int16 *)(v6 + 16) >> 4) & 0x3F;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v26;
        }
        else if ( (_BYTE)a2 )
        {
          v27 = ((unsigned __int64)*(unsigned __int16 *)(v7 + 34) >> 4) & 0x3F;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v27;
        }
        goto LABEL_93;
      case 0xB:
        if ( v6 )
        {
          v28 = *(_DWORD *)(v6 + 12) & 0xF;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v28;
        }
        else if ( (_BYTE)a2 )
        {
          v29 = *(_DWORD *)(v7 + 28) & 0xF;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v29;
        }
        goto LABEL_93;
      case 0xC:
        if ( v6 )
        {
          v30 = (*(_DWORD *)(v6 + 12) >> 4) & 0x3F;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v30;
        }
        else if ( (_BYTE)a2 )
        {
          v31 = (*(_DWORD *)(v7 + 28) >> 4) & 0x3F;
          *(_DWORD *)(v3 + 32) = 0;
          *(_QWORD *)(v3 + 24) = v31;
        }
        goto LABEL_93;
      case 0xD:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 24) = (*(_DWORD *)(v2 + 96) & 1) + 1LL;
          *(_DWORD *)(v3 + 32) = 0;
        }
        else if ( (_BYTE)a2 )
        {
          v32 = *(_DWORD *)(v7 + 36);
          *(_DWORD *)(v3 + 32) = 0;
          if ( (v32 & 1) != 0 )
            *(_QWORD *)(v3 + 24) = 2LL;
          else
            *(_QWORD *)(v3 + 24) = 1LL;
        }
        goto LABEL_93;
      case 0xE:
        v33 = (*(_BYTE *)(a1 + 1009) == 2) | 2;
        if ( !*(_BYTE *)(a1 + 56) )
          v33 = *(_BYTE *)(a1 + 1009) == 2;
        v34 = v33 | 4;
        if ( !*(_BYTE *)(a1 + 57) )
          v34 = v33;
        if ( v34 )
        {
          *(_QWORD *)(v3 + 24) = v34;
          *(_DWORD *)(v3 + 32) = 0;
        }
        goto LABEL_93;
      case 0xF:
        if ( *(_DWORD *)(a1 + 1040) )
        {
          *(_QWORD *)(v3 + 24) = *(unsigned int *)(a1 + 1044);
          *(_DWORD *)(v3 + 32) = 0;
        }
        goto LABEL_93;
      case 0x10:
        v35 = 0;
        v36 = a1 + 492;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v40 = 6LL;
        do
        {
          switch ( *(_BYTE *)(v36 - 3) )
          {
            case 1:
              ++v35;
              break;
            case 3:
              if ( (*(_BYTE *)v36 & 4) != 0 )
              {
                if ( *(__int64 *)(v36 + 20) <= 0xFFFFFFFFLL )
                  ++v38;
                else
                  ++v39;
              }
              else
              {
                ++v37;
              }
              break;
            case 7:
              if ( (*(_WORD *)v36 & 4) == 0 )
                ++v37;
              v41 = v39 + 1;
              if ( (*(_WORD *)v36 & 4) == 0 )
                v41 = v39;
              v39 = v41;
              break;
          }
          v36 += 32LL;
          --v40;
        }
        while ( v40 );
        v7 = v62;
        v9 = v60;
        *(_QWORD *)(v3 + 24) = v35 | ((v37 | ((v38 | ((unsigned __int64)v39 << 8)) << 8)) << 8);
        goto LABEL_86;
      case 0x11:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 24) = v10 & -(__int64)(*(_WORD *)(v2 + 112) != 0);
          *(_DWORD *)(v3 + 32) = 0;
          goto LABEL_93;
        }
        if ( !v7 )
          goto LABEL_93;
        v53 = *(_WORD *)(v7 + 40) == 0;
        *(_DWORD *)(v3 + 32) = 0;
        if ( v53 )
          goto LABEL_92;
LABEL_195:
        *(_QWORD *)(v3 + 24) = v10;
        goto LABEL_93;
      case 0x12:
        if ( (*(_DWORD *)(v8 + 72) & 8) == 0 || !v2 )
          goto LABEL_93;
        v53 = (*(_BYTE *)(v2 + 848) & 1) == 0;
        *(_DWORD *)(v3 + 32) = 0;
        if ( v53 )
          goto LABEL_92;
        *(_QWORD *)(v3 + 24) = v10;
        goto LABEL_93;
      case 0x13:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v43 = *(_QWORD *)(a1 + 200);
          if ( v43 )
          {
            if ( (*(_BYTE *)(v43 + 848) & 1) == 0 )
            {
              *(_QWORD *)(v3 + 24) = *(unsigned int *)(v2 + 124);
              *(_DWORD *)(v3 + 32) = 0;
            }
          }
        }
        goto LABEL_93;
      case 0x14:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v44 = *(_QWORD *)(a1 + 200);
          if ( v44 )
          {
            if ( (*(_BYTE *)(v44 + 848) & 1) == 0 )
            {
              *(_QWORD *)(v3 + 24) = *(unsigned int *)(v2 + 128);
              *(_DWORD *)(v3 + 32) = 0;
            }
          }
        }
        goto LABEL_93;
      case 0x15:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v45 = *(_QWORD *)(a1 + 200);
          if ( v45 )
          {
            if ( (*(_BYTE *)(v45 + 848) & 1) == 0 )
            {
              *(_QWORD *)(v3 + 24) = *(unsigned int *)(v2 + 136);
              *(_DWORD *)(v3 + 32) = 0;
            }
          }
        }
        goto LABEL_93;
      case 0x16:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v46 = *(_QWORD *)(a1 + 200);
          if ( v46 )
          {
            if ( (*(_BYTE *)(v46 + 848) & 1) == 0 )
            {
              v47 = *(_DWORD *)(v2 + 140) & 0x1E0;
              *(_DWORD *)(v3 + 32) = 0;
              *(_QWORD *)(v3 + 24) = v47;
            }
          }
        }
        goto LABEL_93;
      case 0x17:
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          v48 = *(_QWORD *)(a1 + 200);
          if ( v48 )
          {
            if ( (*(_BYTE *)(v48 + 848) & 1) == 0 )
            {
              *(_QWORD *)(v3 + 24) = *(unsigned __int16 *)(v2 + 864);
              *(_DWORD *)(v3 + 32) = 0;
            }
          }
        }
        goto LABEL_93;
      case 0x18:
        goto LABEL_93;
      case 0x19:
        v49 = 1;
        if ( v7 )
          v49 = HIDWORD(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) != 0;
        *(_QWORD *)(v3 + 24) = v10 & -(__int64)v49;
        *(_DWORD *)(v3 + 32) = 0;
        goto LABEL_93;
      case 0x1A:
        if ( v2 && *(_WORD *)(v2 + 408) )
        {
          if ( *(int *)(a1 + 1876) >= 2 || (PciSystemWideHackFlags & 0x2000000) != 0 )
          {
            if ( *(_BYTE *)(v2 + 413) <= *(_BYTE *)(*(_QWORD *)(a1 + 144) + 352LL) )
            {
              IsSriovDriverAvailable = PciIsSriovDriverAvailable(a1);
              v8 = v61;
              v10 = 0xFFFFFFFFLL;
              v11 = 0x200000000000000LL;
              if ( IsSriovDriverAvailable )
              {
                v51 = *(_QWORD *)(a1 + 1408) & 0x8000000LL;
                *(_DWORD *)(v3 + 32) = 0;
                *(_QWORD *)(v3 + 24) = v51 != 0 ? 4 : 0;
              }
              else
              {
                *(_QWORD *)(v3 + 24) = 2LL;
                *(_DWORD *)(v3 + 32) = 0;
              }
            }
            else
            {
              *(_QWORD *)(v3 + 24) = 3LL;
              *(_DWORD *)(v3 + 32) = 0;
            }
          }
          else
          {
            *(_QWORD *)(v3 + 24) = 1LL;
            *(_DWORD *)(v3 + 32) = 0;
          }
        }
        goto LABEL_93;
      case 0x1D:
        if ( !v2 )
          goto LABEL_93;
        if ( *(_WORD *)(v2 + 272) || (PciSystemWideHackFlags & 0x2000000) != 0 )
          goto LABEL_146;
        v52 = *(_BYTE *)(a1 + 1872) != 0;
        *(_DWORD *)(v3 + 32) = 0;
        *(_QWORD *)(v3 + 24) = 2LL - v52;
        goto LABEL_93;
      case 0x1E:
        if ( !v2 )
          goto LABEL_93;
        v53 = *(_WORD *)(v2 + 264) == 0;
        *(_DWORD *)(v3 + 32) = 0;
        if ( v53 )
          goto LABEL_92;
        *(_QWORD *)(v3 + 24) = v10;
        goto LABEL_93;
      case 0x1F:
        if ( !v2 )
          goto LABEL_93;
        v53 = *(_DWORD *)(a1 + 1876) == 2;
        if ( *(int *)(a1 + 1876) >= 2 )
        {
          *(_DWORD *)(v3 + 32) = 0;
          if ( v53 )
            *(_QWORD *)(v3 + 24) = 3LL;
          else
            *(_QWORD *)(v3 + 24) = 4LL;
        }
        else
        {
LABEL_146:
          *(_DWORD *)(v3 + 32) = 0;
LABEL_92:
          *(_QWORD *)(v3 + 24) = 0LL;
        }
        goto LABEL_93;
      case 0x20:
        if ( v2 )
        {
          *(_QWORD *)(v3 + 24) = *(unsigned __int16 *)(v2 + 274);
          *(_DWORD *)(v3 + 32) = 0;
        }
        goto LABEL_93;
      case 0x21:
        if ( !v2 )
          goto LABEL_93;
        v53 = *(_WORD *)(v2 + 278) == 0;
        *(_DWORD *)(v3 + 32) = 0;
        if ( v53 )
          goto LABEL_92;
        *(_QWORD *)(v3 + 24) = v10;
        goto LABEL_93;
      case 0x22:
        *(_QWORD *)&v63 = *(_QWORD *)(a1 + 128);
        BYTE8(v63) = 0;
        v59 = 16;
        if ( ((int (__fastcall *)(__int64, __int64, __int128 *, int *))HalDispatchTable->HalQuerySystemInformation)(
               40LL,
               16LL,
               &v63,
               &v59) >= 0
          && BYTE8(v63) )
        {
          v10 = 0xFFFFFFFFLL;
          *(_QWORD *)(v3 + 24) = 0xFFFFFFFFLL;
        }
        else
        {
          *(_QWORD *)(v3 + 24) = 0LL;
          v10 = 0xFFFFFFFFLL;
        }
        goto LABEL_87;
      case 0x23:
        if ( !v2 )
          goto LABEL_93;
        if ( (int)PciDeviceQueryAtomics((int *)v2, &v64) >= 0 && v64 )
        {
          v10 = 0xFFFFFFFFLL;
          *(_QWORD *)(v3 + 24) = 0xFFFFFFFFLL;
          goto LABEL_87;
        }
        *(_QWORD *)(v3 + 24) = 0LL;
        goto LABEL_86;
      case 0x24:
        *(_QWORD *)(v3 + 24) = (unsigned int)PciGetDeviceSupportedLinkSubState(a1, a2, v8, v10);
        goto LABEL_86;
      case 0x25:
        if ( (*(_DWORD *)(a1 + 1408) & 0x4000000) != 0 )
        {
          *(_QWORD *)(v3 + 24) = v10;
          *(_DWORD *)(v3 + 32) = 0;
        }
        goto LABEL_93;
      case 0x26:
        if ( v2 )
        {
          DeviceD3ColdCapability = PciGetDeviceD3ColdCapability(a1, a2, v8, v10);
          v8 = v61;
          v10 = 0xFFFFFFFFLL;
          *(_QWORD *)(v3 + 24) = DeviceD3ColdCapability;
          *(_DWORD *)(v3 + 32) = 0;
        }
        goto LABEL_93;
      case 0x28:
        if ( v2 && *(_WORD *)(v2 + 100) )
        {
          *(_QWORD *)(v3 + 24) = *(_QWORD *)(v2 + 104);
          *(_DWORD *)(v3 + 32) = 0;
        }
        goto LABEL_93;
      case 0x29:
        if ( v2 && PciGetParentUSB4DvsecPortType(a1, &v66) )
        {
          *(_QWORD *)(v3 + 24) = v66;
          *(_DWORD *)(v3 + 32) = 0;
        }
        goto LABEL_93;
      case 0x2A:
        if ( !v2 || !PciGetParentUSB4DvsecPortType(a1, &v66) )
          goto LABEL_93;
        if ( v66 < 2 )
        {
          *(_QWORD *)(v3 + 24) = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 952LL);
          *(_DWORD *)(v3 + 32) = 0;
        }
        else if ( v66 == 2 )
        {
          *(_DWORD *)(v3 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 968LL);
          *(_DWORD *)(v3 + 12) = 4099;
          *(_DWORD *)(v3 + 32) = 0;
          Pool2 = (void *)ExAllocatePool2(
                            64LL,
                            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 968LL),
                            1114202960LL);
          memmove(
            Pool2,
            *(const void **)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 960LL),
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) + 968LL));
          *(_QWORD *)(v3 + 24) = Pool2;
LABEL_86:
          v10 = 0xFFFFFFFFLL;
LABEL_87:
          v8 = v61;
          *(_DWORD *)(v3 + 32) = 0;
          v11 = 0x200000000000000LL;
        }
LABEL_93:
        a2 = v65;
        ++v9;
        v3 += 40LL;
        v60 = v9;
        if ( v9 < 0x2C )
          continue;
        return 0LL;
      case 0x2B:
        if ( !v2 )
          goto LABEL_93;
        v53 = (v11 & *(_QWORD *)(a1 + 1432)) == 0;
        *(_DWORD *)(v3 + 32) = 0;
        if ( v53 )
          goto LABEL_92;
        *(_QWORD *)(v3 + 24) = v10;
        goto LABEL_93;
      case 0x2C:
        if ( v2 )
        {
          if ( PciCheckParentUSB4DvsecCapability(a1) )
          {
            v56 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 144) + 1264LL);
            if ( (_WORD)v56 )
            {
              *(_DWORD *)(v3 + 32) = 0;
              *(_DWORD *)(v3 + 16) = v56 + 2;
              *(_QWORD *)(v3 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1272LL);
            }
          }
        }
        goto LABEL_93;
      case 0x2D:
        if ( v2 )
        {
          v57 = *(_QWORD *)(a1 + 144);
          if ( v57 )
          {
            v58 = *(_QWORD *)(v57 + 144);
            if ( v58 )
            {
              if ( *(_WORD *)(v58 + 976) )
              {
                *(_QWORD *)(v3 + 24) = *(_QWORD *)(v58 + 984);
                *(_DWORD *)(v3 + 32) = 0;
              }
            }
          }
        }
        goto LABEL_93;
      case 0x2F:
        if ( !v2 )
          goto LABEL_93;
        v52 = _bittest64((const signed __int64 *)(a1 + 1408), 0x27u);
        *(_DWORD *)(v3 + 32) = 0;
        if ( v52 )
          goto LABEL_195;
        goto LABEL_92;
      default:
        return 0LL;
    }
  }
}

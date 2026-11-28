/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C0039AC0
 * Callers:
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IppProcessDeliverList @ 0x1C0035F50 (IppProcessDeliverList.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007DA10 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0080780 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pProcessOptions @ 0x1C00809BC (Ipv6pProcessOptions.c)
 *     IppValidateHeaderChain @ 0x1C00C82C4 (IppValidateHeaderChain.c)
 *     IppInspectInjectForward @ 0x1C0181190 (IppInspectInjectForward.c)
 *     IppIpsProviderDropPackets @ 0x1C0189E50 (IppIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C01909B0 (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C01A0C1C (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     ShimIpDiscardV4 @ 0x1C0039F38 (ShimIpDiscardV4.c)
 *     ShimIpDiscardV6 @ 0x1C003C620 (ShimIpDiscardV6.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     ShimIpForwardDiscard @ 0x1C014C0F8 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C0151848 (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  __int64 v7; // rax
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // rsi
  __int64 v12; // r14
  _DWORD *v14; // r9
  __int64 v15; // r13
  unsigned int v16; // edi
  _DWORD *v17; // r8
  char v18; // cl
  __int64 v19; // rax
  unsigned int v20; // r10d
  __int128 *v21; // rsi
  _DWORD *v22; // r15
  __int128 *v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  int v28; // edx
  unsigned int v29; // eax
  _DWORD *v30; // rcx
  int v31; // r9d
  __int64 v32; // rax
  char v33; // dl
  int v34; // r8d
  __int64 v35; // r14
  unsigned int v36; // r10d
  int v37; // r9d
  unsigned int v38; // eax
  char v39; // cl
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  int v48; // [rsp+60h] [rbp-A0h]
  int v49; // [rsp+64h] [rbp-9Ch]
  __int64 v50; // [rsp+68h] [rbp-98h]
  __int64 v51; // [rsp+70h] [rbp-90h]
  unsigned int v52; // [rsp+78h] [rbp-88h]
  __int128 v53; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v54[12]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v55; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+110h] [rbp+10h]
  char v59; // [rsp+178h] [rbp+78h]
  int v60; // [rsp+180h] [rbp+80h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = 0LL;
  v10 = (unsigned int)v7;
  v11 = a1;
  v12 = a4;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = (_DWORD *)(*(_QWORD *)(a1 + 20232) + 192 * v7);
  v18 = 1;
  v59 = 1;
  if ( a3 )
  {
    v19 = *(_QWORD *)(a3 + 216);
    if ( *(_DWORD *)v19 == 1769173065 )
    {
      v14 = *(_DWORD **)(*(_QWORD *)(v19 + 96) + 8 * v10);
LABEL_7:
      v15 = a3;
      goto LABEL_8;
    }
  }
  if ( v12 )
    v14 = *(_DWORD **)(*(_QWORD *)(v12 + 96) + 8 * v10);
  if ( a3 )
    goto LABEL_7;
LABEL_8:
  v20 = 256;
  if ( a2 == 4 )
  {
LABEL_9:
    ++v17[36];
    if ( a2 != 4 )
    {
      v59 = v18;
      if ( v15 )
LABEL_64:
        *(_DWORD *)(v15 + 48) = 0;
    }
    if ( v14 )
      ++v14[18];
LABEL_12:
    if ( a2 == 9 )
      goto LABEL_34;
  }
  else if ( a2 <= 256 )
  {
    if ( a2 != 256 )
    {
      switch ( a2 )
      {
        case 1:
        case 6:
        case 12:
        case 13:
          ++v17[28];
          if ( v14 )
            ++v14[16];
          goto LABEL_12;
        case 2:
          ++v17[30];
          v59 = 0;
          if ( v15 )
            *(_DWORD *)(v15 + 48) = 0;
          goto LABEL_13;
        case 3:
          ++v17[31];
          goto LABEL_13;
        case 5:
          ++v17[32];
          if ( v14 )
            ++v14[17];
          goto LABEL_13;
        case 7:
          ++v17[29];
          if ( v15 )
            *(_DWORD *)(v15 + 48) = 0;
          goto LABEL_13;
        case 8:
        case 128:
        case 129:
          v18 = 1;
          goto LABEL_9;
        case 9:
          v39 = 0;
          ++v17[44];
          v59 = 0;
          goto LABEL_35;
        case 10:
          v18 = 0;
          v59 = 0;
          if ( !v15 )
            goto LABEL_9;
          *(_DWORD *)(v15 + 48) = 0;
          ++v17[36];
          goto LABEL_64;
        default:
          goto LABEL_12;
      }
    }
    v59 = 0;
  }
LABEL_13:
  if ( a3 )
  {
    v21 = *(__int128 **)(a3 + 208);
    v57 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v53 = 0LL;
    if ( v21 )
    {
      v22 = (_DWORD *)*((_QWORD *)v21 + 1);
      if ( *(_DWORD *)v21 == 1634496585 )
      {
        v23 = v21;
LABEL_22:
        if ( *(_DWORD *)v23 == 1701736521 )
        {
          v31 = *(_DWORD *)(*((_QWORD *)v23 + 2) + 24LL);
LABEL_24:
          v32 = *(_QWORD *)(a3 + 216);
          v49 = v31;
          v33 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
          if ( (*(_BYTE *)(a3 + 176) & 0x10) != 0 )
          {
            v34 = 0;
            v48 = 0;
          }
          else
          {
            v34 = *(_DWORD *)(v32 + 24);
            v48 = v34;
          }
          v16 = 0;
          v35 = *(_QWORD *)(a3 + 8);
          v60 = *(_DWORD *)(a3 + 48);
          v50 = *(_QWORD *)(a3 + 256);
          v51 = *(_QWORD *)(v32 + 8);
          v36 = *(_DWORD *)(a1 + 24);
          v52 = v36;
          if ( (*(_BYTE *)(*(_QWORD *)v22 + 64LL) & 0x20) != 0 )
          {
            memset(v54, 0, 0x58uLL);
            v41 = FwppGetvSwitchNblContext(v35);
            if ( (*(_DWORD *)(v35 + 136) & 0x1000000) == 0 )
              *(_BYTE *)(v41 + 72) = 1;
            v54[10] = v41;
            LODWORD(v54[1]) = v48;
            LODWORD(v54[3]) = v49;
            v54[4] = v50;
            BYTE1(v54[9]) = 1;
            v54[0] = v51;
            BYTE4(v54[1]) = 0;
            v54[2] = v22;
            BYTE4(v54[3]) = 0;
            if ( v21 )
            {
              v42 = **((_QWORD **)v21 + 2);
              LODWORD(v54[6]) = *((_DWORD *)v21 + 6);
              v54[5] = v42;
            }
            else
            {
              v54[5] = 0LL;
              LODWORD(v54[6]) = 0;
            }
            v54[7] = 0LL;
            v54[8] = v35;
            v43 = IppInspectForwardedvSwitchPacket(v52, v54);
            v9 = 0LL;
            v16 = (v43 == 3) + 1;
            goto LABEL_33;
          }
          if ( a2 >= 127 )
          {
            if ( a2 >= 255 )
            {
LABEL_31:
              if ( v35 )
                *(_DWORD *)(v35 + 136) &= ~0x800000u;
LABEL_33:
              v12 = a4;
              v20 = 256;
              v11 = a1;
              goto LABEL_34;
            }
            v38 = ShimIpForwardDiscard(v36, v51, v34, (_DWORD)v22, v31, v50, (__int64)v21, v60, v35, v33, a2);
          }
          else
          {
            v37 = v22[2];
            if ( v36 )
              v38 = ShimIpDiscardV6(v50, v51, (_DWORD)v21, v37, v34, v33, v60, a3, v35, a2);
            else
              v38 = ShimIpDiscardV4(v50, v51, (_DWORD)v21, v37, v34, v33, v60, a3, v35, a2);
          }
          v16 = v38;
          v9 = 0LL;
          goto LABEL_31;
        }
LABEL_23:
        v31 = 0;
        goto LABEL_24;
      }
    }
    else
    {
      v22 = *(_DWORD **)(*(_QWORD *)(a3 + 216) + 8LL);
    }
    v24 = *(_QWORD *)(a3 + 240);
    *(_QWORD *)&v56 = &v53;
    v25 = *(_DWORD *)(a3 + 248);
    *(_QWORD *)&v53 = v24;
    DWORD2(v56) = v25;
    v26 = *(_QWORD *)v22;
    *((_QWORD *)&v55 + 1) = v22;
    v27 = (*(__int64 (**)(void))(*(_QWORD *)(v26 + 40) + 168LL))();
    v28 = v27 << 28;
    v29 = v27 & 0xF;
    if ( v29 <= 1 )
    {
      v30 = v22 + 2;
    }
    else if ( v29 >= 0xE )
    {
      v30 = *(_DWORD **)v22;
    }
    else
    {
      v30 = &v22[v29 + 194];
    }
    v21 = &v55;
    v9 = 0LL;
    DWORD2(v53) = v28 | *v30 & 0xFFFFFFF;
    v23 = *(__int128 **)(a3 + 208);
    if ( !v23 )
      goto LABEL_23;
    goto LABEL_22;
  }
LABEL_34:
  v39 = v59;
LABEL_35:
  if ( (byte_1C0219086 & 0x40) != 0 || byte_1C02191B8 )
  {
    v44 = 0LL;
    if ( a3 )
    {
      v9 = *(_QWORD *)(a3 + 256);
      v45 = *(_QWORD *)(a3 + 8);
      v46 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
      v47 = *(_QWORD *)(a3 + 208);
      if ( v47 && *(_DWORD *)v47 == 1634496585 )
        v44 = **(_QWORD **)(v47 + 16);
      else
        v44 = *(_QWORD *)(a3 + 240);
      v20 = *(_DWORD *)(v15 + 44);
    }
    else
    {
      v46 = *(_QWORD *)(v12 + 8);
      v45 = a5;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v11 + 28), v20, v9, v44, a2, 1, 1, v45, v46, a6, a7);
    v39 = v59;
  }
  if ( !v16 )
    return v39 == 0;
  return v16;
}

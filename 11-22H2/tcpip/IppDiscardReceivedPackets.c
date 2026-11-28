/*
 * XREFs of IppDiscardReceivedPackets @ 0x1C0046600
 * Callers:
 *     IppReceivePackets @ 0x1C0041240 (IppReceivePackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 *     IppProcessDeliverList @ 0x1C0042BD0 (IppProcessDeliverList.c)
 *     Ipv4pValidateNetBuffer @ 0x1C007A070 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C007D390 (Ipv6pValidateNetBuffer.c)
 *     Ipv6pProcessOptions @ 0x1C007D5D4 (Ipv6pProcessOptions.c)
 *     IppValidateHeaderChain @ 0x1C00D32C4 (IppValidateHeaderChain.c)
 *     IppInspectInjectForward @ 0x1C018EDA0 (IppInspectInjectForward.c)
 *     IppIpsProviderDropPackets @ 0x1C01974C4 (IppIpsProviderDropPackets.c)
 *     IppReceiveEsp @ 0x1C019DD94 (IppReceiveEsp.c)
 *     Ipv4pProcessOptions @ 0x1C01AE6B4 (Ipv4pProcessOptions.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B0980 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     ShimIpDiscardV4 @ 0x1C0046B1C (ShimIpDiscardV4.c)
 *     ShimIpDiscardV6 @ 0x1C0046D8C (ShimIpDiscardV6.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     ShimIpForwardDiscard @ 0x1C015C7D4 (ShimIpForwardDiscard.c)
 *     IppInspectForwardedvSwitchPacket @ 0x1C016079C (IppInspectForwardedvSwitchPacket.c)
 *     IppLogPacketDiscard @ 0x1C018FD34 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppDiscardReceivedPackets(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  __int64 v7; // rax
  __int64 v9; // r14
  int v10; // r9d
  unsigned __int64 v11; // r8
  __int64 v12; // r12
  _DWORD *v13; // rdx
  char v14; // r15
  __int128 v15; // rdi
  _DWORD *v16; // r10
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // r13
  unsigned int v20; // r11d
  __int128 *v21; // r12
  _DWORD *v22; // r14
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  _DWORD *v28; // rcx
  __int64 v29; // rax
  int v30; // r11d
  char v31; // r8
  int v32; // r10d
  __int64 v33; // rdx
  __int64 v34; // rax
  int v35; // eax
  int v36; // r9d
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v43; // [rsp+48h] [rbp-B8h]
  unsigned int v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+64h] [rbp-9Ch]
  int v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  __int64 v48; // [rsp+78h] [rbp-88h]
  __int64 v49; // [rsp+80h] [rbp-80h]
  __int128 v50; // [rsp+88h] [rbp-78h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v52; // [rsp+B0h] [rbp-50h]
  __int128 v53; // [rsp+C0h] [rbp-40h]
  __int128 v54; // [rsp+D0h] [rbp-30h]
  __int128 v55; // [rsp+E0h] [rbp-20h]
  __int64 v56; // [rsp+F0h] [rbp-10h]
  __int128 v57; // [rsp+100h] [rbp+0h] BYREF
  __int128 v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+120h] [rbp+20h]
  int v62; // [rsp+190h] [rbp+90h]

  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = a4;
  v10 = a2;
  v11 = (unsigned int)v7;
  v12 = a1;
  v13 = 0LL;
  v14 = 1;
  v15 = 0uLL;
  v16 = (_DWORD *)(*(_QWORD *)(a1 + 20232) + 192 * v7);
  if ( a3 && (v17 = *(_QWORD *)(a3 + 216), *(_DWORD *)v17 == 1769173065) )
  {
    v18 = *(_QWORD *)(v17 + 96);
  }
  else
  {
    if ( !v9 )
      goto LABEL_7;
    v18 = *(_QWORD *)(v9 + 96);
  }
  v13 = *(_DWORD **)(v18 + 8 * v11);
LABEL_7:
  v19 = a3;
  v20 = 256;
  if ( !a3 )
    v19 = 0LL;
  if ( v10 > 256 )
    goto LABEL_14;
  if ( v10 != 256 )
  {
    v11 = 0x1C0000000uLL;
    switch ( v10 )
    {
      case 1:
      case 6:
      case 12:
      case 13:
        ++v16[28];
        if ( v13 )
          ++v13[16];
        break;
      case 2:
        ++v16[30];
        v14 = 0;
        if ( v19 )
          *(_DWORD *)(v19 + 48) = 0;
        goto LABEL_15;
      case 3:
        ++v16[31];
        goto LABEL_15;
      case 4:
      case 8:
      case 128:
      case 129:
        goto LABEL_29;
      case 5:
        ++v16[32];
        if ( v13 )
          ++v13[17];
        goto LABEL_15;
      case 7:
        ++v16[29];
        if ( v19 )
          *(_DWORD *)(v19 + 48) = 0;
        goto LABEL_15;
      case 9:
        v14 = 0;
        ++v16[44];
        goto LABEL_66;
      case 10:
        v14 = 0;
        if ( v19 )
        {
          *(_DWORD *)(v19 + 48) = 0;
          ++v16[36];
LABEL_31:
          *(_DWORD *)(v19 + 48) = 0;
          goto LABEL_32;
        }
LABEL_29:
        ++v16[36];
        if ( v10 != 4 && v19 )
          goto LABEL_31;
LABEL_32:
        if ( v13 )
          ++v13[18];
        break;
      default:
        break;
    }
LABEL_14:
    if ( v10 == 9 )
      goto LABEL_66;
    goto LABEL_15;
  }
  v14 = 0;
LABEL_15:
  if ( a3 )
  {
    v21 = *(__int128 **)(a3 + 208);
    v59 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v50 = 0LL;
    if ( v21 )
    {
      v22 = (_DWORD *)*((_QWORD *)v21 + 1);
      if ( *(_DWORD *)v21 == 1634496585 )
      {
LABEL_42:
        v29 = *(_QWORD *)(a3 + 208);
        if ( v29 && *(_DWORD *)v29 == 1701736521 )
          v30 = *(_DWORD *)(*(_QWORD *)(v29 + 16) + 24LL);
        else
          v30 = 0;
        v46 = v30;
        v31 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
        if ( (*(_BYTE *)(a3 + 176) & 0x10) != 0 )
          v32 = 0;
        else
          v32 = *(_DWORD *)(*(_QWORD *)(a3 + 216) + 24LL);
        v33 = *(_QWORD *)(a3 + 8);
        v62 = *(_DWORD *)(a3 + 48);
        v47 = *(_QWORD *)(a3 + 256);
        v45 = v32;
        v49 = v33;
        v48 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
        v44 = *(_DWORD *)(a1 + 24);
        if ( (*(_BYTE *)(*(_QWORD *)v22 + 64LL) & 0x20) != 0 )
        {
          v56 = 0LL;
          v51 = 0LL;
          v52 = 0LL;
          v53 = 0LL;
          v54 = 0LL;
          v55 = 0LL;
          v34 = FwppGetvSwitchNblContext(v33);
          if ( (*(_DWORD *)(v49 + 136) & 0x1000000) == 0 )
            *(_BYTE *)(v34 + 72) = 1;
          v56 = v34;
          *(_QWORD *)&v51 = v48;
          DWORD2(v51) = v45;
          DWORD2(v52) = v46;
          *(_QWORD *)&v53 = v47;
          BYTE9(v55) = 1;
          BYTE12(v51) = 0;
          *(_QWORD *)&v52 = v22;
          BYTE12(v52) = 0;
          if ( v21 )
          {
            v35 = *((_DWORD *)v21 + 6);
            *((_QWORD *)&v53 + 1) = **((_QWORD **)v21 + 2);
            LODWORD(v54) = v35;
          }
          else
          {
            *((_QWORD *)&v53 + 1) = 0LL;
            LODWORD(v54) = 0;
          }
          *(_QWORD *)&v55 = v49;
          *((_QWORD *)&v54 + 1) = 0LL;
          LOBYTE(v15) = (unsigned int)IppInspectForwardedvSwitchPacket(v44, &v51) == 3;
          LODWORD(v15) = v15 + 1;
LABEL_65:
          v12 = a1;
          v20 = 256;
          v9 = a4;
          goto LABEL_66;
        }
        if ( v10 >= 127 )
        {
          if ( v10 >= 255 )
            goto LABEL_63;
          v37 = ShimIpForwardDiscard(v44, v48, v32, (_DWORD)v22, v30, v47, (__int64)v21, v62, v33, v31, v10);
        }
        else
        {
          v43 = v10;
          v36 = v22[2];
          if ( v44 )
            v37 = ShimIpDiscardV6(v47, v48, (_DWORD)v21, v36, v32, v31, v62, a3, v33, v43);
          else
            v37 = ShimIpDiscardV4(v47, v48, (_DWORD)v21, v36, v32, v31, v62, a3, v33, v43);
        }
        v33 = v49;
        LODWORD(v15) = v37;
LABEL_63:
        if ( v33 )
          *(_DWORD *)(v33 + 136) &= ~0x800000u;
        goto LABEL_65;
      }
    }
    else
    {
      v22 = *(_DWORD **)(*(_QWORD *)(a3 + 216) + 8LL);
    }
    v23 = *(_QWORD *)(a3 + 240);
    *(_QWORD *)&v58 = &v50;
    v24 = *(_DWORD *)(a3 + 248);
    *(_QWORD *)&v50 = v23;
    DWORD2(v58) = v24;
    v25 = *(_QWORD *)v22;
    *((_QWORD *)&v57 + 1) = v22;
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)(v25 + 40) + 168LL))(
            v23,
            *(_QWORD *)(v25 + 40),
            v11);
    v27 = v26 & 0xF;
    if ( (unsigned int)v27 > 1 )
    {
      if ( (unsigned int)v27 < 0xE )
        v28 = &v22[v27 + 196];
      else
        v28 = *(_DWORD **)v22;
    }
    else
    {
      v28 = v22 + 2;
    }
    v21 = &v57;
    v10 = a2;
    DWORD2(v50) = (v26 << 28) | *v28 & 0xFFFFFFF;
    goto LABEL_42;
  }
LABEL_66:
  if ( (byte_1C0221746 & 0x40) != 0 || byte_1C02218C0 )
  {
    v38 = 0LL;
    if ( a3 )
    {
      *((_QWORD *)&v15 + 1) = *(_QWORD *)(a3 + 256);
      v39 = *(_QWORD *)(a3 + 8);
      v40 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
      v41 = *(_QWORD *)(a3 + 208);
      if ( v41 && *(_DWORD *)v41 == 1634496585 )
      {
        v20 = *(_DWORD *)(v19 + 44);
        v38 = **(_QWORD **)(v41 + 16);
      }
      else
      {
        v38 = *(_QWORD *)(a3 + 240);
        v20 = *(_DWORD *)(v19 + 44);
      }
    }
    else
    {
      v40 = *(_QWORD *)(v9 + 8);
      v39 = a5;
    }
    IppLogPacketDiscard(*(unsigned __int16 *)(v12 + 28), v20, *((_QWORD *)&v15 + 1), v38, a2, 1, 1, v39, v40, a6, a7);
  }
  if ( !(_DWORD)v15 )
    LODWORD(v15) = v14 == 0;
  return (unsigned int)v15;
}

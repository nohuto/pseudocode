/*
 * XREFs of IppDiscardReceivedPackets
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppInspectInjectForward
 *     IppIpsProviderDropPackets
 *     IppProcessDeliverList
 *     IppReceiveEsp
 *     IppReceivePackets
 *     IppValidateHeaderChain
 *     Ipv4pProcessOptions
 *     Ipv4pReceiveRoutingHeader
 *     Ipv4pValidateNetBuffer
 *     Ipv6pProcessOptions
 *     Ipv6pValidateNetBuffer
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppInspectForwardedvSwitchPacket
 *     IppLogPacketDiscard
 *     ShimIpDiscardV4
 *     ShimIpDiscardV6
 *     ShimIpForwardDiscard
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
  int v20; // r11d
  __int128 *v21; // r12
  __int64 v22; // r14
  __int64 v23; // rcx
  int v24; // eax
  int *v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  int *v28; // rcx
  __int64 v29; // rax
  int v30; // r11d
  char v31; // r8
  int v32; // r10d
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // r8
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  unsigned int *v39; // r9
  NET_BUFFER_LIST *v40; // rdx
  _DWORD *v41; // rcx
  __int64 v42; // rax
  int v44; // [rsp+48h] [rbp-B8h]
  unsigned int v45; // [rsp+60h] [rbp-A0h]
  int v46; // [rsp+64h] [rbp-9Ch]
  int v47; // [rsp+68h] [rbp-98h]
  unsigned int *v48; // [rsp+70h] [rbp-90h]
  __int64 v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+80h] [rbp-80h]
  __int128 v51; // [rsp+88h] [rbp-78h] BYREF
  __int128 v52; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-50h]
  __int128 v54; // [rsp+C0h] [rbp-40h]
  __int128 v55; // [rsp+D0h] [rbp-30h]
  __int128 v56; // [rsp+E0h] [rbp-20h]
  __int64 v57; // [rsp+F0h] [rbp-10h]
  __int128 v58; // [rsp+100h] [rbp+0h] BYREF
  __int128 v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+120h] [rbp+20h]
  int v63; // [rsp+190h] [rbp+90h]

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
    {
      goto LABEL_7;
    }
    v18 = *(_QWORD *)(v9 + 96);
  }
  v13 = *(_DWORD **)(v18 + 8 * v11);
LABEL_7:
  v19 = a3;
  v20 = 256;
  if ( !a3 )
  {
    v19 = 0LL;
  }
  if ( v10 > 256 )
  {
    goto LABEL_14;
  }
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
        {
          ++v13[16];
        }
        break;
      case 2:
        ++v16[30];
        v14 = 0;
        if ( v19 )
        {
          *(_DWORD *)(v19 + 48) = 0;
        }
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
        {
          ++v13[17];
        }
        goto LABEL_15;
      case 7:
        ++v16[29];
        if ( v19 )
        {
          *(_DWORD *)(v19 + 48) = 0;
        }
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
        {
          goto LABEL_31;
        }
LABEL_32:
        if ( v13 )
        {
          ++v13[18];
        }
        break;
      default:
        break;
    }
LABEL_14:
    if ( v10 == 9 )
    {
      goto LABEL_66;
    }
    goto LABEL_15;
  }
  v14 = 0;
LABEL_15:
  if ( a3 )
  {
    v21 = *(__int128 **)(a3 + 208);
    v60 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    v51 = 0LL;
    if ( v21 )
    {
      v22 = *((_QWORD *)v21 + 1);
      if ( *(_DWORD *)v21 == 1634496585 )
      {
LABEL_42:
        v29 = *(_QWORD *)(a3 + 208);
        if ( v29 && *(_DWORD *)v29 == 1701736521 )
        {
          v30 = *(_DWORD *)(*(_QWORD *)(v29 + 16) + 24LL);
        }
        else
        {
          v30 = 0;
        }
        v47 = v30;
        v31 = (*(_BYTE *)(a3 + 176) & 0x10) != 0;
        if ( (*(_BYTE *)(a3 + 176) & 0x10) != 0 )
        {
          v32 = 0;
        }
        else
        {
          v32 = *(_DWORD *)(*(_QWORD *)(a3 + 216) + 24LL);
        }
        v33 = *(_QWORD *)(a3 + 8);
        v63 = *(_DWORD *)(a3 + 48);
        v48 = *(unsigned int **)(a3 + 256);
        v46 = v32;
        v50 = v33;
        v49 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
        v45 = *(_DWORD *)(a1 + 24);
        if ( (*(_BYTE *)(*(_QWORD *)v22 + 64LL) & 0x20) != 0 )
        {
          v57 = 0LL;
          v52 = 0LL;
          v53 = 0LL;
          v54 = 0LL;
          v55 = 0LL;
          v56 = 0LL;
          v34 = FwppGetvSwitchNblContext(v33);
          if ( (*(_DWORD *)(v50 + 136) & 0x1000000) == 0 )
          {
            *(_BYTE *)(v34 + 72) = 1;
          }
          v57 = v34;
          *(_QWORD *)&v52 = v49;
          DWORD2(v52) = v46;
          DWORD2(v53) = v47;
          *(_QWORD *)&v54 = v48;
          BYTE9(v56) = 1;
          BYTE12(v52) = 0;
          *(_QWORD *)&v53 = v22;
          BYTE12(v53) = 0;
          if ( v21 )
          {
            v36 = *((_DWORD *)v21 + 6);
            *((_QWORD *)&v54 + 1) = **((_QWORD **)v21 + 2);
            LODWORD(v55) = v36;
          }
          else
          {
            *((_QWORD *)&v54 + 1) = 0LL;
            LODWORD(v55) = 0;
          }
          *(_QWORD *)&v56 = v50;
          *((_QWORD *)&v55 + 1) = 0LL;
          LOBYTE(v15) = (unsigned int)IppInspectForwardedvSwitchPacket(v45, (__int64)&v52, v35) == 3;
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
          {
            goto LABEL_63;
          }
          v38 = ShimIpForwardDiscard(v45, v49, v32, (int **)v22, v30, v48, (__int64)v21, v63, v33, v31, v10);
        }
        else
        {
          v44 = v10;
          v37 = *(_DWORD *)(v22 + 8);
          if ( v45 )
          {
            v38 = ShimIpDiscardV6((__int64)v48, v49, (__int64)v21, v37, v32, v31, v63, a3, v33, v44);
          }
          else
          {
            v38 = ShimIpDiscardV4(v48, v49, (__int64)v21, v37, v32, v31, v63, a3, v33, v44);
          }
        }
        v33 = v50;
        LODWORD(v15) = v38;
LABEL_63:
        if ( v33 )
        {
          *(_DWORD *)(v33 + 136) &= ~0x800000u;
        }
        goto LABEL_65;
      }
    }
    else
    {
      v22 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
    }
    v23 = *(_QWORD *)(a3 + 240);
    *(_QWORD *)&v59 = &v51;
    v24 = *(_DWORD *)(a3 + 248);
    *(_QWORD *)&v51 = v23;
    DWORD2(v59) = v24;
    v25 = *(int **)v22;
    *((_QWORD *)&v58 + 1) = v22;
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64))(*((_QWORD *)v25 + 5) + 168LL))(
            v23,
            *((_QWORD *)v25 + 5),
            v11);
    v27 = v26 & 0xF;
    if ( (unsigned int)v27 > 1 )
    {
      if ( (unsigned int)v27 < 0xE )
      {
        v28 = (int *)(v22 + 4 * (v27 + 196));
      }
      else
      {
        v28 = *(int **)v22;
      }
    }
    else
    {
      v28 = (int *)(v22 + 8);
    }
    v21 = &v58;
    v10 = a2;
    DWORD2(v51) = (v26 << 28) | *v28 & 0xFFFFFFF;
    goto LABEL_42;
  }
LABEL_66:
  if ( (unk_1C0222706 & 0x40) != 0 || byte_1C0222880 )
  {
    v39 = 0LL;
    if ( a3 )
    {
      *((_QWORD *)&v15 + 1) = *(_QWORD *)(a3 + 256);
      v40 = *(NET_BUFFER_LIST **)(a3 + 8);
      v41 = *(_DWORD **)(*(_QWORD *)(a3 + 216) + 8LL);
      v42 = *(_QWORD *)(a3 + 208);
      if ( v42 && *(_DWORD *)v42 == 1634496585 )
      {
        v20 = *(_DWORD *)(v19 + 44);
        v39 = **(unsigned int ***)(v42 + 16);
      }
      else
      {
        v39 = *(unsigned int **)(a3 + 240);
        v20 = *(_DWORD *)(v19 + 44);
      }
    }
    else
    {
      v41 = *(_DWORD **)(v9 + 8);
      v40 = (NET_BUFFER_LIST *)a5;
    }
    IppLogPacketDiscard(*(_WORD *)(v12 + 28), v20, *((unsigned int **)&v15 + 1), v39, a2, 1, 1, v40, v41, a6, a7);
  }
  if ( !(_DWORD)v15 )
  {
    LODWORD(v15) = v14 == 0;
  }
  return (unsigned int)v15;
}

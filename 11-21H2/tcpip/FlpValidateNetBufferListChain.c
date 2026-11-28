/*
 * XREFs of FlpValidateNetBufferListChain @ 0x1C006DA30
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine @ 0x1C006D880 (FlReceiveNetBufferListChainCalloutRoutine.c)
 * Callees:
 *     Ipv4AddressType @ 0x1C0044130 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     FlpAcceptPacket @ 0x1C01B4098 (FlpAcceptPacket.c)
 *     FlpLogFastPathRecvFailure @ 0x1C01B42C8 (FlpLogFastPathRecvFailure.c)
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, unsigned __int8 a2, _QWORD *a3, _QWORD **a4)
{
  __int64 v4; // r13
  unsigned int v5; // ebp
  __int64 v6; // rax
  unsigned __int16 v7; // ax
  _QWORD *v8; // r15
  unsigned __int8 *v9; // rdi
  __int64 v10; // r14
  int v11; // r12d
  __int16 *v12; // r10
  __int64 v13; // rcx
  __int16 *v14; // r9
  char *v15; // rdx
  __int64 v16; // rax
  int v17; // r8d
  unsigned int v18; // edi
  unsigned int v19; // esi
  char *v20; // rbx
  unsigned int v21; // edx
  int v22; // ecx
  unsigned __int8 v23; // r13
  unsigned __int64 v24; // rbp
  int v25; // eax
  unsigned __int64 v26; // rcx
  __int16 v27; // cx
  int v28; // eax
  int v29; // eax
  int v30; // ecx
  unsigned int v31; // esi
  _WORD *v32; // r9
  _WORD *v33; // r8
  _BYTE *v34; // rdx
  _BYTE *v35; // rax
  char v36; // di
  int v37; // eax
  unsigned int v38; // ecx
  int v39; // eax
  int v40; // eax
  __int64 v41; // rax
  int v42; // edx
  _DWORD *v43; // rcx
  __int64 v44; // rcx
  _QWORD *v45; // rbx
  _QWORD *v46; // rcx
  int v47; // ecx
  int v48; // r8d
  int v49; // edx
  unsigned __int16 v50; // r11
  _QWORD *v51; // r9
  _QWORD *v52; // rcx
  int v54; // eax
  __int64 *v55; // rax
  __int64 *v56; // r8
  _QWORD **v57; // r9
  __int64 v58; // r10
  _QWORD *v59; // rdx
  __int64 v60; // rcx
  __int64 *v61; // rax
  unsigned int v62; // edx
  int v63; // eax
  unsigned __int64 v64; // rcx
  unsigned int v65; // esi
  __int16 v66; // di
  __int16 v67; // r14
  USHORT v68; // bp
  __int16 v69; // ax
  __int16 v70; // cx
  char *v71; // rax
  char v72; // al
  __int64 v73; // rax
  NL_ADDRESS_TYPE v74; // eax
  __int64 v75; // rax
  NL_ADDRESS_TYPE v76; // eax
  unsigned __int16 v77; // [rsp+40h] [rbp-168h]
  unsigned int v78; // [rsp+44h] [rbp-164h]
  char v79; // [rsp+48h] [rbp-160h]
  __int64 v81; // [rsp+50h] [rbp-158h]
  unsigned int v82; // [rsp+58h] [rbp-150h]
  int v83; // [rsp+68h] [rbp-140h]
  unsigned int v85; // [rsp+78h] [rbp-130h]
  __int64 *v86; // [rsp+80h] [rbp-128h]
  __int64 *v87; // [rsp+88h] [rbp-120h]
  __int64 v89; // [rsp+98h] [rbp-110h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-108h] BYREF
  _QWORD *v91; // [rsp+A8h] [rbp-100h]
  __int64 v92; // [rsp+B0h] [rbp-F8h]
  __int64 v93; // [rsp+B8h] [rbp-F0h]
  unsigned __int8 *i; // [rsp+C0h] [rbp-E8h]
  _DWORD v95[2]; // [rsp+D0h] [rbp-D8h] BYREF
  __int64 v96; // [rsp+D8h] [rbp-D0h]
  _QWORD v97[2]; // [rsp+E0h] [rbp-C8h] BYREF
  char v98; // [rsp+F0h] [rbp-B8h] BYREF

  v4 = a1;
  v87 = &v90;
  v86 = &v89;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 32);
  v91 = a3;
  v82 = 0;
  v90 = 0LL;
  v7 = *(_WORD *)(v6 + 92);
  v89 = 0LL;
  v78 = 0;
  v77 = v7;
  if ( (*(_DWORD *)(a1 + 228) & 0x10024) == 0 || (v79 = 1, (*(_DWORD *)(a1 + 1024) & 0x20) != 0) )
    v79 = 0;
  v8 = *a4;
  v9 = (unsigned __int8 *)&AddressFamilyInformation + 18 * (v7 & 1) + 2;
  v92 = 18LL * (v7 & 1);
  for ( i = v9; ; v9 = i )
  {
    v10 = v8[1];
    *((_DWORD *)v8 + 35) = 0;
    v11 = 256;
    v12 = 0LL;
    v81 = 0LL;
    v13 = *(_QWORD *)(v10 + 8);
    v14 = 0LL;
    v93 = v10;
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
    {
      v15 = *(char **)(v13 + 24);
    }
    else
    {
      v71 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
      v12 = 0LL;
      v13 = *(_QWORD *)(v10 + 8);
      v14 = 0LL;
      v15 = v71;
    }
    v16 = *(unsigned int *)(v10 + 16);
    v17 = *(unsigned __int8 *)(v4 + 992);
    v18 = v17 + *v9;
    v19 = *(_DWORD *)(v13 + 40) - v16;
    v83 = v17;
    v20 = &v15[v16];
    if ( v19 < v18 )
    {
      v48 = 7;
LABEL_58:
      v49 = 0;
LABEL_59:
      v50 = v77;
      goto LABEL_60;
    }
    if ( *(_DWORD *)(v4 + 224) )
      goto LABEL_14;
    if ( (*v20 & 1) != 0 )
    {
      v54 = memcmp(v20, &eui48_broadcast, 6uLL);
      v12 = 0LL;
      v17 = v83;
      v14 = 0LL;
      v21 = 2 - (v54 != 0);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 > 1 || *((_WORD *)v20 + 6) != *(_WORD *)((char *)&AddressFamilyInformation + v92) )
    {
      v47 = 6;
      goto LABEL_70;
    }
    if ( !v79 )
      goto LABEL_13;
    v72 = FlpAcceptPacket((_DWORD)v20, v21, v4, a2, 1, (__int64)v8);
    v12 = 0LL;
    v14 = 0LL;
    if ( v72 )
      break;
    v47 = 27;
LABEL_70:
    v55 = v86;
    v86 = v8;
    *v55 = (__int64)v8;
    if ( (byte_1C0219083 & 8) != 0 )
      FlpLogFastPathRecvFailure((_DWORD)v8, 1, v77, v11, (__int64)v14, (__int64)v12, v47);
LABEL_53:
    v45 = a4;
    *a4 = (_QWORD *)**a4;
    *v8 = 0LL;
    v8 = *a4;
    v46 = *a4;
    if ( !*a4 )
      goto LABEL_62;
  }
  v17 = v83;
LABEL_13:
  v20 += 14;
LABEL_14:
  v22 = *((_DWORD *)v8 + 36);
  if ( v77 != 2 )
  {
    v23 = v20[6];
    v62 = (unsigned __int16)__ROR2__(*((_WORD *)v20 + 2), 8) + 40;
    v85 = v62;
    if ( v23 == 6 )
    {
      if ( (v22 & 8) == 0 )
      {
        v48 = 1;
        goto LABEL_58;
      }
      v63 = 20;
      v64 = 60LL;
    }
    else
    {
      if ( v23 != 17 )
      {
        v47 = 29;
        goto LABEL_56;
      }
      if ( (v22 & 0x10) == 0 )
      {
        v48 = 2;
        goto LABEL_58;
      }
      v63 = 8;
      v64 = 48LL;
    }
    if ( v19 < v18 + v63 )
    {
      v48 = 10;
      goto LABEL_58;
    }
    v65 = *(_DWORD *)v20;
    if ( (*v20 & 0xF0) != 0x60 )
    {
      v48 = 31;
      goto LABEL_58;
    }
    if ( v62 < v64 || v62 > *(_DWORD *)(v10 + 24) - v17 )
    {
      v48 = 30;
      goto LABEL_58;
    }
    v14 = (__int16 *)(v20 + 8);
    v81 = (__int64)(v20 + 8);
    if ( v20[8] == -1
      || (v66 = *v14) == 0
      && !*((_WORD *)v20 + 5)
      && !*((_WORD *)v20 + 6)
      && !*((_WORD *)v20 + 7)
      && !*((_WORD *)v20 + 8)
      && !*((_WORD *)v20 + 9)
      && !*((_WORD *)v20 + 10)
      && !*((_WORD *)v20 + 11) )
    {
LABEL_158:
      v47 = 5;
      goto LABEL_56;
    }
    v67 = *((_WORD *)v20 + 8);
    if ( (v67 & 0xFFFD) == 0 && *((_WORD *)v20 + 9) == 0xFE5E )
      goto LABEL_146;
    if ( !v66 && !*((_WORD *)v20 + 5) && !*((_WORD *)v20 + 6) && !*((_WORD *)v20 + 7) )
    {
      if ( v67 )
      {
        if ( v67 == -1 && !*((_WORD *)v20 + 9) )
          goto LABEL_146;
      }
      else if ( *((_WORD *)v20 + 9) )
      {
        if ( *((_WORD *)v20 + 9) == 0xFFFF )
        {
LABEL_146:
          v68 = in6addr_6to4prefix.u.Word[0];
          v73 = 6LL;
          goto LABEL_148;
        }
      }
      else if ( *((_WORD *)v20 + 10) || v20[22] || (unsigned __int8)v20[23] >= 2u )
      {
        goto LABEL_146;
      }
    }
    v68 = in6addr_6to4prefix.u.Word[0];
    if ( v66 != in6addr_6to4prefix.u.Word[0] )
      goto LABEL_95;
    v73 = 1LL;
LABEL_148:
    v74 = Ipv4AddressType((const UCHAR *)&v14[v73]);
    v12 = 0LL;
    v14 = (__int16 *)(v20 + 8);
    if ( v74 != NlatUnicast )
    {
LABEL_157:
      v5 = v78;
      goto LABEL_158;
    }
LABEL_95:
    if ( !v66 && !v14[1] && !v14[2] && !v14[3] && !v67 && !v14[5] && !v14[6] && v14[7] == 256 )
      goto LABEL_157;
    v12 = (__int16 *)(v20 + 24);
    if ( v20[24] == -1 )
    {
      v30 = 3;
LABEL_98:
      LODWORD(v24) = v85;
      v32 = v20 + 42;
      v10 = v93;
      v33 = v20 + 46;
      v34 = v20 + 53;
      v31 = v65 >> 12;
      v35 = v20 + 52;
      goto LABEL_35;
    }
    v69 = *v12;
    if ( !*v12
      && !*((_WORD *)v20 + 13)
      && !*((_WORD *)v20 + 14)
      && !*((_WORD *)v20 + 15)
      && !*((_WORD *)v20 + 16)
      && !*((_WORD *)v20 + 17)
      && !*((_WORD *)v20 + 18)
      && !*((_WORD *)v20 + 19) )
    {
      v30 = 0;
      goto LABEL_98;
    }
    v70 = *((_WORD *)v20 + 16);
    if ( (v70 & 0xFFFD) == 0 && *((_WORD *)v20 + 17) == 0xFE5E )
      goto LABEL_182;
    if ( !v69 && !*((_WORD *)v20 + 13) && !*((_WORD *)v20 + 14) && !*((_WORD *)v20 + 15) )
    {
      if ( v70 )
      {
        if ( v70 == -1 && !*((_WORD *)v20 + 17) )
          goto LABEL_182;
      }
      else if ( *((_WORD *)v20 + 17) )
      {
        if ( *((_WORD *)v20 + 17) == 0xFFFF )
        {
LABEL_182:
          v75 = 6LL;
          goto LABEL_184;
        }
      }
      else if ( *((_WORD *)v20 + 18) || v20[38] || (unsigned __int8)v20[39] >= 2u )
      {
        goto LABEL_182;
      }
    }
    if ( v69 != v68 )
    {
      v30 = 1;
      goto LABEL_98;
    }
    v75 = 1LL;
LABEL_184:
    v76 = Ipv4AddressType((const UCHAR *)&v12[v75]);
    v12 = (__int16 *)(v20 + 24);
    v30 = 1;
    if ( v76 != NlatUnicast )
      v30 = 5;
    goto LABEL_98;
  }
  if ( (v22 & 0x20) == 0 )
  {
    v49 = 0;
    v48 = 0;
    goto LABEL_59;
  }
  v23 = v20[9];
  v24 = (unsigned __int16)__ROR2__(*((_WORD *)v20 + 1), 8);
  if ( v23 == 6 )
  {
    if ( (v22 & 8) == 0 )
    {
      v5 = v78;
      v48 = 1;
      goto LABEL_58;
    }
    v25 = 20;
    v26 = 40LL;
    goto LABEL_19;
  }
  if ( v23 != 17 )
  {
    v5 = v78;
    v47 = 29;
    goto LABEL_56;
  }
  if ( (v22 & 0x10) == 0 )
  {
    v5 = v78;
    v48 = 2;
    goto LABEL_58;
  }
  v25 = 8;
  v26 = 28LL;
LABEL_19:
  if ( v19 < v18 + v25 )
  {
    v5 = v78;
    v48 = 10;
    goto LABEL_58;
  }
  if ( *v20 != 69 )
  {
    v5 = v78;
    v48 = 8;
    goto LABEL_58;
  }
  if ( v24 < v26 || (unsigned int)v24 > *(_DWORD *)(v10 + 24) - v17 )
  {
    v5 = v78;
    v48 = 30;
    goto LABEL_58;
  }
  v27 = *((_WORD *)v20 + 3);
  if ( (__ROR2__(v27 & 0xFF1F, 8) & 0x1FFF) != 0 || (v27 & 0x20) != 0 )
  {
    v5 = v78;
    v48 = 4;
    goto LABEL_58;
  }
  v28 = *((_DWORD *)v20 + 3);
  v14 = (__int16 *)(v20 + 12);
  v81 = (__int64)(v20 + 12);
  if ( (v28 & 0xF0) == 0xE0
    || (unsigned int)(v28 - 1) > 0xFFFFFFFD
    || (_BYTE)v28 == 0
    || (*((_DWORD *)v20 + 3) & 0xF0) == 240
    || (_BYTE)v28 == 127 )
  {
    v5 = v78;
    v47 = 5;
LABEL_56:
    v4 = a1;
    goto LABEL_70;
  }
  v29 = *((_DWORD *)v20 + 4);
  v12 = (__int16 *)(v20 + 16);
  if ( (v29 & 0xF0) == 0xE0 )
  {
    v30 = 3;
  }
  else if ( v29 == -1 )
  {
    v30 = 4;
  }
  else if ( v29 )
  {
    if ( (_BYTE)v29 != 0 && (v29 & 0xF0) != 240 )
      v30 = 1;
    else
      v30 = 5;
  }
  else
  {
    v30 = 0;
  }
  v31 = (unsigned __int8)v20[1];
  v32 = v20 + 22;
  v33 = v20 + 26;
  v34 = v20 + 33;
  v35 = v20 + 32;
LABEL_35:
  v11 = v23;
  if ( v23 == 6 )
  {
    if ( v30 == 1 )
    {
      if ( *v35 >> 4 != 5 )
      {
        v5 = v78;
        v48 = 17;
        v11 = 6;
        goto LABEL_58;
      }
      v36 = *v34 & 8;
      goto LABEL_39;
    }
    v5 = v78;
    v47 = 6;
    v14 = (__int16 *)v81;
    v11 = 6;
    goto LABEL_56;
  }
  if ( ((v30 - 1) & 0xFFFFFFFD) != 0 )
  {
    v5 = v78;
    v47 = 6;
    v14 = (__int16 *)v81;
    goto LABEL_56;
  }
  v50 = v77;
  v36 = 0;
  if ( v77 == 23 && !*v33 )
  {
    v5 = v78;
    v48 = 18;
    v49 = 0;
    goto LABEL_60;
  }
  if ( *v32 != 0x9411 )
  {
LABEL_39:
    v4 = a1;
    NetioInitializeNetBufferListAndFirstNetBufferContext(v8, FlpReturnNetBufferListChain, a1, v32);
    *(_DWORD *)(v10 + 92) ^= (*(_DWORD *)(v10 + 92) ^ v31) & 3;
    v37 = *((_DWORD *)v8 + 34);
    v38 = v37 | 0x80000000;
    v39 = v37 & 0x7FFFFFFF;
    if ( !v36 )
      v38 = v39;
    *((_DWORD *)v8 + 34) = v38 | 0x20000000;
    v40 = *(_DWORD *)(v10 + 24);
    *(_DWORD *)(v10 + 88) += v40 - v24 - v83;
    *(_DWORD *)(v10 + 24) = v83 + v24;
    v8[14] = v20;
    if ( *(_DWORD *)(a1 + 1004) != 131 || *(_DWORD *)(a1 + 1008) == 15 )
      v8[34] = *(unsigned int *)(a1 + 944);
    v5 = v78;
    v41 = 0LL;
    v42 = *((_DWORD *)v8 + 52);
    if ( v78 )
    {
      v43 = v95;
      while ( *v43 != v42 )
      {
        v41 = (unsigned int)(v41 + 1);
        v43 += 6;
        if ( (unsigned int)v41 >= v78 )
          goto LABEL_47;
      }
      v44 = 3 * v41;
      *(_QWORD *)v97[3 * v41] = v8;
    }
    else
    {
LABEL_47:
      if ( (_DWORD)v41 != v78 )
      {
LABEL_52:
        ++v82;
        goto LABEL_53;
      }
      if ( v78 == 6 )
      {
        v61 = v87;
        v87 = v8;
        *v61 = (__int64)v8;
        goto LABEL_52;
      }
      v44 = 3 * v41;
      v5 = v78 + 1;
      v95[2 * v44] = v42;
      v97[v44 - 1] = v8;
      ++v78;
    }
    v97[v44] = v8;
    goto LABEL_52;
  }
  v5 = v78;
  v48 = 9;
  v49 = 0;
LABEL_60:
  v45 = a4;
  v51 = *a4;
  v46 = *a4;
  if ( *a4 && (byte_1C0219083 & 8) != 0 )
  {
    do
    {
      v51 = (_QWORD *)*v51;
      ++v49;
    }
    while ( v51 );
    FlpLogFastPathRecvFailure((_DWORD)v8, v49, v50, v11, v81, (__int64)v12, v48);
    v46 = *a4;
  }
LABEL_62:
  *v86 = (__int64)v46;
  v52 = v91;
  *v45 = v89;
  if ( v5 )
  {
    *v52 = v96;
    if ( v5 > 1 )
    {
      v56 = (__int64 *)&v98;
      v57 = (_QWORD **)v97;
      v58 = v5 - 1;
      do
      {
        v59 = *v57;
        v57 += 3;
        v60 = *v56;
        v56 += 3;
        *v59 = v60;
        --v58;
      }
      while ( v58 );
    }
    else
    {
      v5 = 1;
    }
    *(_QWORD *)v97[3 * v5 - 3] = v90;
  }
  else
  {
    *v52 = 0LL;
  }
  return v82;
}

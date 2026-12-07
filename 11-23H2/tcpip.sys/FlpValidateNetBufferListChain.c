/*
 * XREFs of FlpValidateNetBufferListChain
 * Callers:
 *     FlReceiveNetBufferListChainCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     FlpAcceptPacket
 *     FlpLogFastPathRecvFailure
 *     Ipv4AddressType
 *     memcmp
 */

__int64 __fastcall FlpValidateNetBufferListChain(__int64 a1, char a2, _QWORD *a3, __int64 *a4)
{
  int v4; // edx
  __int64 v5; // rax
  __int64 v7; // r11
  unsigned int v8; // r13d
  unsigned __int16 v9; // r10
  unsigned __int16 v10; // di
  bool v11; // zf
  __int64 v12; // r14
  int v13; // r12d
  __int64 v14; // rbp
  __int64 v15; // r8
  int *v16; // rbx
  __int64 v17; // rcx
  char *v18; // rax
  __int64 v19; // rdx
  int v20; // r8d
  char *v21; // rbx
  __int64 v22; // rdi
  unsigned int v23; // esi
  unsigned int v24; // ebp
  unsigned int v25; // edx
  int v26; // ecx
  unsigned __int16 v27; // ax
  unsigned __int64 v28; // r10
  int v29; // eax
  unsigned __int64 v30; // rcx
  _DWORD *v31; // rbp
  __int16 v32; // cx
  int v33; // eax
  int *v34; // r10
  int v35; // eax
  int v36; // ecx
  unsigned int v37; // esi
  _WORD *v38; // r9
  _WORD *v39; // r8
  _BYTE *v40; // rdx
  _BYTE *v41; // rax
  char v42; // di
  int v43; // eax
  unsigned int v44; // ecx
  int v45; // eax
  int v46; // eax
  int v47; // r8d
  __int64 v48; // rdx
  _DWORD *v49; // rax
  __int64 *v50; // rax
  unsigned __int16 v51; // cx
  _QWORD *v52; // r10
  _QWORD *v53; // rcx
  int v54; // eax
  __int64 v56; // rcx
  int v57; // eax
  int v58; // edx
  __int64 *v59; // rcx
  unsigned int v60; // r10d
  int v61; // eax
  unsigned __int64 v62; // rcx
  unsigned int v63; // esi
  __int16 v64; // ax
  __int16 v65; // cx
  USHORT v66; // bp
  const UCHAR *v67; // rcx
  _WORD *v68; // rdi
  __int16 *v69; // r10
  __int64 *v70; // rax
  __int64 *v71; // r8
  _QWORD **v72; // r9
  __int64 v73; // r10
  _QWORD *v74; // rdx
  __int64 v75; // rcx
  __int16 v76; // ax
  __int16 v77; // cx
  const UCHAR *v78; // rcx
  bool v79; // al
  NL_ADDRESS_TYPE v80; // eax
  NL_ADDRESS_TYPE v81; // eax
  unsigned __int16 v82; // [rsp+40h] [rbp-158h]
  int v83; // [rsp+44h] [rbp-154h]
  int *v84; // [rsp+50h] [rbp-148h]
  char v85; // [rsp+58h] [rbp-140h]
  __int64 v86; // [rsp+60h] [rbp-138h]
  unsigned int v88; // [rsp+6Ch] [rbp-12Ch]
  unsigned __int16 v90; // [rsp+78h] [rbp-120h]
  int v91; // [rsp+7Ch] [rbp-11Ch]
  unsigned int v92; // [rsp+80h] [rbp-118h]
  _DWORD *v93; // [rsp+88h] [rbp-110h]
  __int64 *v94; // [rsp+90h] [rbp-108h]
  __int64 *v95; // [rsp+98h] [rbp-100h]
  _QWORD *v96; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v97; // [rsp+A8h] [rbp-F0h] BYREF
  _QWORD *v98; // [rsp+B0h] [rbp-E8h]
  _DWORD v99[2]; // [rsp+C0h] [rbp-D8h] BYREF
  __int64 v100; // [rsp+C8h] [rbp-D0h]
  _QWORD v101[2]; // [rsp+D0h] [rbp-C8h] BYREF
  char v102; // [rsp+E0h] [rbp-B8h] BYREF

  v4 = 0;
  v95 = &v97;
  v5 = *(_QWORD *)(a1 + 32);
  v98 = a3;
  v7 = a1;
  v88 = 0;
  v8 = 0;
  v9 = *(_WORD *)(v5 + 92);
  v83 = 33;
  v10 = v9 & 1;
  v97 = 0LL;
  v11 = (*(_DWORD *)(a1 + 236) & 0x10024) == 0;
  v96 = 0LL;
  v94 = (__int64 *)&v96;
  v82 = v9;
  v90 = v10;
  if ( v11 || (v85 = 1, (*(_DWORD *)(a1 + 1032) & 0x20) != 0) )
  {
    v85 = 0;
  }
  while ( 1 )
  {
    v12 = *a4;
    v86 = 0LL;
    v13 = 256;
    v84 = 0LL;
    v14 = *(_QWORD *)(*a4 + 8);
    v15 = 0LL;
    *(_DWORD *)(*a4 + 140) = 0;
    v16 = 0LL;
    v93 = (_DWORD *)v14;
    if ( *(_QWORD *)v14 )
    {
      v83 = 32;
      goto LABEL_55;
    }
    v17 = *(_QWORD *)(v14 + 8);
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
    {
      v18 = *(char **)(v17 + 24);
    }
    else
    {
      v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
      v7 = a1;
      v9 = v82;
    }
    v19 = *(unsigned int *)(v14 + 16);
    v20 = *(unsigned __int8 *)(v7 + 1000);
    v91 = v20;
    v21 = &v18[v19];
    v22 = 9LL * v10;
    v23 = v20 + LOBYTE(AddressFamilyInformation[v22 + 1]);
    v24 = *(_DWORD *)(*(_QWORD *)(v14 + 8) + 40LL) - v19;
    if ( v24 < v23 )
    {
      v15 = 0LL;
      v4 = 0;
      v16 = 0LL;
      v83 = 7;
      goto LABEL_55;
    }
    if ( !*(_DWORD *)(v7 + 232) )
    {
      if ( (*v21 & 1) != 0 )
      {
        v57 = memcmp(v21, &eui48_broadcast, 6uLL);
        v7 = a1;
        v20 = v91;
        v9 = v82;
        v25 = 2 - (v57 != 0);
      }
      else
      {
        v25 = 0;
      }
      if ( v25 > 1 || *((_WORD *)v21 + 6) != AddressFamilyInformation[v22] )
      {
LABEL_66:
        v58 = 6;
LABEL_67:
        v34 = v84;
        goto LABEL_68;
      }
      if ( v85 )
      {
        v79 = FlpAcceptPacket(v21, v25, v7, a2, 1, v12);
        v7 = a1;
        if ( !v79 )
        {
          v58 = 27;
          goto LABEL_67;
        }
        v20 = v91;
        v9 = v82;
      }
      v21 += 14;
    }
    v26 = *(_DWORD *)(v12 + 144);
    if ( v9 != 2 )
    {
      LOBYTE(v13) = v21[6];
      v60 = (unsigned __int16)__ROR2__(*((_WORD *)v21 + 2), 8) + 40;
      v92 = v60;
      if ( (_BYTE)v13 == 6 )
      {
        if ( (v26 & 8) == 0 )
        {
LABEL_118:
          v15 = 0LL;
          v4 = 0;
          v13 = 256;
          v16 = 0LL;
          v83 = 1;
          goto LABEL_55;
        }
        v61 = 20;
        v62 = 60LL;
      }
      else
      {
        if ( (_BYTE)v13 != 17 )
        {
          goto LABEL_115;
        }
        if ( (v26 & 0x10) == 0 )
        {
          goto LABEL_104;
        }
        v61 = 8;
        v62 = 48LL;
      }
      if ( v24 < v23 + v61 )
      {
LABEL_194:
        v15 = 0LL;
        v4 = 0;
        v13 = 256;
        v16 = 0LL;
        v83 = 10;
        goto LABEL_55;
      }
      v63 = *(_DWORD *)v21;
      if ( (*v21 & 0xF0) != 0x60 )
      {
        v15 = 0LL;
        v4 = 0;
        v13 = 256;
        v16 = 0LL;
        v83 = 31;
        goto LABEL_55;
      }
      if ( v60 < v62 || v60 > v93[6] - v20 )
      {
LABEL_119:
        v15 = 0LL;
        v4 = 0;
        v13 = 256;
        v16 = 0LL;
        v83 = 30;
        goto LABEL_55;
      }
      v34 = (int *)(v21 + 8);
      v84 = (int *)(v21 + 8);
      if ( v21[8] == -1
        || (v64 = *(_WORD *)v34) == 0
        && !*((_WORD *)v21 + 5)
        && !*((_WORD *)v21 + 6)
        && !*((_WORD *)v21 + 7)
        && !*((_WORD *)v21 + 8)
        && !*((_WORD *)v21 + 9)
        && !*((_WORD *)v21 + 10)
        && !*((_WORD *)v21 + 11) )
      {
LABEL_131:
        v13 = 256;
        v58 = 5;
LABEL_68:
        v83 = v58;
        v59 = v94;
        v94 = (__int64 *)v12;
        *v59 = v12;
        if ( (unk_1C0222703 & 8) != 0 )
        {
          FlpLogFastPathRecvFailure(v12, 1, v82, v13, v34, v86, v58);
          v7 = a1;
          v83 = 33;
        }
        goto LABEL_51;
      }
      v65 = *((_WORD *)v21 + 8);
      if ( (v65 & 0xFFFD) == 0 && *((_WORD *)v21 + 9) == 0xFE5E )
      {
        goto LABEL_153;
      }
      if ( !v64 && !*((_WORD *)v21 + 5) && !*((_WORD *)v21 + 6) && !*((_WORD *)v21 + 7) )
      {
        if ( v65 )
        {
          if ( v65 == -1 && !*((_WORD *)v21 + 9) )
          {
            goto LABEL_153;
          }
        }
        else if ( *((_WORD *)v21 + 9) )
        {
          if ( *((_WORD *)v21 + 9) == 0xFFFF )
          {
LABEL_153:
            v66 = in6addr_6to4prefix.u.Word[0];
            v67 = (const UCHAR *)(v21 + 20);
            v68 = v21 + 10;
LABEL_154:
            v80 = Ipv4AddressType(v67);
            v7 = a1;
            v34 = (int *)(v21 + 8);
            if ( v80 != NlatUnicast )
            {
              goto LABEL_131;
            }
LABEL_87:
            if ( !*(_WORD *)v34
              && !*v68
              && !*((_WORD *)v21 + 6)
              && !*((_WORD *)v21 + 7)
              && !*((_WORD *)v21 + 8)
              && !*((_WORD *)v21 + 9)
              && !*((_WORD *)v21 + 10)
              && *((_WORD *)v21 + 11) == 256 )
            {
              goto LABEL_131;
            }
            v69 = (__int16 *)(v21 + 24);
            v86 = (__int64)(v21 + 24);
            if ( v21[24] == -1 )
            {
              v36 = 3;
LABEL_90:
              v31 = v93;
              v38 = v21 + 42;
              v39 = v21 + 46;
              v37 = v63 >> 12;
              v40 = v21 + 53;
              v41 = v21 + 52;
              goto LABEL_35;
            }
            v76 = *v69;
            if ( !*v69
              && !*((_WORD *)v21 + 13)
              && !*((_WORD *)v21 + 14)
              && !*((_WORD *)v21 + 15)
              && !*((_WORD *)v21 + 16)
              && !*((_WORD *)v21 + 17)
              && !*((_WORD *)v21 + 18)
              && !*((_WORD *)v21 + 19) )
            {
              v36 = 0;
              goto LABEL_90;
            }
            v77 = *((_WORD *)v21 + 16);
            if ( (v77 & 0xFFFD) == 0 && *((_WORD *)v21 + 17) == 0xFE5E )
            {
              goto LABEL_187;
            }
            if ( !v76 && !*((_WORD *)v21 + 13) && !*((_WORD *)v21 + 14) && !*((_WORD *)v21 + 15) )
            {
              if ( v77 )
              {
                if ( v77 == -1 && !*((_WORD *)v21 + 17) )
                {
                  goto LABEL_187;
                }
              }
              else if ( *((_WORD *)v21 + 17) )
              {
                if ( *((_WORD *)v21 + 17) == 0xFFFF )
                {
LABEL_187:
                  v78 = (const UCHAR *)(v21 + 36);
                  goto LABEL_188;
                }
              }
              else if ( *((_WORD *)v21 + 18) || v21[38] || (unsigned __int8)v21[39] >= 2u )
              {
                goto LABEL_187;
              }
            }
            v78 = (const UCHAR *)(v21 + 26);
            if ( v76 != v66 )
            {
              v36 = 1;
              goto LABEL_90;
            }
LABEL_188:
            v81 = Ipv4AddressType(v78);
            v7 = a1;
            v36 = 1;
            if ( v81 != NlatUnicast )
            {
              v36 = 5;
            }
            goto LABEL_90;
          }
        }
        else if ( *((_WORD *)v21 + 10) || v21[22] || (unsigned __int8)v21[23] >= 2u )
        {
          goto LABEL_153;
        }
      }
      v66 = in6addr_6to4prefix.u.Word[0];
      v67 = (const UCHAR *)(v21 + 10);
      v68 = v21 + 10;
      if ( v64 != in6addr_6to4prefix.u.Word[0] )
      {
        goto LABEL_87;
      }
      goto LABEL_154;
    }
    if ( (v26 & 0x20) == 0 )
    {
      v15 = 0LL;
      v4 = 0;
      v83 = 0;
      v16 = 0LL;
      goto LABEL_55;
    }
    LOBYTE(v13) = v21[9];
    v27 = __ROR2__(*((_WORD *)v21 + 1), 8);
    v28 = v27;
    v92 = v27;
    if ( (_BYTE)v13 == 6 )
    {
      if ( (v26 & 8) == 0 )
      {
        goto LABEL_118;
      }
      v29 = 20;
      v30 = 40LL;
    }
    else
    {
      if ( (_BYTE)v13 != 17 )
      {
LABEL_115:
        v13 = 256;
        v58 = 29;
        goto LABEL_67;
      }
      if ( (v26 & 0x10) == 0 )
      {
LABEL_104:
        v15 = 0LL;
        v4 = 0;
        v13 = 256;
        v16 = 0LL;
        v83 = 2;
        goto LABEL_55;
      }
      v29 = 8;
      v30 = 28LL;
    }
    if ( v24 < v23 + v29 )
    {
      goto LABEL_194;
    }
    if ( *v21 != 69 )
    {
      v15 = 0LL;
      v4 = 0;
      v13 = 256;
      v16 = 0LL;
      v83 = 8;
      goto LABEL_55;
    }
    if ( v28 < v30 )
    {
      goto LABEL_119;
    }
    v31 = v93;
    if ( (unsigned int)v28 > v93[6] - v20 )
    {
      goto LABEL_119;
    }
    v32 = *((_WORD *)v21 + 3);
    if ( (__ROR2__(v32 & 0xFF1F, 8) & 0x1FFF) != 0 || (v32 & 0x20) != 0 )
    {
      v15 = 0LL;
      v4 = 0;
      v13 = 256;
      v16 = 0LL;
      v83 = 4;
      goto LABEL_55;
    }
    v33 = *((_DWORD *)v21 + 3);
    v34 = (int *)(v21 + 12);
    v84 = (int *)(v21 + 12);
    if ( (v33 & 0xF0) == 0xE0
      || (unsigned int)(v33 - 1) > 0xFFFFFFFD
      || (_BYTE)v33 == 0
      || (*((_DWORD *)v21 + 3) & 0xF0) == 240
      || (_BYTE)v33 == 127 )
    {
      goto LABEL_131;
    }
    v35 = *((_DWORD *)v21 + 4);
    v86 = (__int64)(v21 + 16);
    if ( (v35 & 0xF0) == 0xE0 )
    {
      v36 = 3;
    }
    else if ( v35 == -1 )
    {
      v36 = 4;
    }
    else if ( v35 )
    {
      v36 = (_BYTE)v35 != 0 && (*((_DWORD *)v21 + 4) & 0xF0) != 240 ? 1 : 5;
    }
    else
    {
      v36 = 0;
    }
    v37 = (unsigned __int8)v21[1];
    v38 = v21 + 22;
    v39 = v21 + 26;
    v40 = v21 + 33;
    v41 = v21 + 32;
LABEL_35:
    v13 = (unsigned __int8)v13;
    if ( (unsigned __int8)v13 != 6 )
    {
      break;
    }
    if ( v36 != 1 )
    {
      goto LABEL_66;
    }
    if ( *v41 >> 4 != 5 )
    {
      v83 = 17;
      v4 = 0;
LABEL_54:
      v16 = v84;
      v15 = v86;
LABEL_55:
      v51 = v82;
      goto LABEL_56;
    }
    v42 = *v40 & 8;
LABEL_39:
    NetioInitializeNetBufferListAndFirstNetBufferContext(v12, (__int64)FlpReturnNetBufferListChain, v7);
    v7 = a1;
    v31[23] ^= (v31[23] ^ v37) & 3;
    v43 = *(_DWORD *)(v12 + 136);
    v44 = v43 | 0x80000000;
    v45 = v43 & 0x7FFFFFFF;
    if ( !v42 )
    {
      v44 = v45;
    }
    *(_DWORD *)(v12 + 136) = v44 | 0x20000000;
    v46 = v31[6];
    v31[22] += v46 - v92 - v91;
    v31[6] = v91 + v92;
    *(_QWORD *)(v12 + 112) = v21;
    if ( *(_DWORD *)(a1 + 1012) != 131 || *(_DWORD *)(a1 + 1016) == 15 )
    {
      *(_QWORD *)(v12 + 272) = *(unsigned int *)(a1 + 952);
    }
    v47 = *(_DWORD *)(v12 + 208);
    v48 = 0LL;
    if ( v8 )
    {
      v49 = v99;
      while ( *v49 != v47 )
      {
        v48 = (unsigned int)(v48 + 1);
        v49 += 6;
        if ( (unsigned int)v48 >= v8 )
        {
          goto LABEL_49;
        }
      }
      v50 = (__int64 *)v101[3 * v48];
      v101[3 * v48] = v12;
      *v50 = v12;
    }
LABEL_49:
    if ( (_DWORD)v48 == v8 )
    {
      if ( v8 == 6 )
      {
        v70 = v95;
        v95 = (__int64 *)v12;
        *v70 = v12;
      }
      else
      {
        v56 = 3 * v48;
        ++v8;
        v99[2 * v56] = v47;
        v101[v56 - 1] = v12;
        v101[v56] = v12;
      }
    }
    ++v88;
LABEL_51:
    v4 = 0;
    *a4 = *(_QWORD *)*a4;
    *(_QWORD *)v12 = 0LL;
    if ( !*a4 )
    {
      goto LABEL_54;
    }
    v10 = v90;
    v9 = v82;
  }
  if ( ((v36 - 1) & 0xFFFFFFFD) != 0 )
  {
    v58 = 6;
    goto LABEL_67;
  }
  v51 = v82;
  v42 = 0;
  if ( v82 == 23 && !*v39 )
  {
    v15 = v86;
    v4 = 0;
    v16 = v84;
    v83 = 18;
    goto LABEL_56;
  }
  if ( *v38 != 0x9411 )
  {
    goto LABEL_39;
  }
  v15 = v86;
  v4 = 0;
  v16 = v84;
  v83 = 9;
LABEL_56:
  v52 = (_QWORD *)*a4;
  if ( *a4 && v83 != 33 && (unk_1C0222703 & 8) != 0 )
  {
    do
    {
      v52 = (_QWORD *)*v52;
      ++v4;
    }
    while ( v52 );
    FlpLogFastPathRecvFailure(v12, v4, v51, v13, v16, v15, v83);
  }
  *v94 = *a4;
  v53 = v98;
  *a4 = (__int64)v96;
  if ( v8 )
  {
    *v53 = v100;
    if ( v8 > 1 )
    {
      v71 = (__int64 *)&v102;
      v54 = v8;
      v72 = (_QWORD **)v101;
      v73 = v8 - 1;
      do
      {
        v74 = *v72;
        v72 += 3;
        v75 = *v71;
        v71 += 3;
        *v74 = v75;
        --v73;
      }
      while ( v73 );
    }
    else
    {
      v54 = 1;
    }
    *(_QWORD *)v101[3 * (unsigned int)(v54 - 1)] = v97;
  }
  else
  {
    *v53 = 0LL;
  }
  return v88;
}

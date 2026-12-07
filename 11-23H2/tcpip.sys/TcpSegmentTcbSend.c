/*
 * XREFs of TcpSegmentTcbSend
 * Callers:
 *     TcpBeginTcbSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     InetDereferenceNextHopAf
 *     InetQueryPathInfoAf
 *     IppDereferenceInterface
 *     IppFindInterfaceByRequest
 *     IppQueryInterface
 *     memmove
 *     memset
 *     TcpLocateTcbSend
 *     TcpUnsegmentTcbSend
 */

__int64 __fastcall TcpSegmentTcbSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        unsigned int a10,
        unsigned __int8 *a11)
{
  ULONG v12; // r15d
  unsigned int v14; // ecx
  __int64 v15; // rdi
  unsigned int v16; // eax
  char v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rcx
  char v20; // si
  char *v21; // rax
  char *v22; // r13
  int v23; // eax
  int v24; // edx
  unsigned int v25; // edx
  _MDL **v26; // r12
  unsigned __int64 v27; // rdi
  __int64 v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // r9
  void *v31; // rsi
  _MDL *Mdl; // rax
  unsigned __int64 v33; // rdx
  __int64 v34; // r9
  unsigned __int64 v35; // rax
  int v36; // r10d
  __int64 *v37; // rax
  __int64 v38; // rcx
  _DWORD *v39; // rdi
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int16 v42; // ax
  unsigned int v44; // edx
  int v45; // ecx
  int v46; // edx
  char v47; // al
  char v48; // r9
  int v49; // ecx
  bool v50; // r10
  bool v51; // dl
  char *v52; // rdi
  char v53; // r11
  __int64 v54; // r12
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 (__fastcall *v57)(); // rax
  int v58; // edx
  int v59; // r12d
  unsigned __int8 *v60; // rdx
  unsigned int v61; // r8d
  int v62; // ecx
  unsigned int v63; // ecx
  int v64; // r9d
  unsigned int v65; // ecx
  volatile signed __int32 *InterfaceByRequest; // rax
  void *v67; // r10
  __int64 v68; // rdx
  int v69; // eax
  _BYTE *v70; // rcx
  int v71; // ecx
  MDL *v72; // rax
  ULONG v73; // eax
  bool v74; // [rsp+30h] [rbp-D0h]
  char v75; // [rsp+31h] [rbp-CFh]
  char v76; // [rsp+32h] [rbp-CEh]
  bool v77; // [rsp+33h] [rbp-CDh]
  ULONG BufferSize; // [rsp+34h] [rbp-CCh] BYREF
  char v79; // [rsp+38h] [rbp-C8h]
  _DWORD *v80; // [rsp+40h] [rbp-C0h]
  unsigned int v81; // [rsp+48h] [rbp-B8h]
  __int64 v82; // [rsp+50h] [rbp-B0h]
  unsigned __int8 *v83; // [rsp+58h] [rbp-A8h]
  __int128 v84; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v85; // [rsp+70h] [rbp-90h]
  __int128 v86; // [rsp+80h] [rbp-80h]
  __int64 v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+98h] [rbp-68h]
  __int64 v89; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v90; // [rsp+A8h] [rbp-58h]
  __int64 v91; // [rsp+B8h] [rbp-48h]
  __int64 v92; // [rsp+C0h] [rbp-40h]
  _DWORD *v93[18]; // [rsp+D0h] [rbp-30h] BYREF

  v12 = a5;
  v14 = *(_DWORD *)(a1 + 816);
  v83 = a11;
  v15 = a4;
  v16 = *(_DWORD *)a3;
  v17 = 0;
  v80 = (_DWORD *)a4;
  v88 = a2;
  v81 = v16;
  if ( (v14 & 0x1000) == 0 )
  {
    goto LABEL_4;
  }
  v18 = v14;
  if ( (v14 & 0x4000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(a5 + v16 - *(_DWORD *)(a1 + 136)) <= 0 || (*(_DWORD *)(a1 + 120) & 0x20) != 0 )
      {
        goto LABEL_3;
      }
      v18 = v14 & 0xFFFFBFFF;
      *(_DWORD *)(a1 + 816) = v14 & 0xFFFFBFFF;
    }
    v17 = 0x80;
  }
LABEL_3:
  if ( (v18 & 0x2000) == 0 )
  {
    goto LABEL_4;
  }
  v17 |= 0x40u;
  if ( (*(_BYTE *)(a1 + 800) & 7) != 3 || *(int *)(a1 + 108) < 4 )
  {
    goto LABEL_4;
  }
  v63 = *(_DWORD *)(a1 + 236);
  if ( v63 )
  {
    v64 = *(_DWORD *)(a1 + 752);
    if ( *(_DWORD *)(a1 + 536) - v64 < v63 )
    {
      v65 = v64 - *(_DWORD *)(a1 + 536) + v63;
      *(_DWORD *)(a1 + 236) = v65;
      if ( v65 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 236) = 0;
    }
  }
  *(_DWORD *)(a1 + 816) = v18 & 0xFFFFDFFF;
LABEL_4:
  v19 = *(_QWORD *)(v15 + 8);
  v20 = v17 | a9;
  v79 = v17 | a9;
  if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
  {
    v21 = *(char **)(v19 + 24);
  }
  else
  {
    v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v22 = &v21[*(unsigned int *)(v15 + 16)];
  *(_WORD *)v22 = *(_WORD *)(a1 + 112);
  *((_WORD *)v22 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v22 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v22 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 536));
  v22[13] = v20 & 0xFC;
  *((_WORD *)v22 + 7) = __ROR2__(a6, 8);
  v22[12] = 4 * (a8 & 0xFC);
  *((_WORD *)v22 + 8) = a7;
  v23 = *(_DWORD *)(a1 + 816);
  if ( (v23 & 0x1000) != 0 && (v24 = *(_DWORD *)(a1 + 120), (v24 & 0x20) == 0 && (v23 & 0x10000) == 0) )
  {
    if ( (v24 & 1) != 0 || (int)(a5 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 136)) > 0 )
    {
      v25 = *(_DWORD *)(v15 + 92) & 0xFFFFFFEC | 2;
      goto LABEL_11;
    }
    v44 = *(_DWORD *)(v15 + 92) & 0xFFFFFFFC;
    *(_DWORD *)(v15 + 92) = v44;
    if ( !a5 )
    {
      v25 = v44 & 0xFFFFFFEF;
      goto LABEL_11;
    }
  }
  else
  {
    v44 = *(_DWORD *)(v15 + 92) & 0xFFFFFFFC;
    *(_DWORD *)(v15 + 92) = v44;
  }
  v45 = 0;
  if ( (*(_DWORD *)(a1 + 816) & 0x1000) != 0 )
  {
    v45 = 16;
  }
  v25 = v45 | v44 & 0xFFFFFFEF;
LABEL_11:
  *(_DWORD *)(v15 + 92) = v25;
  if ( (v20 & 2) == 0 )
  {
    if ( a8 != 20 && (*(_BYTE *)(a1 + 801) & 4) != 0 )
    {
      v61 = *(_DWORD *)(a1 + 744) + a10;
      *((_DWORD *)v22 + 5) = 168296705;
      if ( (int)(v61 - *(_DWORD *)(a1 + 748)) < 0 )
      {
        v61 = *(_DWORD *)(a1 + 748);
      }
      else
      {
        *(_DWORD *)(a1 + 748) = v61;
      }
      *((_DWORD *)v22 + 6) = _byteswap_ulong(v61);
      *((_DWORD *)v22 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 736));
    }
    goto LABEL_13;
  }
  if ( *(_DWORD *)a3 != *(_DWORD *)(a1 + 128) )
  {
    goto LABEL_13;
  }
  ++*(_DWORD *)a3;
  v22[13] |= 2u;
  v47 = *(_BYTE *)(a1 + 801);
  v48 = v47 & 4;
  v49 = *(_DWORD *)(a1 + 816) & 0x20;
  v75 = v47 & 4;
  v50 = (v47 & 1) != 0;
  v74 = v50;
  v77 = (v47 & 0x10) != 0;
  v51 = (*(_BYTE *)(a1 + 803) & 2) != 0;
  v52 = v22 + 20;
  v53 = *(_BYTE *)(a1 + 813);
  v54 = *(_QWORD *)(a1 + 16);
  BufferSize = *(_DWORD *)(a1 + 736);
  v87 = *(_QWORD *)(a1 + 24);
  v76 = v53;
  v82 = v54;
  v55 = *(_QWORD *)(*(_QWORD *)v87 + 8LL);
  if ( v51 )
  {
    if ( v49 )
    {
      memset(v93, 0, 0x88uLL);
      if ( (int)InetQueryPathInfoAf(v54, v87, 0LL, (__int64)v93, 0LL) < 0 )
      {
        v59 = 1240;
        if ( *(_WORD *)(v82 + 24) != 23 )
        {
          v59 = 556;
        }
      }
      else
      {
        v59 = (int)v93[2];
      }
      if ( v93[14] )
      {
        InetDereferenceNextHopAf(v82, v93[14]);
      }
      goto LABEL_61;
    }
    v89 = *(_QWORD *)(v54 + 40);
    v56 = *(_QWORD *)(v54 + 48);
    v92 = 0LL;
    v90 = 0LL;
    v91 = v55;
    v84 = 0LL;
    v85 = 0LL;
    v86 = 0LL;
    v57 = *(__int64 (__fastcall **)())(v56 + 168);
    if ( v57 == IpNlpQueryInterface )
    {
      if ( v55 )
      {
        v58 = *(_DWORD *)(v55 + 384);
        if ( v58 )
        {
          LODWORD(v84) = v58 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v55 + 40LL) + 40LL);
        }
        *(_QWORD *)&v85 = v55 + 840;
        *((_QWORD *)&v85 + 1) = v55 + 856;
        *(_QWORD *)&v86 = v55 + 884;
        *((_QWORD *)&v86 + 1) = *(_QWORD *)(v55 + 48);
        goto LABEL_60;
      }
      InterfaceByRequest = IppFindInterfaceByRequest((__int64)&v89);
      if ( !InterfaceByRequest )
      {
LABEL_117:
        v59 = 1240;
        if ( *(_WORD *)(v82 + 24) != 23 )
        {
          v59 = 556;
        }
        goto LABEL_61;
      }
      IppQueryInterface((__int64)InterfaceByRequest, (__int64)&v84);
      v68 = *((_QWORD *)&v86 + 1);
      if ( !v91 )
      {
        v68 = 0LL;
      }
      *((_QWORD *)&v86 + 1) = v68;
      IppDereferenceInterface(v67);
      v69 = 0;
    }
    else
    {
      v69 = ((__int64 (__fastcall *)(__int64 *, __int128 *))v57)(&v89, &v84);
    }
    if ( v69 >= 0 )
    {
LABEL_60:
      v59 = v84;
LABEL_61:
      v48 = v75;
      v50 = v74;
      v53 = v76;
      if ( v59 != 20 )
      {
        *((_WORD *)v22 + 11) = __ROR2__(v59 - 20, 8);
        *(_WORD *)v52 = 1026;
        v52 = v22 + 24;
      }
      goto LABEL_63;
    }
    goto LABEL_117;
  }
LABEL_63:
  if ( v77 )
  {
    *(_WORD *)v52 = 769;
    v52[2] = 3;
    v52[3] = v53;
    v52 += 4;
  }
  if ( v50 != (v48 != 0) )
  {
    *(_WORD *)v52 = 257;
    v52 += 2;
  }
  if ( v50 )
  {
    *(_WORD *)v52 = 516;
    v52 += 2;
  }
  if ( v48 )
  {
    *(_WORD *)v52 = 2568;
    *(_DWORD *)(v52 + 2) = _byteswap_ulong(a10);
    *(_DWORD *)(v52 + 6) = _byteswap_ulong(BufferSize);
    v52 += 10;
  }
  v60 = v83;
  if ( v83 )
  {
    v70 = v52 + 1;
    *v52 = 34;
    v52[1] = 2;
    v52 += 2;
    if ( *v60 )
    {
      *v70 = *v60 + 2;
      memmove(v52, v60 + 1, *v60);
      v52 += *v83;
    }
  }
  if ( ((unsigned __int8)v52 & 1) != 0 )
  {
    *v52++ = 1;
  }
  if ( ((unsigned __int8)v52 & 2) != 0 )
  {
    *(_WORD *)v52 = 257;
  }
  v15 = (__int64)v80;
  if ( (*(_BYTE *)(a1 + 801) & 4) != 0 )
  {
    *(_DWORD *)(a1 + 748) = a10;
  }
LABEL_13:
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 140) - *(_DWORD *)a3 > 0 )
  {
    v22[13] |= 0x20u;
    v71 = *(_DWORD *)(a1 + 140);
    if ( (unsigned int)(v71 - *(_DWORD *)a3) > 0xFFFF )
    {
      *((_WORD *)v22 + 9) = -1;
    }
    else
    {
      *((_WORD *)v22 + 9) = __ROR2__(v71 - *(_DWORD *)a3, 8);
    }
  }
  else
  {
    *((_WORD *)v22 + 9) = 0;
  }
  if ( a5 )
  {
    v26 = *(_MDL ***)(v15 + 32);
    BufferSize = a5;
    while ( 1 )
    {
      while ( 1 )
      {
        v27 = *(_QWORD *)(a3 + 16);
        v28 = *(_QWORD *)(a3 + 24);
        v29 = v27;
        v30 = *(unsigned int *)(a3 + 32);
        if ( v27 >= v12 )
        {
          v29 = v12;
        }
        if ( v29 < *(_DWORD *)(v28 + 40) - (int)v30 )
        {
          if ( v27 >= v12 )
          {
            LODWORD(v27) = v12;
          }
        }
        else
        {
          LODWORD(v27) = *(_DWORD *)(v28 + 40) - v30;
        }
        v31 = (void *)(v30 + *(_QWORD *)(v28 + 32) + *(unsigned int *)(v28 + 44));
        Mdl = IoAllocateMdl(v31, v27, 0, 0, 0LL);
        *v26 = Mdl;
        if ( !Mdl )
        {
          NetioExtendNetBuffer((__int64)v80, BufferSize - v12);
          TcpUnsegmentTcbSend((__int64)v80);
          *(_DWORD *)a3 = v81;
          TcpLocateTcbSend(a1, 0LL, a3);
          return 3221225495LL;
        }
        IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v31, v27);
        v33 = *(_QWORD *)(a3 + 16);
        v34 = *(_QWORD *)(a3 + 24);
        v35 = v33;
        v36 = *(_DWORD *)(a3 + 32);
        v26 = (_MDL **)*v26;
        if ( v33 >= (unsigned int)(*(_DWORD *)(v34 + 40) - v36) )
        {
          v35 = (unsigned int)(*(_DWORD *)(v34 + 40) - v36);
        }
        if ( (unsigned int)v27 < v35 )
        {
          *(_DWORD *)a3 += v27;
          *(_DWORD *)(a3 + 32) = v36 + v27;
          *(_QWORD *)(a3 + 16) = v33 - (unsigned int)v27;
          goto LABEL_29;
        }
        *(_QWORD *)(a3 + 24) = *(_QWORD *)v34;
        if ( (unsigned int)v27 == v33 )
        {
          break;
        }
        *(_DWORD *)a3 += v27;
        *(_QWORD *)(a3 + 16) = v33 - (unsigned int)v27;
        *(_DWORD *)(a3 + 32) = 0;
        v12 -= v27;
        if ( !v12 )
        {
          goto LABEL_29;
        }
      }
      v22[13] |= 8u;
      v37 = *(__int64 **)(a3 + 8);
      v38 = *v37;
      *(_QWORD *)(a3 + 8) = *v37;
      if ( !v38 )
      {
        break;
      }
      *(_DWORD *)a3 += v27;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v38 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v38 + 8);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v38 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(v38 + 40));
      ++*(_DWORD *)(v88 + 16);
      v12 -= v27;
      if ( !v12 )
      {
        goto LABEL_29;
      }
    }
    if ( (v79 & 1) != 0 )
    {
      v62 = *(_DWORD *)(a1 + 152);
      if ( !v62 )
      {
        v62 = (*(_DWORD *)(a1 + 116) >> 19) & 1;
      }
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 128) - v62 >= 0 )
      {
        *(_DWORD *)a3 += v27;
      }
      else
      {
        v22[13] |= 1u;
        *(_DWORD *)a3 += v27 + 1;
        *(_DWORD *)(a1 + 120) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a3 += v27;
    }
LABEL_29:
    v39 = v80;
    v40 = BufferSize;
    v41 = (__int64)v80;
    *v26 = 0LL;
    NetioExtendNetBuffer(v41, v40);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 1) != 0 )
    {
      BufferSize = 64;
      v72 = NetioAllocateMdl(&BufferSize);
      *v26 = v72;
      if ( v72 )
      {
        v72->Next = 0LL;
        NetioExtendNetBuffer((__int64)v39, BufferSize);
        v73 = BufferSize;
        v39[6] -= BufferSize;
        v39[22] += v73;
        v39[23] |= 0x200u;
      }
    }
    v42 = *(_WORD *)(a1 + 784);
    if ( v42 )
    {
      if ( (v42 & 1) != 0 )
      {
        ++***(_QWORD ***)(a1 + 936);
      }
    }
  }
  else if ( (v20 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
  {
    v46 = *(_DWORD *)(a1 + 152);
    if ( !v46 )
    {
      v46 = (*(_DWORD *)(a1 + 116) >> 19) & 1;
    }
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 128) - v46 < 0 )
    {
      v22[13] |= 1u;
      ++*(_DWORD *)a3;
      *(_DWORD *)(a1 + 120) |= 4u;
    }
  }
  return 0LL;
}

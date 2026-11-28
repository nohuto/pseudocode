/*
 * XREFs of TcpSegmentTcbSend @ 0x1C002AC50
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     TcpLocateTcbSend @ 0x1C0065B30 (TcpLocateTcbSend.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppQueryInterface @ 0x1C0097468 (IppQueryInterface.c)
 *     IppFindInterfaceByRequest @ 0x1C00AF930 (IppFindInterfaceByRequest.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpUnsegmentTcbSend @ 0x1C013464C (TcpUnsegmentTcbSend.c)
 */

__int64 __fastcall TcpSegmentTcbSend(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        ULONG a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        unsigned int a10,
        __int64 a11)
{
  ULONG v12; // r15d
  unsigned int v14; // ecx
  _DWORD *v15; // rdi
  unsigned int v16; // eax
  char v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rcx
  char v20; // si
  char *v21; // rax
  char *v22; // r13
  int v23; // eax
  __int16 v24; // dx
  struct _MDL **v25; // r12
  unsigned __int64 v26; // rdi
  __int64 v27; // rdx
  unsigned int v28; // eax
  __int64 v29; // r9
  void *v30; // rsi
  struct _MDL *Mdl; // rax
  unsigned __int64 v32; // rdx
  __int64 v33; // r9
  unsigned __int64 v34; // rax
  int v35; // r10d
  __int64 *v36; // rax
  __int64 v37; // rcx
  _DWORD *v38; // rdi
  __int64 v39; // rdx
  _DWORD *v40; // rcx
  __int16 v41; // ax
  unsigned int v43; // edx
  int v44; // ecx
  int v45; // edx
  char v46; // al
  char v47; // r9
  int v48; // edx
  bool v49; // r10
  bool v50; // r8
  char *v51; // rdi
  __int64 v52; // rsi
  char v53; // r11
  __int64 v54; // r12
  _DWORD *v55; // rcx
  __int64 v56; // rax
  __int64 (__fastcall *v57)(); // rax
  int v58; // esi
  int v59; // esi
  bool v60; // zf
  __int16 v61; // si
  unsigned __int8 *v62; // r12
  unsigned int v63; // r8d
  int v64; // ecx
  unsigned int v65; // ecx
  int v66; // r9d
  unsigned int v67; // ecx
  __int64 InterfaceByRequest; // rax
  void *v69; // r10
  __int64 v70; // rdx
  int v71; // eax
  _BYTE *v72; // rcx
  int v73; // ecx
  PMDL v74; // rax
  ULONG v75; // eax
  bool v76; // [rsp+30h] [rbp-D0h]
  char v77; // [rsp+31h] [rbp-CFh]
  char v78; // [rsp+32h] [rbp-CEh]
  char v79; // [rsp+33h] [rbp-CDh]
  bool v80; // [rsp+34h] [rbp-CCh]
  ULONG BufferSize; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v82; // [rsp+40h] [rbp-C0h]
  unsigned int v83; // [rsp+48h] [rbp-B8h]
  __int64 v84; // [rsp+50h] [rbp-B0h]
  __int64 v85; // [rsp+58h] [rbp-A8h]
  _OWORD v86[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v87; // [rsp+80h] [rbp-80h]
  __int64 v88; // [rsp+90h] [rbp-70h] BYREF
  __int128 v89; // [rsp+98h] [rbp-68h]
  _DWORD *v90; // [rsp+A8h] [rbp-58h]
  __int64 v91; // [rsp+B0h] [rbp-50h]
  _QWORD v92[17]; // [rsp+C0h] [rbp-40h] BYREF

  v12 = a5;
  v14 = *(_DWORD *)(a1 + 712);
  v84 = a11;
  v15 = a4;
  v16 = *(_DWORD *)a3;
  v17 = 0;
  v82 = a4;
  v85 = a2;
  v83 = v16;
  if ( (v14 & 0x1000) == 0 )
    goto LABEL_4;
  v18 = v14;
  if ( (v14 & 0x4000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( (int)(a5 + v16 - *(_DWORD *)(a1 + 132)) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_3;
      v18 = v14 & 0xFFFFBFFF;
      *(_DWORD *)(a1 + 712) = v14 & 0xFFFFBFFF;
    }
    v17 = 0x80;
  }
LABEL_3:
  if ( (v18 & 0x2000) == 0 )
    goto LABEL_4;
  v17 |= 0x40u;
  if ( (*(_BYTE *)(a1 + 696) & 7) != 3 || *(int *)(a1 + 108) < 4 )
    goto LABEL_4;
  v65 = *(_DWORD *)(a1 + 228);
  if ( v65 )
  {
    v66 = *(_DWORD *)(a1 + 648);
    if ( *(_DWORD *)(a1 + 432) - v66 < v65 )
    {
      v67 = v66 - *(_DWORD *)(a1 + 432) + v65;
      *(_DWORD *)(a1 + 228) = v67;
      if ( v67 )
        goto LABEL_4;
    }
    else
    {
      *(_DWORD *)(a1 + 228) = 0;
    }
  }
  *(_DWORD *)(a1 + 712) = v18 & 0xFFFFDFFF;
LABEL_4:
  v19 = *((_QWORD *)v15 + 1);
  v20 = v17 | a9;
  v77 = v17 | a9;
  if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
    v21 = *(char **)(v19 + 24);
  else
    v21 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
  v22 = &v21[v15[4]];
  *(_WORD *)v22 = *(_WORD *)(a1 + 112);
  *((_WORD *)v22 + 1) = *(_WORD *)(a1 + 114);
  *((_DWORD *)v22 + 1) = _byteswap_ulong(*(_DWORD *)a3);
  *((_DWORD *)v22 + 2) = _byteswap_ulong(*(_DWORD *)(a1 + 432));
  v22[13] = v20 & 0xFC;
  *((_WORD *)v22 + 7) = __ROR2__(a6, 8);
  v22[12] = 4 * (a8 & 0xFC);
  *((_WORD *)v22 + 8) = a7;
  v23 = *(_DWORD *)(a1 + 712);
  if ( (v23 & 0x1000) != 0 && (v24 = *(_WORD *)(a1 + 120), (v24 & 0x20) == 0 && (v23 & 0x10000) == 0) )
  {
    if ( (v24 & 1) != 0 || (int)(a5 + *(_DWORD *)a3 - *(_DWORD *)(a1 + 132)) > 0 )
    {
      v15[23] = v15[23] & 0xFFFFFFEC | 2;
      goto LABEL_11;
    }
    v43 = v15[23] & 0xFFFFFFFC;
    v15[23] = v43;
    if ( !a5 )
    {
      v15[23] = v43 & 0xFFFFFFEF;
      goto LABEL_11;
    }
  }
  else
  {
    v43 = v15[23] & 0xFFFFFFFC;
    v15[23] = v43;
  }
  v44 = 0;
  if ( (*(_DWORD *)(a1 + 712) & 0x1000) != 0 )
    v44 = 16;
  v15[23] = v44 | v43 & 0xFFFFFFEF;
LABEL_11:
  if ( (v20 & 2) == 0 )
  {
    if ( a8 != 20 && (*(_BYTE *)(a1 + 697) & 4) != 0 )
    {
      v63 = *(_DWORD *)(a1 + 640) + a10;
      *((_DWORD *)v22 + 5) = 168296705;
      if ( (int)(v63 - *(_DWORD *)(a1 + 644)) < 0 )
        v63 = *(_DWORD *)(a1 + 644);
      else
        *(_DWORD *)(a1 + 644) = v63;
      *((_DWORD *)v22 + 6) = _byteswap_ulong(v63);
      *((_DWORD *)v22 + 7) = _byteswap_ulong(*(_DWORD *)(a1 + 632));
    }
    goto LABEL_13;
  }
  if ( *(_DWORD *)a3 != *(_DWORD *)(a1 + 124) )
    goto LABEL_13;
  ++*(_DWORD *)a3;
  v22[13] |= 2u;
  v46 = *(_BYTE *)(a1 + 697);
  v47 = v46 & 4;
  v48 = *(_DWORD *)(a1 + 712) & 0x20;
  v78 = v46 & 4;
  v49 = (v46 & 1) != 0;
  v76 = v49;
  v80 = (v46 & 0x10) != 0;
  v50 = (*(_BYTE *)(a1 + 699) & 2) != 0;
  v51 = v22 + 20;
  v52 = *(_QWORD *)(a1 + 24);
  v53 = *(_BYTE *)(a1 + 709);
  v54 = *(_QWORD *)(a1 + 16);
  BufferSize = *(_DWORD *)(a1 + 632);
  v79 = v53;
  v55 = *(_DWORD **)(*(_QWORD *)v52 + 8LL);
  if ( v50 )
  {
    if ( v48 )
    {
      memset(v92, 0, sizeof(v92));
      if ( (int)InetQueryPathInfoAf(v54, v52, 0, (unsigned int)v92, 0LL) < 0 )
      {
        v59 = 1240;
        if ( *(_WORD *)(v54 + 24) != 23 )
          v59 = 556;
      }
      else
      {
        v59 = v92[2];
      }
      if ( v92[14] )
        InetDereferenceNextHopAf(v54);
      goto LABEL_59;
    }
    v88 = *(_QWORD *)(v54 + 40);
    v56 = *(_QWORD *)(v54 + 48);
    v91 = 0LL;
    v89 = 0LL;
    v90 = v55;
    memset(v86, 0, sizeof(v86));
    v87 = 0LL;
    v57 = *(__int64 (__fastcall **)())(v56 + 168);
    if ( v57 == IpNlpQueryInterface )
    {
      if ( v55 )
      {
        v58 = v55[96];
        if ( v58 )
        {
          v59 = v58 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v55 + 40LL) + 40LL);
          LODWORD(v86[0]) = v59;
          goto LABEL_59;
        }
LABEL_100:
        v59 = v86[0];
LABEL_59:
        v47 = v78;
        v49 = v76;
        v53 = v79;
        v60 = v59 == 20;
        v61 = v59 - 20;
        if ( !v60 )
        {
          *((_WORD *)v22 + 11) = __ROR2__(v61, 8);
          *(_WORD *)v51 = 1026;
          v51 = v22 + 24;
        }
        goto LABEL_61;
      }
      InterfaceByRequest = IppFindInterfaceByRequest(&v88);
      if ( !InterfaceByRequest )
      {
LABEL_116:
        v59 = 1240;
        if ( *(_WORD *)(v54 + 24) != 23 )
          v59 = 556;
        goto LABEL_59;
      }
      IppQueryInterface(InterfaceByRequest, v86);
      v70 = *((_QWORD *)&v87 + 1);
      if ( !v90 )
        v70 = 0LL;
      *((_QWORD *)&v87 + 1) = v70;
      IppDereferenceInterface(v69);
      v71 = 0;
    }
    else
    {
      v71 = ((__int64 (__fastcall *)(__int64 *, _OWORD *))v57)(&v88, v86);
    }
    if ( v71 >= 0 )
      goto LABEL_100;
    goto LABEL_116;
  }
LABEL_61:
  if ( v80 )
  {
    *(_WORD *)v51 = 769;
    v51[2] = 3;
    v51[3] = v53;
    v51 += 4;
  }
  if ( v49 != (v47 != 0) )
  {
    *(_WORD *)v51 = 257;
    v51 += 2;
  }
  if ( v49 )
  {
    *(_WORD *)v51 = 516;
    v51 += 2;
  }
  if ( v47 )
  {
    *(_WORD *)v51 = 2568;
    *(_DWORD *)(v51 + 2) = _byteswap_ulong(a10);
    *(_DWORD *)(v51 + 6) = _byteswap_ulong(BufferSize);
    v51 += 10;
  }
  v62 = (unsigned __int8 *)v84;
  if ( v84 )
  {
    v72 = v51 + 1;
    *v51 = 34;
    v51[1] = 2;
    v51 += 2;
    if ( *v62 )
    {
      *v72 = *v62 + 2;
      memmove(v51, v62 + 1, *v62);
      v51 += *v62;
    }
  }
  if ( ((unsigned __int8)v51 & 1) != 0 )
    *v51++ = 1;
  if ( ((unsigned __int8)v51 & 2) != 0 )
    *(_WORD *)v51 = 257;
  v15 = v82;
  if ( (*(_BYTE *)(a1 + 697) & 4) != 0 )
    *(_DWORD *)(a1 + 644) = a10;
  v20 = v77;
LABEL_13:
  if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 && *(_DWORD *)(a1 + 136) - *(_DWORD *)a3 > 0 )
  {
    v22[13] |= 0x20u;
    v73 = *(_DWORD *)(a1 + 136);
    if ( (unsigned int)(v73 - *(_DWORD *)a3) > 0xFFFF )
      *((_WORD *)v22 + 9) = -1;
    else
      *((_WORD *)v22 + 9) = __ROR2__(v73 - *(_DWORD *)a3, 8);
  }
  else
  {
    *((_WORD *)v22 + 9) = 0;
  }
  if ( a5 )
  {
    v25 = (struct _MDL **)*((_QWORD *)v15 + 4);
    BufferSize = a5;
    while ( 1 )
    {
      while ( 1 )
      {
        v26 = *(_QWORD *)(a3 + 16);
        v27 = *(_QWORD *)(a3 + 24);
        v28 = v26;
        v29 = *(unsigned int *)(a3 + 32);
        if ( v26 >= v12 )
          v28 = v12;
        if ( v28 < *(_DWORD *)(v27 + 40) - (int)v29 )
        {
          if ( v26 >= v12 )
            LODWORD(v26) = v12;
        }
        else
        {
          LODWORD(v26) = *(_DWORD *)(v27 + 40) - v29;
        }
        v30 = (void *)(v29 + *(_QWORD *)(v27 + 32) + *(unsigned int *)(v27 + 44));
        Mdl = IoAllocateMdl(v30, v26, 0, 0, 0LL);
        *v25 = Mdl;
        if ( !Mdl )
        {
          NetioExtendNetBuffer(v82, BufferSize - v12);
          TcpUnsegmentTcbSend(v82);
          *(_DWORD *)a3 = v83;
          TcpLocateTcbSend(a1, 0LL, a3);
          return 3221225495LL;
        }
        IoBuildPartialMdl(*(PMDL *)(a3 + 24), Mdl, v30, v26);
        v32 = *(_QWORD *)(a3 + 16);
        v33 = *(_QWORD *)(a3 + 24);
        v34 = v32;
        v35 = *(_DWORD *)(a3 + 32);
        v25 = (struct _MDL **)*v25;
        if ( v32 >= (unsigned int)(*(_DWORD *)(v33 + 40) - v35) )
          v34 = (unsigned int)(*(_DWORD *)(v33 + 40) - v35);
        if ( (unsigned int)v26 < v34 )
        {
          *(_DWORD *)a3 += v26;
          *(_DWORD *)(a3 + 32) = v35 + v26;
          *(_QWORD *)(a3 + 16) = v32 - (unsigned int)v26;
          goto LABEL_29;
        }
        *(_QWORD *)(a3 + 24) = *(_QWORD *)v33;
        if ( (unsigned int)v26 == v32 )
          break;
        *(_DWORD *)a3 += v26;
        *(_QWORD *)(a3 + 16) = v32 - (unsigned int)v26;
        *(_DWORD *)(a3 + 32) = 0;
        v12 -= v26;
        if ( !v12 )
          goto LABEL_29;
      }
      v22[13] |= 8u;
      v36 = *(__int64 **)(a3 + 8);
      v37 = *v36;
      *(_QWORD *)(a3 + 8) = *v36;
      if ( !v37 )
        break;
      *(_DWORD *)a3 += v26;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(v37 + 24);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v37 + 8);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v37 + 16);
      _InterlockedIncrement((volatile signed __int32 *)(v37 + 40));
      ++*(_DWORD *)(v85 + 16);
      v12 -= v26;
      if ( !v12 )
        goto LABEL_29;
    }
    if ( (v77 & 1) != 0 )
    {
      v64 = *(_DWORD *)(a1 + 148);
      if ( !v64 )
        v64 = (*(_DWORD *)(a1 + 116) >> 19) & 1;
      if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v64 >= 0 )
      {
        *(_DWORD *)a3 += v26;
      }
      else
      {
        v22[13] |= 1u;
        *(_DWORD *)a3 += v26 + 1;
        *(_WORD *)(a1 + 120) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a3 += v26;
    }
LABEL_29:
    v38 = v82;
    v39 = BufferSize;
    v40 = v82;
    *v25 = 0LL;
    NetioExtendNetBuffer(v40, v39);
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 41LL) & 1) != 0 )
    {
      BufferSize = 64;
      v74 = NetioAllocateMdl(&BufferSize);
      *v25 = v74;
      if ( v74 )
      {
        v74->Next = 0LL;
        NetioExtendNetBuffer(v38, BufferSize);
        v75 = BufferSize;
        v38[6] -= BufferSize;
        v38[22] += v75;
        v38[23] |= 0x200u;
      }
    }
    v41 = *(_WORD *)(a1 + 680);
    if ( v41 )
    {
      if ( (v41 & 1) != 0 )
        ++***(_QWORD ***)(a1 + 832);
    }
  }
  else if ( (v20 & 1) != 0 && !*(_QWORD *)(a3 + 8) )
  {
    v45 = *(_DWORD *)(a1 + 148);
    if ( !v45 )
      v45 = (*(_DWORD *)(a1 + 116) >> 19) & 1;
    if ( *(_DWORD *)a3 - *(_DWORD *)(a1 + 124) - v45 < 0 )
    {
      v22[13] |= 1u;
      ++*(_DWORD *)a3;
      *(_WORD *)(a1 + 120) |= 4u;
    }
  }
  return 0LL;
}

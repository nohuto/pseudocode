/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C00309DC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CE0 (TcpUpdatePathInfoTcb.c)
 *     InetSetSessionInformationAf @ 0x1C00AC5F4 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00AD364 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     TcpTcbChangeFastopenState @ 0x1C01471E0 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0149784 (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C014B790 (TcpSetFastopenPathInfoTcb.c)
 *     TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x1C01541D4 (TcpRcvWndScaleFactorFromAutoTuningLevel.c)
 */

__int64 __fastcall TcpApplySynOptionsToTcb(
        __int64 a1,
        _QWORD *a2,
        char a3,
        char a4,
        __int64 a5,
        int a6,
        unsigned int a7)
{
  __int64 v7; // rdi
  unsigned __int16 v10; // cx
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  int v15; // eax
  char v16; // al
  unsigned __int8 v17; // cl
  __int64 v18; // rdx
  int v19; // ebp
  char v20; // al
  char v21; // al
  char v22; // cl
  char v23; // al
  __int64 v24; // rdx
  __int64 result; // rax
  char v26; // al
  char v27; // r8
  unsigned __int8 v28; // r9
  int v29; // r11d
  int v30; // r10d
  int v31; // edx
  unsigned __int8 v32; // cl
  bool v33; // cc
  bool v34; // sf
  __int64 v35; // r9
  unsigned int v36; // r10d
  unsigned int v37; // r11d
  unsigned int v38; // edx
  __int64 v39; // rcx
  unsigned int v40; // r8d
  __int64 v41; // rcx
  __int64 v42; // rdx
  void *v43; // rdx
  __int64 *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  int v47; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD v48[2]; // [rsp+C8h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a1 + 16);
  v10 = 1220;
  if ( *(_WORD *)(v7 + 24) != 23 )
    v10 = 536;
  *(_WORD *)(a1 + 166) = v10;
  v13 = 4LL;
  if ( a2 )
  {
    if ( *a2 )
    {
      v14 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      if ( v10 <= v14 )
        v10 = v14;
      *(_WORD *)(a1 + 166) = v10;
      if ( v14 < v10 )
        a3 = 0;
    }
    v15 = *(_DWORD *)(v7 + 192);
    if ( v15 == -2 )
      v15 = *(_DWORD *)(v7 + 188);
    if ( !v15 || (v16 = 16, (*(_BYTE *)(a1 + 800) & 0x18) == 8) )
      v16 = 0;
    v17 = v16 | *(_BYTE *)(a1 + 801) & 0xEF;
    *(_BYTE *)(a1 + 801) = v17;
    v18 = a2[1];
    if ( !v18 || (v17 & 0x10) == 0 )
    {
      *(_BYTE *)(a1 + 813) = 0;
      *(_BYTE *)(a1 + 801) = v17 & 0xEF;
      if ( *(_DWORD *)(a1 + 768) > 0xFFFFu )
        *(_DWORD *)(a1 + 768) = 0xFFFF;
      goto LABEL_16;
    }
    v19 = *(_DWORD *)(a1 + 116);
    if ( (((v19 & 1) != 0) & (unsigned __int8)~(v17 >> 4)) != 0 )
      goto LABEL_16;
    v26 = *(_BYTE *)(v18 + 2);
    *(_BYTE *)(a1 + 812) = v26;
    if ( (unsigned __int8)v26 > 0xEu )
      v26 = 14;
    *(_BYTE *)(a1 + 812) = v26;
    if ( *(_DWORD *)(a1 + 108) == 2 )
    {
LABEL_16:
      v20 = *(_BYTE *)(a1 + 801);
      if ( a2[3] )
      {
        if ( (v20 & 0xC) != 0 )
        {
          *(_BYTE *)(a1 + 801) = v20 | 4;
          *(_DWORD *)(a1 + 736) = _byteswap_ulong(*(_DWORD *)(a2[3] + 2LL));
          *(_DWORD *)(a1 + 740) = TcpQueryMicrosecondCount(a7, 0) / 0x3E8uLL;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 801) = v20 & 0xFB;
      }
      v21 = *(_BYTE *)(a1 + 801);
      v22 = v21 & 0xFE;
      v23 = v21 | 1;
      if ( a2[2] )
        v22 = v23;
      *(_BYTE *)(a1 + 801) = v22;
      v24 = a2[4];
      if ( v24 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a1 + 124) & 0x1F) - 4) <= 1u )
        {
          if ( (a4 & 0x10) != 0 )
          {
            LOBYTE(v13) = *(_BYTE *)(v24 + 1) - 2;
            TcpSetFastopenPathInfoTcb(a1, v24 + 2, v13, 0LL);
            v42 = 6LL;
            if ( (*(_BYTE *)(a1 + 124) & 0x1F) != 4 )
              v42 = 8LL;
            TcpTcbChangeFastopenState(a1, v42);
          }
          else
          {
            TcpTcbChangeFastopenState(a1, 14LL);
            ++*(_DWORD *)(192LL * a7 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 104);
          }
        }
        else if ( *(_DWORD *)(a1 + 108) == 3 && *(char *)(a1 + 805) < 0 )
        {
          TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, v13, a5, a6, a7);
        }
      }
      goto LABEL_21;
    }
    v27 = *(_BYTE *)(a1 + 800);
    v28 = 0;
    v29 = 0xFFFF;
    if ( v27 < 0 )
    {
      v38 = *(_DWORD *)(a1 + 768);
      v32 = 0;
      if ( v38 > 0xFFFF )
      {
        do
          ++v32;
        while ( v38 >> v32 > 0xFFFF );
      }
      if ( (*(_BYTE *)(a1 + 804) & 0x10) == 0 )
        goto LABEL_38;
      v28 = v32;
    }
    v30 = *(_DWORD *)(v7 + 192);
    v31 = v30;
    if ( v30 == -2 )
      v31 = *(_DWORD *)(v7 + 188);
    if ( v31 > 0 && (v27 & 0x18) == 0x10 )
    {
      v32 = 2;
      goto LABEL_38;
    }
    if ( v31 )
    {
      switch ( v31 )
      {
        case 1:
          v32 = 2;
          break;
        case 2:
          v32 = 4;
          break;
        case 3:
          v32 = 8;
          break;
        default:
          v32 = 14;
          break;
      }
    }
    else
    {
      v32 = 0;
    }
    v33 = v32 <= v28;
    if ( v32 == v28 )
    {
      if ( *(_BYTE *)(v7 + 152) || v30 != -2 )
        goto LABEL_63;
      v39 = (unsigned int)(v31 + 1);
      if ( (int)v39 >= 4 )
        v39 = 4LL;
      v32 = TcpRcvWndScaleFactorFromAutoTuningLevel(v39);
      v33 = v32 <= v28;
    }
    if ( !v33 )
    {
LABEL_38:
      v34 = *(char *)(a1 + 800) < 0;
      *(_BYTE *)(a1 + 813) = v32;
      if ( !v34 )
      {
        v35 = *(unsigned int *)(a1 + 168);
        v36 = *(_DWORD *)(a1 + 768);
        if ( v36 <= 1 << v32 )
          v36 = 1 << v32;
        v37 = v29 << v32;
        *(_DWORD *)(a1 + 768) = v36;
        if ( (_DWORD)v35 )
        {
          v40 = v36 / (unsigned int)v35;
          if ( v36 / (unsigned int)v35 >= 4 )
          {
            if ( v36 == (_DWORD)v35 * (v36 / (unsigned int)v35) )
              v41 = v36;
            else
              v41 = v35 * ++v40;
          }
          else
          {
            v41 = (unsigned int)(4 * v35);
          }
          if ( v41 > v37 )
          {
            if ( v37 == (_DWORD)v35 * v40 )
              LODWORD(v41) = v37;
            else
              LODWORD(v41) = v37 - v37 % (unsigned int)v35;
          }
          *(_DWORD *)(a1 + 768) = v41;
        }
        *(_DWORD *)(a1 + 116) = v19 | 0x800;
      }
      v13 = 4LL;
      goto LABEL_16;
    }
LABEL_63:
    v32 = v28;
    goto LABEL_38;
  }
LABEL_21:
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  result = *(unsigned int *)(a1 + 168);
  *(_DWORD *)(a1 + 204) = -1;
  *(_DWORD *)(a1 + 200) = 10 * result;
  if ( a3 )
    return result;
  if ( *(_QWORD *)(a1 + 920)
    || (result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 920), (int)result >= 0) )
  {
    v44 = *(__int64 **)(a1 + 24);
    v45 = *(_QWORD *)(a1 + 16);
    v46 = *(_QWORD *)(a1 + 920);
    v47 = 0;
    result = InetSetSessionInformationAf(
               v45,
               v46,
               *(_QWORD *)(a1 + 912),
               **(_QWORD **)(*v44 + 8),
               ***(_DWORD ***)(*v44 + 8),
               *v44,
               0LL,
               0LL,
               0LL,
               *(_WORD *)(v45 + 24) != 2 ? 0x29 : 0,
               14,
               (__int64)&v47,
               4,
               0LL,
               0,
               (__int64)v48,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(a1 + 816) |= 0x10000u;
      return result;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 8) != 0 )
    {
      v43 = &TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT_V1;
      goto LABEL_92;
    }
  }
  else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 8) != 0 )
  {
    v43 = &TCP_CONNECT_TCB_FAIL_SESSION_STATE_V1;
LABEL_92:
    v48[0] = a1;
    v48[1] = 0LL;
    return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (_DWORD)v43,
             (unsigned int)v48,
             0,
             0LL,
             0,
             0LL,
             result,
             0,
             0,
             a1,
             0);
  }
  return result;
}

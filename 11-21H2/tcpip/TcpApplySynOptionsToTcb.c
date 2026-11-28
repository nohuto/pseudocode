/*
 * XREFs of TcpApplySynOptionsToTcb @ 0x1C004EE30
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x1C00A0E28 (TcpRcvWndScaleFactorFromAutoTuningLevel.c)
 *     InetSetSessionInformationAf @ 0x1C00AF378 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00AF734 (InetInitializeSessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpTcbChangeFastopenState @ 0x1C012F090 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C01369EC (TcpHandleServerSideFastopenOption.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0138C54 (TcpSetFastopenPathInfoTcb.c)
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
  __int64 v7; // r10
  unsigned __int16 v9; // cx
  char v12; // r14
  unsigned __int16 v13; // ax
  int v14; // eax
  char v15; // cl
  char v16; // al
  __int64 v17; // rcx
  unsigned __int8 v18; // al
  char v19; // dl
  unsigned __int8 v20; // r11
  int v21; // esi
  int v22; // r9d
  unsigned __int8 v23; // cl
  bool v24; // cc
  bool v25; // sf
  __int64 v26; // r10
  unsigned int v27; // r9d
  unsigned int v28; // ebp
  char v29; // al
  char v30; // al
  __int64 v31; // rdx
  __int64 result; // rax
  unsigned int v33; // r9d
  __int64 v34; // rcx
  unsigned int v35; // r11d
  __int64 v36; // rcx
  unsigned __int64 MicrosecondCount; // rcx
  __int64 v38; // rdx
  __int64 *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  _DWORD *v42; // r9
  int v43; // eax
  int v44; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-48h]

  v7 = *(_QWORD *)(a1 + 16);
  v9 = 1220;
  if ( *(_WORD *)(v7 + 24) != 23 )
    v9 = 536;
  v12 = a3;
  *(_WORD *)(a1 + 162) = v9;
  if ( a2 )
  {
    if ( *a2 )
    {
      v13 = __ROR2__(*(_WORD *)(*a2 + 2LL), 8);
      if ( v9 > v13 )
      {
        *(_WORD *)(a1 + 162) = v9;
        v12 = 0;
      }
      else
      {
        *(_WORD *)(a1 + 162) = v13;
      }
    }
    v14 = *(_DWORD *)(v7 + 192);
    if ( v14 == -2 )
      v14 = *(_DWORD *)(v7 + 188);
    if ( !v14 || (*(_BYTE *)(a1 + 696) & 0x18) == 8 )
      v15 = 0;
    else
      v15 = 16;
    v16 = v15 | *(_BYTE *)(a1 + 697) & 0xEF;
    *(_BYTE *)(a1 + 697) = v16;
    v17 = a2[1];
    if ( !v17 || (v16 & 0x10) == 0 )
    {
      *(_BYTE *)(a1 + 709) = 0;
      *(_BYTE *)(a1 + 697) = v16 & 0xEF;
      if ( *(_DWORD *)(a1 + 664) > 0xFFFFu )
        *(_DWORD *)(a1 + 664) = 0xFFFF;
      goto LABEL_31;
    }
    v18 = *(_BYTE *)(v17 + 2);
    *(_BYTE *)(a1 + 708) = v18;
    if ( v18 > 0xEu )
      *(_BYTE *)(a1 + 708) = 14;
    if ( *(_DWORD *)(a1 + 108) == 2 )
    {
LABEL_31:
      v29 = *(_BYTE *)(a1 + 697);
      if ( a2[3] )
      {
        if ( (v29 & 0xC) != 0 )
        {
          *(_BYTE *)(a1 + 697) = v29 | 4;
          *(_DWORD *)(a1 + 632) = _byteswap_ulong(*(_DWORD *)(a2[3] + 2LL));
          MicrosecondCount = TcpQueryMicrosecondCount(a7, 0);
          v29 = *(_BYTE *)(a1 + 697);
          *(_DWORD *)(a1 + 636) = MicrosecondCount / 0x3E8;
        }
      }
      else
      {
        v29 &= ~4u;
        *(_BYTE *)(a1 + 697) = v29;
      }
      if ( a2[2] )
        v30 = v29 | 1;
      else
        v30 = v29 & 0xFE;
      *(_BYTE *)(a1 + 697) = v30;
      v31 = a2[4];
      if ( v31 )
      {
        if ( (unsigned __int16)((*(_WORD *)(a1 + 122) & 0x1F) - 4) <= 1u )
        {
          if ( (a4 & 0x10) != 0 )
          {
            TcpSetFastopenPathInfoTcb(a1, v31 + 2, (unsigned __int8)(*(_BYTE *)(v31 + 1) - 2), 0LL);
            v38 = 6LL;
            if ( (*(_BYTE *)(a1 + 122) & 0x1F) != 4 )
              v38 = 8LL;
            TcpTcbChangeFastopenState(a1, v38);
          }
          else
          {
            TcpTcbChangeFastopenState(a1, 14LL);
            ++*(_DWORD *)(192LL * a7 + *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 104);
          }
        }
        else if ( *(_DWORD *)(a1 + 108) == 3 && (*(_BYTE *)(a1 + 702) & 1) != 0 )
        {
          TcpHandleServerSideFastopenOption(a1, (_DWORD)a2, a3, a5, a6, a7);
        }
      }
      goto LABEL_36;
    }
    v19 = *(_BYTE *)(a1 + 696);
    v20 = 0;
    if ( v19 < 0 )
    {
      v33 = *(_DWORD *)(a1 + 664);
      v23 = 0;
      if ( v33 > 0xFFFF )
      {
        do
          ++v23;
        while ( v33 >> v23 > 0xFFFF );
      }
      if ( (*(_BYTE *)(a1 + 700) & 0x10) == 0 )
        goto LABEL_26;
      v20 = v23;
    }
    v21 = *(_DWORD *)(v7 + 192);
    if ( v21 == -2 )
      v22 = *(_DWORD *)(v7 + 188);
    else
      v22 = *(_DWORD *)(v7 + 192);
    if ( v22 > 0 && (v19 & 0x18) == 0x10 )
    {
      v23 = 2;
      goto LABEL_26;
    }
    if ( v22 == 3 )
    {
      v23 = 8;
    }
    else if ( v22 )
    {
      if ( v22 == 1 )
      {
        v23 = 2;
      }
      else if ( v22 == 2 )
      {
        v23 = 4;
      }
      else
      {
        v23 = 14;
      }
    }
    else
    {
      v23 = 0;
    }
    v24 = v23 <= v20;
    if ( v23 == v20 )
    {
      if ( *(_BYTE *)(v7 + 152) || v21 != -2 )
      {
LABEL_63:
        v23 = v20;
LABEL_26:
        v25 = *(char *)(a1 + 696) < 0;
        *(_BYTE *)(a1 + 709) = v23;
        if ( !v25 )
        {
          v26 = *(unsigned int *)(a1 + 164);
          v27 = 1 << v23;
          if ( *(_DWORD *)(a1 + 664) > (unsigned int)(1 << v23) )
            v27 = *(_DWORD *)(a1 + 664);
          v28 = 0xFFFF << v23;
          *(_DWORD *)(a1 + 664) = v27;
          if ( (_DWORD)v26 )
          {
            v35 = v27 / (unsigned int)v26;
            if ( v27 / (unsigned int)v26 >= 4 )
            {
              if ( v27 == (_DWORD)v26 * (v27 / (unsigned int)v26) )
                v36 = v27;
              else
                v36 = v26 * ++v35;
            }
            else
            {
              v36 = (unsigned int)(4 * v26);
            }
            if ( v36 > v28 )
            {
              if ( v28 == (_DWORD)v26 * v35 )
                LODWORD(v36) = v28;
              else
                LODWORD(v36) = v28 - v28 % (unsigned int)v26;
            }
            *(_DWORD *)(a1 + 664) = v36;
          }
          *(_DWORD *)(a1 + 116) |= 0x800u;
        }
        goto LABEL_31;
      }
      v34 = (unsigned int)(v22 + 1);
      if ( (int)v34 >= 4 )
        v34 = 4LL;
      v23 = TcpRcvWndScaleFactorFromAutoTuningLevel(v34);
      v24 = v23 <= v20;
    }
    if ( !v24 )
      goto LABEL_26;
    goto LABEL_63;
  }
LABEL_36:
  TcpUpdatePathInfoTcb(a1, 0LL, 0LL);
  result = *(unsigned int *)(a1 + 164);
  *(_DWORD *)(a1 + 196) = -1;
  *(_DWORD *)(a1 + 192) = 10 * result;
  if ( !v12 )
  {
    if ( *(_QWORD *)(a1 + 816)
      || (result = InetInitializeSessionInformationAf(*(_QWORD *)(a1 + 16), a1 + 816), (int)result >= 0) )
    {
      v39 = *(__int64 **)(a1 + 24);
      v40 = *(_QWORD *)(a1 + 16);
      v44 = 0;
      v41 = *v39;
      v42 = **(_DWORD ***)(*v39 + 8);
      v43 = 0;
      if ( *(_WORD *)(v40 + 24) != 2 )
        v43 = 41;
      result = InetSetSessionInformationAf(
                 v40,
                 *(_QWORD *)(a1 + 816),
                 *(_QWORD *)(a1 + 808),
                 (_DWORD)v42,
                 *v42,
                 v41,
                 0LL,
                 0LL,
                 0LL,
                 v43,
                 14,
                 (__int64)&v44,
                 4,
                 0LL,
                 0,
                 (__int64)&v45,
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
        *(_DWORD *)(a1 + 712) |= 0x10000u;
      }
      else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219081 & 8) != 0 )
      {
        v46 = 0LL;
        v45 = a1;
        return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&TCP_CONNECT_TCB_FAIL_DONT_FRAGMENT,
                 (unsigned int)&v45,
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
    }
    else if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219081 & 8) != 0 )
    {
      v45 = a1;
      v46 = 0LL;
      return McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&TCP_CONNECT_TCB_FAIL_SESSION_STATE,
               (unsigned int)&v45,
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
  }
  return result;
}

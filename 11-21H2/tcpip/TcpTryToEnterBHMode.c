/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C00B21A4
 * Callers:
 *     TcpCheckBHMode @ 0x1C00B2114 (TcpCheckBHMode.c)
 * Callees:
 *     InetQueryPathInfoAf @ 0x1C0046354 (InetQueryPathInfoAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     InetSetSessionInformationAf @ 0x1C00AF378 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00AF734 (InetInitializeSessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C00B24D8 (TcpRecomputeMss.c)
 *     InetQuerySessionInformationAf @ 0x1C00B25E4 (InetQuerySessionInformationAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C01440F0 (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  char v2; // si
  __int64 v3; // rcx
  __int64 *v4; // rdi
  int PathInfoAf; // eax
  __int64 v6; // r9
  __int64 v8; // rcx
  int v9; // eax
  int SessionInformationAf; // eax
  __int64 *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  char v16; // cl
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rdx
  const wchar_t *v20; // rax
  PDEVICE_OBJECT v21; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+28h] [rbp-120h]
  int v24; // [rsp+30h] [rbp-118h]
  int v25; // [rsp+C8h] [rbp-80h] BYREF
  _DWORD v26[3]; // [rsp+CCh] [rbp-7Ch] BYREF
  volatile signed __int32 *v27[18]; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v28; // [rsp+168h] [rbp+20h] BYREF
  __int64 v29; // [rsp+170h] [rbp+28h]

  v25 = 0;
  v26[0] = 0;
  memset(v27, 0, 0x88uLL);
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124)) < 8 )
  {
    if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *(char *)(a1 + 710) >= 0 || byte_1C0219081 >= 0 )
      goto LABEL_9;
    v20 = L"not enough data unacked";
LABEL_36:
    v28 = a1;
    v29 = 0LL;
    McTemplateK0pqqz_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_FAILED,
      (unsigned int)&v28,
      a1,
      0,
      0,
      (__int64)v20);
    goto LABEL_9;
  }
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 656) == *(_BYTE *)(v3 + 163) )
  {
    if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *(char *)(a1 + 710) >= 0 || byte_1C0219081 >= 0 )
      goto LABEL_9;
    v20 = L"max data retransmission exceeded";
    goto LABEL_36;
  }
  v4 = (__int64 *)(a1 + 816);
  PathInfoAf = InetQueryPathInfoAf(v3, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 816), (__int64)v27, v26);
  v6 = (unsigned int)PathInfoAf;
  if ( PathInfoAf < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v22 = 10LL;
    goto LABEL_46;
  }
  if ( v27[14] != *(volatile signed __int32 **)(a1 + 824) )
  {
    if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *(char *)(a1 + 710) >= 0 || byte_1C0219081 >= 0 )
      goto LABEL_9;
    v20 = L"next hop change on TCB";
    goto LABEL_36;
  }
  if ( BYTE4(v27[13]) == 1 )
  {
    if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *(char *)(a1 + 710) >= 0 || byte_1C0219081 >= 0 )
      goto LABEL_9;
    v20 = L"FULL ack received on TCB";
    goto LABEL_36;
  }
  v8 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v8 + 24) != 2 )
    goto LABEL_28;
  if ( !*v4 )
  {
    v9 = InetInitializeSessionInformationAf(v8, (_QWORD *)(a1 + 816));
    v6 = (unsigned int)v9;
    if ( v9 < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_9;
      }
      v22 = 11LL;
      goto LABEL_46;
    }
  }
  SessionInformationAf = InetQuerySessionInformationAf(
                           *(_QWORD *)(a1 + 16),
                           *v4,
                           **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                           0,
                           14,
                           (__int64)&v25,
                           4,
                           (__int64)&v28);
  if ( SessionInformationAf >= 0 && v25 )
  {
    v11 = *(__int64 **)(a1 + 24);
    v12 = *(_QWORD *)(a1 + 808);
    v13 = *v4;
    v25 = 0;
    v14 = InetSetSessionInformationAf(
            *(_QWORD *)(a1 + 16),
            v13,
            v12,
            **(_QWORD **)(*v11 + 8),
            ***(_DWORD ***)(*v11 + 8),
            *v11,
            0LL,
            0LL,
            0LL,
            0,
            0xEu,
            (__int64)&v25,
            4,
            0LL,
            0,
            &v28,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    v6 = (unsigned int)v14;
    if ( v14 >= 0 )
    {
      v15 = InetQueryPathInfoAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), *v4, (__int64)v27, 0LL);
      v16 = BYTE1(v27[15]);
      if ( v15 < 0 )
        v16 = 1;
      BYTE1(v27[15]) = v16;
      if ( v16 || (v17 = 0, !v25) )
        v17 = 0x10000;
      *(_DWORD *)(a1 + 712) = v17 | *(_DWORD *)(a1 + 712) & 0xFFFEFFFF;
LABEL_28:
      v18 = v26[0];
      v19 = HIDWORD(v27[2]);
      *(_DWORD *)(a1 + 180) = *(_DWORD *)(a1 + 164);
      TcpRecomputeMss(a1, v19, v18);
      ++*(_BYTE *)(a1 + 169);
      *(_WORD *)(a1 + 120) |= 0x400u;
      --*(_BYTE *)(a1 + 656);
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219081 < 0 )
      {
        v29 = 0LL;
        v24 = *(_DWORD *)(a1 + 180);
        v23 = *(_DWORD *)(a1 + 164);
        v28 = a1;
        McTemplateK0pqqz_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BLACKHOLE_DETECTION_ENTRY,
          (unsigned int)&v28,
          a1,
          v23,
          v24,
          (__int64)&unk_1C01E3B54);
      }
      v2 = 1;
      goto LABEL_9;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_9;
    }
    v22 = 13LL;
LABEL_46:
    WPP_SF_D(*((_QWORD *)v21 + 3), v22, &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids, v6);
    goto LABEL_9;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids,
      (unsigned int)SessionInformationAf,
      v25);
  }
LABEL_9:
  if ( v27[14] )
    InetDereferenceNextHopAf(*(_QWORD *)(a1 + 16), v27[14]);
  return v2;
}

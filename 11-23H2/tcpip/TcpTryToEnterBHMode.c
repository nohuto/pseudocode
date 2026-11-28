/*
 * XREFs of TcpTryToEnterBHMode @ 0x1C00BD8B4
 * Callers:
 *     TcpCheckBHMode @ 0x1C0004844 (TcpCheckBHMode.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x1C0028EE8 (InetDereferenceNextHopAf.c)
 *     InetQueryPathInfoAf @ 0x1C005C1B8 (InetQueryPathInfoAf.c)
 *     InetSetSessionInformationAf @ 0x1C00AC5F4 (InetSetSessionInformationAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C00AD364 (InetInitializeSessionInformationAf.c)
 *     InetQuerySessionInformationAf @ 0x1C00BDBAC (InetQuerySessionInformationAf.c)
 *     TcpRecomputeMss @ 0x1C00BDC2C (TcpRecomputeMss.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     McTemplateK0pqqz_EtwWriteTransfer @ 0x1C01569EC (McTemplateK0pqqz_EtwWriteTransfer.c)
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  char v2; // r14
  __int64 *v3; // rdi
  __int64 v4; // rcx
  __int64 *v5; // rsi
  int PathInfoAf; // eax
  __int64 v7; // r9
  int v9; // eax
  int SessionInformationAf; // eax
  __int64 *v11; // rax
  __int64 *v12; // r8
  __int64 *v13; // rdx
  int v14; // eax
  int v15; // eax
  char v16; // cl
  int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // rdx
  const wchar_t *v20; // rax
  PDEVICE_OBJECT v21; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-120h]
  int v24; // [rsp+28h] [rbp-118h]
  __int64 v25[2]; // [rsp+C0h] [rbp-80h] BYREF
  unsigned int *v26[18]; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v27; // [rsp+160h] [rbp+20h] BYREF
  __int64 v28; // [rsp+168h] [rbp+28h]

  v25[0] = 0LL;
  memset(v26, 0, 0x88uLL);
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 128)) < 8 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && byte_1C0222701 < 0 )
    {
      v28 = 0LL;
      v27 = a1;
      McTemplateK0pqqz_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_BLACKHOLE_DETECTION_FAILED,
        (unsigned int)&v27,
        a1,
        0,
        0,
        (__int64)L"not enough data unacked");
    }
    v3 = (__int64 *)(a1 + 16);
    goto LABEL_7;
  }
  v3 = (__int64 *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 760) == *(_BYTE *)(v4 + 163) )
  {
    if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0 || byte_1C0222701 >= 0 )
      goto LABEL_7;
    v20 = L"max data retransmission exceeded";
LABEL_36:
    v28 = 0LL;
    v27 = a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_FAILED,
      (unsigned int)&v27,
      a1,
      0,
      0,
      (__int64)v20);
    goto LABEL_7;
  }
  v5 = (__int64 *)(a1 + 920);
  PathInfoAf = InetQueryPathInfoAf(v4, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 920), (__int64)v26, (_DWORD *)v25 + 1);
  v7 = (unsigned int)PathInfoAf;
  if ( PathInfoAf < 0 )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    v22 = 10LL;
    goto LABEL_41;
  }
  if ( v26[14] != *(unsigned int **)(a1 + 928) )
  {
    if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0 || byte_1C0222701 >= 0 )
      goto LABEL_7;
    v20 = L"next hop change on TCB";
    goto LABEL_36;
  }
  if ( BYTE4(v26[13]) == 1 )
  {
    if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0 || byte_1C0222701 >= 0 )
      goto LABEL_7;
    v20 = L"FULL ack received on TCB";
    goto LABEL_36;
  }
  if ( *(_WORD *)(*v3 + 24) != 2 )
    goto LABEL_26;
  if ( !*v5 )
  {
    v9 = InetInitializeSessionInformationAf(*v3, (_QWORD *)(a1 + 920));
    v7 = (unsigned int)v9;
    if ( v9 < 0 )
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_7;
      }
      v22 = 11LL;
      goto LABEL_41;
    }
  }
  SessionInformationAf = InetQuerySessionInformationAf(
                           *v3,
                           *v5,
                           **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
                           0,
                           14,
                           (__int64)v25,
                           4,
                           (__int64)&v27);
  if ( SessionInformationAf >= 0 && LODWORD(v25[0]) )
  {
    v11 = *(__int64 **)(a1 + 24);
    v12 = *(__int64 **)(a1 + 912);
    v13 = (__int64 *)*v5;
    LODWORD(v25[0]) = 0;
    v14 = InetSetSessionInformationAf(
            *v3,
            v13,
            v12,
            **(__int64 ***)(*v11 + 8),
            ***(_DWORD ***)(*v11 + 8),
            *v11,
            0LL,
            0LL,
            0LL,
            0,
            0xEu,
            v25,
            4,
            0LL,
            0,
            &v27,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    v7 = (unsigned int)v14;
    if ( v14 >= 0 )
    {
      v15 = InetQueryPathInfoAf(*v3, *(_QWORD *)(a1 + 24), *v5, (__int64)v26, 0LL);
      v16 = BYTE1(v26[15]);
      if ( v15 < 0 )
        v16 = 1;
      BYTE1(v26[15]) = v16;
      if ( v16 || (v17 = 0, !LODWORD(v25[0])) )
        v17 = 0x10000;
      *(_DWORD *)(a1 + 816) = v17 | *(_DWORD *)(a1 + 816) & 0xFFFEFFFF;
LABEL_26:
      v18 = HIDWORD(v25[0]);
      v19 = HIDWORD(v26[2]);
      *(_DWORD *)(a1 + 188) = *(_DWORD *)(a1 + 168);
      TcpRecomputeMss(a1, v19, v18);
      *(_DWORD *)(a1 + 120) |= 0x200u;
      ++*(_BYTE *)(a1 + 173);
      --*(_BYTE *)(a1 + 760);
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && byte_1C0222701 < 0 )
      {
        v28 = 0LL;
        v24 = *(_DWORD *)(a1 + 188);
        v23 = *(_DWORD *)(a1 + 168);
        v27 = a1;
        McTemplateK0pqqz_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BLACKHOLE_DETECTION_ENTRY,
          (unsigned int)&v27,
          a1,
          v23,
          v24,
          (__int64)&unk_1C01E56C4);
      }
      v2 = 1;
      goto LABEL_7;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    v22 = 13LL;
LABEL_41:
    WPP_SF_d(*((_QWORD *)v21 + 3), v22, &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids, v7);
    goto LABEL_7;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids,
      (unsigned int)SessionInformationAf,
      v25[0]);
  }
LABEL_7:
  if ( v26[14] )
    InetDereferenceNextHopAf(*v3, v26[14]);
  return v2;
}

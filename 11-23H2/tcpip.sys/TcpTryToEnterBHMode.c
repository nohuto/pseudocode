/*
 * XREFs of TcpTryToEnterBHMode
 * Callers:
 *     TcpCheckBHMode
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetInitializeSessionInformationAf
 *     InetQueryPathInfoAf
 *     InetQuerySessionInformationAf
 *     InetSetSessionInformationAf
 *     McTemplateK0pqqz_EtwWriteTransfer
 *     memset
 *     TcpRecomputeMss
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

char __fastcall TcpTryToEnterBHMode(__int64 a1)
{
  char v2; // r14
  __int64 *v3; // rdi
  __int64 v4; // rcx
  __int64 *v5; // rsi
  int PathInfoAf; // r9d
  int v8; // r9d
  __int64 *v9; // rax
  __int64 *v10; // r8
  __int64 *v11; // rdx
  int v12; // eax
  char v13; // cl
  int v14; // ecx
  unsigned int v15; // r8d
  unsigned int v16; // edx
  const wchar_t *v17; // rax
  WPP_TRACE_CONTROL_BLOCK *v18; // rcx
  unsigned __int16 v19; // dx
  __int64 v20; // [rsp+20h] [rbp-120h]
  __int64 v21; // [rsp+20h] [rbp-120h]
  __int64 v22; // [rsp+28h] [rbp-118h]
  __int64 v23[2]; // [rsp+C0h] [rbp-80h] BYREF
  _DWORD *v24[18]; // [rsp+D0h] [rbp-70h] BYREF
  unsigned __int128 v25; // [rsp+160h] [rbp+20h] BYREF

  v23[0] = 0LL;
  memset(v24, 0, 0x88uLL);
  v2 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 128)) < 8 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && unk_1C0222701 < 0 )
    {
      v25 = (unsigned __int64)a1;
      McTemplateK0pqqz_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_BLACKHOLE_DETECTION_FAILED,
        (const GUID *)&v25,
        a1,
        0,
        0,
        L"not enough data unacked");
    }
    v3 = (__int64 *)(a1 + 16);
    goto LABEL_7;
  }
  v3 = (__int64 *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 760) == *(_BYTE *)(v4 + 163) )
  {
    if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0 || unk_1C0222701 >= 0 )
    {
      goto LABEL_7;
    }
    v17 = L"max data retransmission exceeded";
LABEL_36:
    LODWORD(v20) = 0;
    v25 = (unsigned __int64)a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_FAILED,
      (const GUID *)&v25,
      a1,
      v20,
      0,
      v17);
    goto LABEL_7;
  }
  v5 = (__int64 *)(a1 + 920);
  PathInfoAf = InetQueryPathInfoAf(v4, *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 920), (__int64)v24, (_DWORD *)v23 + 1);
  if ( PathInfoAf < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    v19 = 10;
    goto LABEL_41;
  }
  if ( v24[14] != *(_DWORD **)(a1 + 928) )
  {
    if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0 || unk_1C0222701 >= 0 )
    {
      goto LABEL_7;
    }
    v17 = L"next hop change on TCB";
    goto LABEL_36;
  }
  if ( BYTE4(v24[13]) == 1 )
  {
    if ( !dword_1C021B774 || TcpipTraceFiltersExist && *(char *)(a1 + 814) >= 0 || unk_1C0222701 >= 0 )
    {
      goto LABEL_7;
    }
    v17 = L"FULL ack received on TCB";
    goto LABEL_36;
  }
  if ( *(_WORD *)(*v3 + 24) != 2 )
  {
    goto LABEL_26;
  }
  if ( !*v5 )
  {
    PathInfoAf = InetInitializeSessionInformationAf(*v3, (_QWORD *)(a1 + 920));
    if ( PathInfoAf < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_7;
      }
      v19 = 11;
      goto LABEL_41;
    }
  }
  v8 = InetQuerySessionInformationAf(
         *v3,
         *v5,
         **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL),
         0,
         14,
         (__int64)v23,
         4u,
         &v25);
  if ( v8 >= 0 && LODWORD(v23[0]) )
  {
    v9 = *(__int64 **)(a1 + 24);
    v10 = *(__int64 **)(a1 + 912);
    v11 = (__int64 *)*v5;
    LODWORD(v23[0]) = 0;
    PathInfoAf = InetSetSessionInformationAf(
                   *v3,
                   v11,
                   v10,
                   **(__int64 ***)(*v9 + 8),
                   ***(_DWORD ***)(*v9 + 8),
                   *v9,
                   0LL,
                   0LL,
                   0LL,
                   0,
                   0xEu,
                   v23,
                   4,
                   0LL,
                   0,
                   &v25,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL);
    if ( PathInfoAf >= 0 )
    {
      v12 = InetQueryPathInfoAf(*v3, *(_QWORD *)(a1 + 24), *v5, (__int64)v24, 0LL);
      v13 = BYTE1(v24[15]);
      if ( v12 < 0 )
      {
        v13 = 1;
      }
      BYTE1(v24[15]) = v13;
      if ( v13 || (v14 = 0, !LODWORD(v23[0])) )
      {
        v14 = 0x10000;
      }
      *(_DWORD *)(a1 + 816) = v14 | *(_DWORD *)(a1 + 816) & 0xFFFEFFFF;
LABEL_26:
      v15 = HIDWORD(v23[0]);
      v16 = HIDWORD(v24[2]);
      *(_DWORD *)(a1 + 188) = *(_DWORD *)(a1 + 168);
      TcpRecomputeMss(a1, v16, v15);
      *(_DWORD *)(a1 + 120) |= 0x200u;
      ++*(_BYTE *)(a1 + 173);
      --*(_BYTE *)(a1 + 760);
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && unk_1C0222701 < 0 )
      {
        LODWORD(v22) = *(_DWORD *)(a1 + 188);
        LODWORD(v20) = *(_DWORD *)(a1 + 168);
        v25 = (unsigned __int64)a1;
        McTemplateK0pqqz_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BLACKHOLE_DETECTION_ENTRY,
          (const GUID *)&v25,
          a1,
          v20,
          v22,
          &unk_1C01E56C4);
      }
      v2 = 1;
      goto LABEL_7;
    }
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    v19 = 13;
LABEL_41:
    WPP_SF_d(v18->Logger, v19, (__int64)&WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids, PathInfoAf);
    goto LABEL_7;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    LODWORD(v21) = v23[0];
    WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_fd85a9dfcc2c3d166b68677362d3837b_Traceguids, v8, v21);
  }
LABEL_7:
  if ( v24[14] )
  {
    InetDereferenceNextHopAf(*v3, v24[14]);
  }
  return v2;
}

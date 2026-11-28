/*
 * XREFs of IppInspectBuildHeaders @ 0x1C0188330
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppGetNextHopFromPath @ 0x1C004A3EC (IppGetNextHopFromPath.c)
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     IppProcessSessionState @ 0x1C0081608 (IppProcessSessionState.c)
 *     IppProcessAncillaryData @ 0x1C0084F28 (IppProcessAncillaryData.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087374 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C00874F4 (IppCleanupSendState.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     NlppNextHopAddressType @ 0x1C00DC4F4 (NlppNextHopAddressType.c)
 *     IppProcessDefaults @ 0x1C00DF67E (IppProcessDefaults.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C0187C88 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C0187EF4 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0188B80 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C0188FCC (IppRebuildUpperLayerProtocolChecksum.c)
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        ULONG a2,
        int a3,
        _DWORD *a4,
        IN6_ADDR *Src,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        _QWORD *a9,
        unsigned int a10)
{
  __int64 v13; // rdx
  char v14; // cl
  int *v15; // rdi
  ULONG v16; // ecx
  __int64 (__fastcall *v17)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD); // rax
  __int64 v18; // rcx
  int v19; // ebx
  ULONG BasicHeaderLength; // eax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  IN6_ADDR v27; // xmm1
  volatile signed __int32 *CompartmentById; // r14
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  _BYTE v32[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h]
  _QWORD *v35; // [rsp+78h] [rbp-88h]
  __int128 v36; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v38; // [rsp+98h] [rbp-68h]
  _QWORD v39[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v40[20]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v41[42]; // [rsp+160h] [rbp+60h] BYREF

  LODWORD(v34) = a2;
  v33 = a2;
  v35 = a9;
  v38 = a4;
  memset(v41, 0, 0x148uLL);
  v14 = v41[11];
  v15 = &Ipv4Global;
  LOBYTE(v41[22]) = 16;
  v39[0] = 0LL;
  v39[1] = 0LL;
  if ( a3 )
    v15 = &Ipv6Global;
  *(_QWORD *)(a1 + 160) = 0LL;
  HIDWORD(v41[4]) = -1;
  HIDWORD(v41[13]) = -1;
  LODWORD(v41[5]) = 255;
  v41[1] = a1;
  LOBYTE(v41[11]) = (v14 ^ (2 * a7)) & 4 ^ v14;
  BYTE1(v41[22]) = BYTE1(v41[22]) & 0xB7 | 0x40;
  BYTE2(v41[22]) ^= (BYTE2(v41[22]) ^ (2 * a7)) & 0x40;
  v16 = v34;
  v36 = 0LL;
  if ( !(_DWORD)v34 )
  {
    if ( a8 && (*(_BYTE *)(a8 + 44) & 1) != 0 )
    {
      v17 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))*((_QWORD *)v15 + 33);
      LOBYTE(v13) = 1;
      v18 = *(_QWORD *)(a1 + 8);
      v32[0] = 0;
      v19 = v17(v18, v13, 0LL, 0LL, 0LL, 0LL, 0LL, v32, &v33, 0LL, 0);
      if ( v19 < 0 )
      {
LABEL_35:
        IppCleanupSendState(v41);
        v41[1] = 0LL;
        IppCompleteAndFreePacketList(v41, 0);
        return (unsigned int)v19;
      }
      if ( !v33 || v32[0] != a6 )
      {
LABEL_17:
        v19 = -1073741811;
        goto LABEL_35;
      }
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v33, 0);
      v16 = v33;
    }
    if ( !v16 )
      goto LABEL_22;
  }
  BasicHeaderLength = IppGetBasicHeaderLength(*(struct _NET_BUFFER **)(a1 + 8), (__int64)v15);
  v21 = BasicHeaderLength;
  v34 = *(_QWORD *)(v41[1] + 8LL);
  v37 = 0LL;
  if ( !BasicHeaderLength || BasicHeaderLength > v33 )
    goto LABEL_17;
  v36 = 1uLL;
  v22 = ExAllocatePool3(64LL, BasicHeaderLength, 1735290953LL, &v36, 1);
  v41[8] = v22;
  if ( v22 )
  {
    RtlCopyMdlToBuffer(*(_QWORD *)(v34 + 32), *(unsigned int *)(v34 + 40), v22, v21, &v37);
    LOBYTE(v41[22]) |= 2u;
    HIDWORD(v41[5]) = v21;
    if ( v15 == &Ipv4Global )
    {
      v25 = v41[8];
      *(_DWORD *)(v41[8] + 12LL) = *a4;
      *(_DWORD *)(v25 + 16) = *(_DWORD *)Src->u.Byte;
      *(_BYTE *)(v25 + 9) = a6;
    }
    else
    {
      v26 = v41[8];
      *(_OWORD *)(v41[8] + 8LL) = *(_OWORD *)a4;
      v27 = *Src;
      *(_BYTE *)(v26 + 6) = a6;
      *(IN6_ADDR *)(v26 + 24) = v27;
    }
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v33);
LABEL_22:
    memmove(&v41[28], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
    v41[30] = Src;
    CompartmentById = IppFindCompartmentById((__int64)v15, 1);
    v39[2] = a4;
    v19 = IppFindOrSpoofLocalAddressForRawSend((__int64)v15, CompartmentById, (__int64)v39, Src, (__int64)v41);
    if ( v19 >= 0 )
    {
      if ( !a10 || (v19 = IppProcessAncillaryData(v15, v35, a10, 1, (__int64)v41), v19 >= 0) )
      {
        if ( !a8 || (v19 = IppProcessSessionState((__int64)v15, a8, (__int64)v41), v19 >= 0) )
        {
          v29 = (_DWORD *)v41[26];
          LODWORD(v41[4]) = a6;
          if ( !v41[26] )
          {
            memset(v40, 0, 0x98uLL);
            v40[4] = v35;
            v40[11] = v38;
            v40[0] = CompartmentById;
            v40[2] = a8;
            LODWORD(v40[3]) = a10;
            v40[8] = Src;
            v19 = IppJoinPath((__int64)v15, (__int64)v40);
            if ( v19 < 0 )
              goto LABEL_33;
            LOBYTE(v41[22]) |= 0x20u;
            v41[25] = v40[15];
            v41[26] = IppGetNextHopFromPath(v40[15]);
            v29 = (_DWORD *)v41[26];
            if ( !v41[26] )
            {
              v19 = -1073741275;
              goto LABEL_33;
            }
            LOBYTE(v41[22]) |= 0x80u;
          }
          v41[24] = **(_QWORD **)(v41[27] + 8LL);
          LODWORD(v41[31]) = NlppNextHopAddressType(v29);
          IppProcessDefaults(v30, 0, a6, (__int64)v41);
          LOBYTE(v31) = a6;
          IppRebuildUpperLayerProtocolChecksum(v31, v15, v41);
          v19 = IppPacketizeDatagramsForHeaderBuild(v41);
        }
      }
    }
LABEL_33:
    if ( CompartmentById )
      IppDereferenceCompartment((PVOID)CompartmentById);
    goto LABEL_35;
  }
  if ( byte_1C0221743 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"control header-include header (IPNG)");
  return 3221225626LL;
}

/*
 * XREFs of IppInspectBuildHeaders @ 0x1C017A9A0
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessSessionState @ 0x1C0031530 (IppProcessSessionState.c)
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 *     IppGetNextHopFromPath @ 0x1C0068974 (IppGetNextHopFromPath.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C008C4A8 (IppCleanupSendState.c)
 *     IppProcessAncillaryData @ 0x1C00AADF4 (IppProcessAncillaryData.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     NlppNextHopAddressType @ 0x1C01357E0 (NlppNextHopAddressType.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C017A2C8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppGetBasicHeaderLength @ 0x1C017A534 (IppGetBasicHeaderLength.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C017B114 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessDefaults @ 0x1C017B350 (IppProcessDefaults.c)
 *     IppRebuildUpperLayerProtocolChecksum @ 0x1C017B5E0 (IppRebuildUpperLayerProtocolChecksum.c)
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        ULONG a2,
        int a3,
        _DWORD *a4,
        _SLIST_ENTRY *Src,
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
  _SLIST_ENTRY *v22; // rax
  __int64 v23; // r8
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v26; // rax
  _SLIST_ENTRY v27; // xmm1
  int *CompartmentById; // r14
  _SLIST_ENTRY *v29; // rcx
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
  _SLIST_ENTRY v41[21]; // [rsp+160h] [rbp+60h] BYREF

  LODWORD(v34) = a2;
  v33 = a2;
  v35 = a9;
  v38 = a4;
  memset(v41, 0, 0x148uLL);
  v14 = *((_BYTE *)&v41[5].Next + 8);
  v15 = &Ipv4Global;
  LOBYTE(v41[11].Next) = 16;
  v39[0] = 0LL;
  v39[1] = 0LL;
  if ( a3 )
    v15 = &Ipv6Global;
  *(_QWORD *)(a1 + 160) = 0LL;
  HIDWORD(v41[2].Next) = -1;
  *((_DWORD *)&v41[6].Next + 3) = -1;
  *((_DWORD *)&v41[2].Next + 2) = 255;
  *((_QWORD *)&v41[0].Next + 1) = a1;
  *((_BYTE *)&v41[5].Next + 8) = (v14 ^ (2 * a7)) & 4 ^ v14;
  BYTE1(v41[11].Next) = BYTE1(v41[11].Next) & 0xB7 | 0x40;
  BYTE2(v41[11].Next) ^= (BYTE2(v41[11].Next) ^ (2 * a7)) & 0x40;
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
        *((_QWORD *)&v41[0].Next + 1) = 0LL;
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
  v34 = *(_QWORD *)(*((_QWORD *)&v41[0].Next + 1) + 8LL);
  v37 = 0LL;
  if ( !BasicHeaderLength || BasicHeaderLength > v33 )
    goto LABEL_17;
  v36 = 1uLL;
  v22 = (_SLIST_ENTRY *)ExAllocatePool3(64LL, BasicHeaderLength, 1735290953LL, &v36, 1);
  v41[4].Next = v22;
  if ( v22 )
  {
    RtlCopyMdlToBuffer(*(_QWORD *)(v34 + 32), *(unsigned int *)(v34 + 40), v22, v21, &v37);
    LOBYTE(v41[11].Next) |= 2u;
    *((_DWORD *)&v41[2].Next + 3) = v21;
    if ( v15 == &Ipv4Global )
    {
      Next = v41[4].Next;
      *((_DWORD *)&v41[4].Next->Next + 3) = *a4;
      LODWORD(Next[1].Next) = Src->Next;
      *((_BYTE *)&Next->Next + 9) = a6;
    }
    else
    {
      v26 = v41[4].Next;
      *(_SLIST_ENTRY *)((char *)v41[4].Next + 8) = *(_SLIST_ENTRY *)a4;
      v27 = *Src;
      BYTE6(v26->Next) = a6;
      *(_SLIST_ENTRY *)((char *)v26 + 24) = v27;
    }
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), v33);
LABEL_22:
    memmove(&v41[14], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
    v41[15].Next = Src;
    CompartmentById = (int *)IppFindCompartmentById((__int64)v15, 1);
    v39[2] = a4;
    v19 = IppFindOrSpoofLocalAddressForRawSend(
            (__int64)v15,
            CompartmentById,
            (__int64)v39,
            (IN6_ADDR *)Src,
            (__int64)v41);
    if ( v19 >= 0 )
    {
      if ( !a10 || (v19 = IppProcessAncillaryData(v15, v35, a10, 1, (__int64)v41), v19 >= 0) )
      {
        if ( !a8 || (v19 = IppProcessSessionState((__int64)v15, a8, (__int64)v41), v19 >= 0) )
        {
          v29 = v41[13].Next;
          LODWORD(v41[2].Next) = a6;
          if ( !v41[13].Next )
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
            LOBYTE(v41[11].Next) |= 0x20u;
            *((_QWORD *)&v41[12].Next + 1) = v40[15];
            v41[13].Next = (_SLIST_ENTRY *)IppGetNextHopFromPath((_QWORD *)v40[15]);
            v29 = v41[13].Next;
            if ( !v41[13].Next )
            {
              v19 = -1073741275;
              goto LABEL_33;
            }
            LOBYTE(v41[11].Next) |= 0x80u;
          }
          v41[12].Next = **(_SLIST_ENTRY ***)(*((_QWORD *)&v41[13].Next + 1) + 8LL);
          *((_DWORD *)&v41[15].Next + 2) = NlppNextHopAddressType(v29);
          IppProcessDefaults(v30, 0LL, a6, v41);
          LOBYTE(v31) = a6;
          IppRebuildUpperLayerProtocolChecksum(v31, v15, v41);
          v19 = IppPacketizeDatagramsForHeaderBuild(v41);
        }
      }
    }
LABEL_33:
    if ( CompartmentById )
      IppDereferenceCompartment(CompartmentById);
    goto LABEL_35;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"control header-include header (IPNG)");
  return 3221225626LL;
}

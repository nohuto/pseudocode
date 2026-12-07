/*
 * XREFs of IppInspectBuildHeaders
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppCleanupSendState
 *     IppCompleteAndFreePacketList
 *     IppDereferenceCompartment
 *     IppFindCompartmentById
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppGetBasicHeaderLength
 *     IppGetNextHopFromPath
 *     IppJoinPath
 *     IppPacketizeDatagramsForHeaderBuild
 *     IppProcessAncillaryData
 *     IppProcessDefaults
 *     IppProcessSessionState
 *     IppRebuildUpperLayerProtocolChecksum
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     NlppNextHopAddressType
 */

__int64 __fastcall IppInspectBuildHeaders(
        __int64 a1,
        ULONG a2,
        int a3,
        _DWORD *a4,
        const IN6_ADDR *Src,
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
  PVOID v22; // rax
  __int64 v23; // r8
  __int64 v25; // rcx
  __int64 v26; // rax
  IN6_ADDR v27; // xmm1
  volatile signed __int32 *CompartmentById; // r14
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  _BYTE v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h]
  _QWORD *v34; // [rsp+78h] [rbp-88h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v37; // [rsp+98h] [rbp-68h]
  _QWORD v38[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v39[20]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v40[42]; // [rsp+160h] [rbp+60h] BYREF

  LODWORD(v33) = a2;
  v32 = a2;
  v34 = a9;
  v37 = a4;
  memset(v40, 0, 0x148uLL);
  v14 = v40[11];
  v15 = &Ipv4Global;
  LOBYTE(v40[22]) = 16;
  v38[0] = 0LL;
  v38[1] = 0LL;
  if ( a3 )
  {
    v15 = &Ipv6Global;
  }
  *(_QWORD *)(a1 + 160) = 0LL;
  HIDWORD(v40[4]) = -1;
  HIDWORD(v40[13]) = -1;
  LODWORD(v40[5]) = 255;
  v40[1] = a1;
  LOBYTE(v40[11]) = (v14 ^ (2 * a7)) & 4 ^ v14;
  BYTE1(v40[22]) = BYTE1(v40[22]) & 0xB7 | 0x40;
  BYTE2(v40[22]) ^= (BYTE2(v40[22]) ^ (2 * a7)) & 0x40;
  v16 = v33;
  ExtendedParameters = 0LL;
  if ( !(_DWORD)v33 )
  {
    if ( a8 && (*(_BYTE *)(a8 + 44) & 1) != 0 )
    {
      v17 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))*((_QWORD *)v15 + 33);
      LOBYTE(v13) = 1;
      v18 = *(_QWORD *)(a1 + 8);
      v31[0] = 0;
      v19 = v17(v18, v13, 0LL, 0LL, 0LL, 0LL, 0LL, v31, &v32, 0LL, 0);
      if ( v19 < 0 )
      {
LABEL_35:
        IppCleanupSendState(v40);
        v40[1] = 0LL;
        IppCompleteAndFreePacketList(v40, 0);
        return (unsigned int)v19;
      }
      if ( !v32 || v31[0] != a6 )
      {
LABEL_17:
        v19 = -1073741811;
        goto LABEL_35;
      }
      NetioRetreatNetBuffer(*(_NET_BUFFER **)(a1 + 8), v32, 0);
      v16 = v32;
    }
    if ( !v16 )
    {
      goto LABEL_22;
    }
  }
  BasicHeaderLength = IppGetBasicHeaderLength(*(_NET_BUFFER **)(a1 + 8), (__int64)v15);
  v21 = BasicHeaderLength;
  v33 = *(_QWORD *)(v40[1] + 8LL);
  v36 = 0LL;
  if ( !BasicHeaderLength || BasicHeaderLength > v32 )
  {
    goto LABEL_17;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v22 = ExAllocatePool3(POOL_FLAG_NON_PAGED, BasicHeaderLength, 'gnpI', &ExtendedParameters, 1u);
  v40[8] = v22;
  if ( v22 )
  {
    RtlCopyMdlToBuffer(*(_QWORD *)(v33 + 32), *(unsigned int *)(v33 + 40), (__int64)v22, v21, (__int64)&v36);
    LOBYTE(v40[22]) |= 2u;
    HIDWORD(v40[5]) = v21;
    if ( v15 == &Ipv4Global )
    {
      v25 = v40[8];
      *(_DWORD *)(v40[8] + 12LL) = *a4;
      *(_DWORD *)(v25 + 16) = *(_DWORD *)Src->u.Byte;
      *(_BYTE *)(v25 + 9) = a6;
    }
    else
    {
      v26 = v40[8];
      *(_OWORD *)(v40[8] + 8LL) = *(_OWORD *)a4;
      v27 = *Src;
      *(_BYTE *)(v26 + 6) = a6;
      *(IN6_ADDR *)(v26 + 24) = v27;
    }
    NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a1 + 8), v32);
LABEL_22:
    memmove(&v40[28], Src, *(unsigned __int16 *)(*((_QWORD *)v15 + 2) + 6LL));
    v40[30] = Src;
    CompartmentById = IppFindCompartmentById((__int64)v15, 1);
    v38[2] = a4;
    v19 = IppFindOrSpoofLocalAddressForRawSend((__int64)v15, (__int64)CompartmentById, (__int64)v38, Src, (__int64)v40);
    if ( v19 >= 0 )
    {
      if ( !a10 || (v19 = IppProcessAncillaryData(v15, v34, a10, 1, (__int64)v40), v19 >= 0) )
      {
        if ( !a8 || (v19 = IppProcessSessionState((__int64)v15, a8, (__int64)v40), v19 >= 0) )
        {
          v29 = (_DWORD *)v40[26];
          LODWORD(v40[4]) = a6;
          if ( !v40[26] )
          {
            memset(v39, 0, 0x98uLL);
            v39[4] = v34;
            v39[11] = v37;
            v39[0] = CompartmentById;
            v39[2] = a8;
            LODWORD(v39[3]) = a10;
            v39[8] = Src;
            v19 = IppJoinPath((__int64)v15, (__int64)v39);
            if ( v19 < 0 )
            {
              goto LABEL_33;
            }
            LOBYTE(v40[22]) |= 0x20u;
            v40[25] = v39[15];
            v40[26] = IppGetNextHopFromPath(v39[15]);
            v29 = (_DWORD *)v40[26];
            if ( !v40[26] )
            {
              v19 = -1073741275;
              goto LABEL_33;
            }
            LOBYTE(v40[22]) |= 0x80u;
          }
          v40[24] = **(_QWORD **)(v40[27] + 8LL);
          LODWORD(v40[31]) = NlppNextHopAddressType(v29);
          IppProcessDefaults(v30, 0, a6, (__int64)v40);
          IppRebuildUpperLayerProtocolChecksum(a6, (__int64)v15, (__int64)v40);
          v19 = IppPacketizeDatagramsForHeaderBuild((__int64)v40);
        }
      }
    }
LABEL_33:
    if ( CompartmentById )
    {
      IppDereferenceCompartment((PVOID)CompartmentById);
    }
    goto LABEL_35;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v23,
      L"control header-include header (IPNG)");
  }
  return 3221225626LL;
}

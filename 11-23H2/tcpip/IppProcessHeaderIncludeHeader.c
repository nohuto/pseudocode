/*
 * XREFs of IppProcessHeaderIncludeHeader @ 0x1C0189B24
 * Callers:
 *     IppProcessRawData @ 0x1C0083208 (IppProcessRawData.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppCopyNetBufferListInfo @ 0x1C00ACCD0 (IppCopyNetBufferListInfo.c)
 *     IppGetCompartment @ 0x1C00B9F98 (IppGetCompartment.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01889E8 (IppFindOrSpoofLocalAddressForRawSend.c)
 */

__int64 __fastcall IppProcessHeaderIncludeHeader(int *a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *Compartment; // rax
  volatile signed __int32 *v7; // r15
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // esi
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rbp
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = 0LL;
  NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 44));
  Compartment = IppGetCompartment((__int64)a1, a2 + 152);
  v7 = Compartment;
  if ( !Compartment )
    return 3221226011LL;
  v9 = IppFindOrSpoofLocalAddressForRawSend((__int64)a1, Compartment, a2 + 112, *(IN6_ADDR **)(a2 + 144), a3);
  if ( v9 < 0 )
    goto LABEL_22;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 208);
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a3 + 216);
  if ( (*(_BYTE *)(a3 + 177) & 8) == 0 )
    goto LABEL_22;
  v12 = *(unsigned __int16 *)(a2 + 56);
  if ( (unsigned int)v12 <= 0x29 )
  {
    v13 = 0x20000000050LL;
    if ( _bittest64(&v13, v12) )
      goto LABEL_14;
  }
  v14 = 0;
  if ( a1 == &Ipv4Global )
  {
    if ( (_DWORD)v12 == 17 )
    {
      v14 = 8;
LABEL_12:
      NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v14);
      goto LABEL_13;
    }
    if ( (_DWORD)v12 == 1 )
    {
      v14 = 4;
      goto LABEL_12;
    }
  }
LABEL_13:
  v15 = NetioAllocateAndReferenceCloneNetBufferList(*(_QWORD *)(a3 + 8), 0LL, v10, v11);
  v17 = v15;
  if ( !v15 )
  {
LABEL_14:
    v9 = -1073741285;
    goto LABEL_22;
  }
  if ( v14 )
  {
    v9 = NetioRetreatNetBufferList(v15, v14, *(unsigned int *)(a3 + 44), v16);
    if ( v9 < 0 )
    {
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v18,
          L"retreat partial transport header (IPNG)");
      NetioDereferenceNetBufferList(v17, 0LL);
      goto LABEL_22;
    }
    NetioRetreatNetBufferList(*(_QWORD *)(a3 + 8), v14, 0LL, v19);
    RtlCopyMdlToMdl(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 8LL),
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL),
      *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v17 + 8) + 16LL),
      v14,
      &v20);
  }
  IppCopyNetBufferListInfo(v17, *(_QWORD *)(a3 + 8));
  NetioDereferenceNetBufferList(*(_QWORD *)(a3 + 8), 0LL);
  *(_QWORD *)(a3 + 8) = v17;
LABEL_22:
  IppDereferenceCompartment((PVOID)v7);
  return (unsigned int)v9;
}

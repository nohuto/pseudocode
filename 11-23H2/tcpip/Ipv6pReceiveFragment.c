/*
 * XREFs of Ipv6pReceiveFragment @ 0x1C01B8A90
 * Callers:
 *     Ipv6pReceiveFragmentList @ 0x1C01B93C0 (Ipv6pReceiveFragmentList.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     IppSendError @ 0x1C0040A60 (IppSendError.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectFragmentIn @ 0x1C015D014 (IppInspectFragmentIn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppCheckReassemblyQuota @ 0x1C019C448 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C019C52C (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C019C7B8 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C019CA58 (IppIncreaseReassemblySize.c)
 *     IppReassemblyFindLocation @ 0x1C019CD20 (IppReassemblyFindLocation.c)
 *     IppReassemblyInsertFragment @ 0x1C019CF08 (IppReassemblyInsertFragment.c)
 *     IPsecVerifyFragment @ 0x1C01A40BC (IPsecVerifyFragment.c)
 *     Ipv6pFragmentLookup @ 0x1C01B808C (Ipv6pFragmentLookup.c)
 *     Ipv6pReassembleDatagram @ 0x1C01B8360 (Ipv6pReassembleDatagram.c)
 */

void __fastcall Ipv6pReceiveFragment(__int64 a1)
{
  __int64 v1; // r15
  bool v2; // zf
  __int64 v4; // r13
  __int64 v5; // r14
  __int64 LockArray_high; // rcx
  __int64 v7; // rsi
  unsigned int v8; // eax
  int v9; // esi
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v11; // r12
  __int16 v12; // ax
  __int16 v13; // bx
  __int16 v14; // r15
  _DWORD *v15; // rax
  unsigned int *v16; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rax
  KIRQL v18; // r15
  __int64 v19; // rbx
  __int64 v20; // r8
  unsigned int v21; // edx
  unsigned int v22; // ecx
  int v23; // eax
  int v24; // ecx
  int v25; // edx
  unsigned __int16 v26; // cx
  int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // eax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  __int64 Pool3; // rax
  __int64 v33; // r8
  unsigned int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // r10
  _WORD *v38; // rcx
  __int16 v39; // ax
  __int64 v40; // rax
  __int64 v41; // r8
  __int16 v42; // cx
  __int64 v43; // rax
  int v44; // [rsp+28h] [rbp-61h]
  __int64 v45; // [rsp+60h] [rbp-29h]
  __int64 *Location; // [rsp+60h] [rbp-29h]
  unsigned int *v47; // [rsp+68h] [rbp-21h]
  __int64 v48; // [rsp+70h] [rbp-19h] BYREF
  _DWORD *v49; // [rsp+78h] [rbp-11h]
  __int64 v50; // [rsp+80h] [rbp-9h]
  _OWORD v51[5]; // [rsp+88h] [rbp-1h] BYREF
  PVOID P; // [rsp+F0h] [rbp+67h] BYREF
  unsigned __int16 v53; // [rsp+F8h] [rbp+6Fh]
  __int64 v54; // [rsp+100h] [rbp+77h] BYREF
  __int64 *v55; // [rsp+108h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = (*(_BYTE *)(a1 + 176) & 4) == 0;
  v45 = v1;
  LOBYTE(P) = 0;
  v4 = *(_QWORD *)(v1 + 8);
  v48 = 0LL;
  v51[0] = 0LL;
  LODWORD(v54) = 16;
  if ( !v2 )
  {
    *(_DWORD *)(v1 + 140) = -1073741250;
    return;
  }
  v55 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
  v5 = *(_QWORD *)(*v55 + 40);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_QWORD *)(v5 + 20232) + 192 * LockArray_high;
  v49 = *(_DWORD **)(v55[114] + 8 * LockArray_high);
  ++*v49;
  v50 = v7;
  ++*(_DWORD *)(v7 + 132);
  if ( (*(_BYTE *)(a1 + 177) & 4) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 48);
    v9 = 15;
LABEL_5:
    v44 = _byteswap_ulong(v8);
LABEL_6:
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, v44, 0);
    goto LABEL_54;
  }
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v4, 8u, 0LL, 1u, 0);
  v11 = DataBuffer;
  if ( !DataBuffer )
  {
    v9 = 3;
    if ( *(_DWORD *)(v4 + 24) < 8u )
    {
      v44 = 0x4000000;
      goto LABEL_6;
    }
LABEL_54:
    ++v49[2];
    ++*(_DWORD *)(v50 + 140);
    goto LABEL_74;
  }
  if ( !*DataBuffer )
  {
    v9 = 7;
    IppSendError(0, (__int64)&Ipv6Global, a1, 4, 1, _byteswap_ulong(*(_DWORD *)(a1 + 48)), 0);
    goto LABEL_54;
  }
  v12 = *((_WORD *)DataBuffer + 1);
  v13 = __ROR2__(v12 & 0xF8FF, 8);
  v53 = v13;
  if ( !*(_DWORD *)(v5 + 22428) && (v13 || (v12 & 0x100) != 0) )
  {
    v9 = 1;
    goto LABEL_54;
  }
  if ( (int)IppInspectFragmentIn(
              41,
              *(_QWORD *)(a1 + 256),
              *(_QWORD *)(a1 + 208),
              *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 216) + 24LL),
              *(_BYTE *)(a1 + 16) & 1,
              *(_DWORD *)(a1 + 48),
              *((_DWORD *)v11 + 1),
              v13,
              *(_DWORD *)(v4 + 24) - 8,
              v1) >= 1 )
  {
    v9 = 2;
    goto LABEL_54;
  }
  v14 = *(_WORD *)(a1 + 48);
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v4, 8u);
  *(_DWORD *)(a1 + 48) += 8;
  if ( !v13 && !_bittest16((const signed __int16 *)v11 + 1, 8u) )
  {
    *(_BYTE *)(a1 + 179) |= 1u;
    v15 = v49;
    *(_WORD *)(a1 + 282) = v14;
    ++v15[1];
    ++*(_DWORD *)(v7 + 136);
    *(_DWORD *)(a1 + 44) = *v11;
    return;
  }
  v16 = *(unsigned int **)(a1 + 272);
  v47 = v16;
  v17 = Ipv6pFragmentLookup(v55, *((_DWORD *)v11 + 1), v16, (KIRQL *)&P);
  v18 = (unsigned __int8)P;
  v19 = (__int64)v17;
  if ( v17 )
  {
    if ( LODWORD(v17[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
      LODWORD(v17[8].Linkage.Blink) = 0;
  }
  else
  {
    v19 = IppCreateInReassemblySet(
            (PKSPIN_LOCK)(v5 + 22320),
            *(void **)(a1 + 272),
            (__int64)v55,
            *((unsigned int *)v11 + 1),
            (KIRQL)P);
    if ( !v19 )
    {
      v9 = 3;
      if ( byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v20,
          L"IPv6 reassembly structure (IPNG)");
      goto LABEL_54;
    }
    *(_DWORD *)(v19 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v45, *(_QWORD *)(v19 + 208)) < 0 && (byte_1C022270D & 0x10) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      *((_DWORD *)v55 + 2),
      23);
  v21 = *(_DWORD *)(v19 + 184) | *(_DWORD *)(v45 + 136) & 0xFFF00003;
  *(_DWORD *)(v19 + 184) = v21;
  v22 = *v16;
  v9 = 3;
  v23 = 1 << ((v22 >> 12) & 3);
  v24 = v53;
  *(_DWORD *)(v19 + 184) = v21 | v23;
  if ( (unsigned int)(*(_DWORD *)(v4 + 24) + v24) > 0xFFFF )
  {
    v9 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (_DWORD *)v19);
    v8 = *(_DWORD *)(a1 + 48) - 6;
    goto LABEL_5;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)(v19 + 192), v45, *(_DWORD *)(v5 + 24), v47 + 2, v47 + 6) < 0 )
  {
    v9 = 8;
LABEL_36:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (_DWORD *)v19);
LABEL_74:
    if ( (byte_1C022270E & 8) != 0 )
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_DROP,
        &MICROSOFT_TCPIP_PROVIDER,
        v9,
        2,
        *((_DWORD *)v55 + 2));
    v43 = *(_QWORD *)(a1 + 8);
    if ( v43 )
      *(_DWORD *)(v43 + 140) = -1073741285;
    goto LABEL_78;
  }
  v25 = *(_DWORD *)(v4 + 24);
  v26 = v53;
  if ( v25 )
  {
    if ( (*((_WORD *)v11 + 1) & 0x100) != 0 )
    {
      if ( (v25 & 7) != 0 )
      {
        v9 = 6;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (_DWORD *)v19);
        IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, 0x4000000, 0);
        goto LABEL_54;
      }
      v34 = *(_DWORD *)(v19 + 140);
      if ( v34 == -1 || v25 + (unsigned int)v53 <= v34 )
        goto LABEL_47;
LABEL_59:
      v9 = 11;
      goto LABEL_36;
    }
  }
  else if ( v53 || (*((_WORD *)v11 + 1) & 0x100) != 0 )
  {
    v9 = 9;
    goto LABEL_36;
  }
  v27 = *(_DWORD *)(v19 + 140);
  v28 = v53 + v25;
  if ( v27 == -1 )
  {
    v29 = *(unsigned __int16 *)(v19 + 84);
    *(_DWORD *)(v19 + 140) = v28;
    if ( v29 <= v28 && *(unsigned __int16 *)(v19 + 86) <= v28 )
      goto LABEL_47;
    goto LABEL_59;
  }
  if ( v28 != v27 )
  {
    v9 = 10;
    goto LABEL_36;
  }
LABEL_47:
  Location = (__int64 *)IppReassemblyFindLocation(v5, v19, v26, *(_WORD *)(v4 + 24), v18, &v54);
  if ( !Location )
  {
    v9 = v54;
    goto LABEL_74;
  }
  v54 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v30 = v54 + 16;
  if ( (unsigned __int64)v54 >= 0xFFFFFFFFFFFFFFF0uLL )
    goto LABEL_53;
  v31 = v30 + *(unsigned int *)(v4 + 24);
  if ( v31 < v30 )
    goto LABEL_53;
  v51[0] = 1uLL;
  Pool3 = ExAllocatePool3(66LL, v31, 1701990473LL, v51, 1);
  P = (PVOID)Pool3;
  if ( !Pool3 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v33,
        L"shim for IPv6 reassembly (IPNG)");
LABEL_53:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (_DWORD *)v19);
    goto LABEL_54;
  }
  v35 = *(unsigned int *)(v4 + 24);
  v36 = v54 + 16;
  *(_WORD *)(Pool3 + 26) = 0;
  v37 = Pool3 + v36;
  *(_DWORD *)(Pool3 + 56) = v35;
  v54 = v37;
  *(_QWORD *)(Pool3 + 16) = 0LL;
  *(_DWORD *)(Pool3 + 60) = v37 & 0xFFF;
  *(_WORD *)(Pool3 + 24) = 8 * ((((unsigned __int64)(v37 & 0xFFF) + v35 + 4095) >> 12) + 6);
  *(_QWORD *)(Pool3 + 48) = v37 & 0xFFFFFFFFFFFFF000uLL;
  MmBuildMdlForNonPagedPool((PMDL)(Pool3 + 16));
  v38 = P;
  *((_WORD *)P + 4) = *(_WORD *)(v4 + 24);
  v38[5] = v53;
  *(_QWORD *)v38 = 0LL;
  if ( Location == (__int64 *)(v19 + 96) )
  {
    *(_BYTE *)(v19 + 190) = *v11;
    *(_DWORD *)(v19 + 224) = *(unsigned __int16 *)(v5 + 40) + (unsigned __int16)__ROR2__(*((_WORD *)v47 + 2), 8);
    *(_DWORD *)(v19 + 216) = *(_DWORD *)(a1 + 308);
    *(_BYTE *)(v19 + 220) = *(_BYTE *)(a1 + 304);
    v39 = *(_WORD *)(a1 + 48) - 48;
    *(_WORD *)(v19 + 136) = v39;
    if ( v39 )
    {
      v51[0] = 1uLL;
      v40 = ExAllocatePool3(64LL, *(unsigned __int16 *)(v19 + 136), 1701990473LL, v51, 1);
      *(_QWORD *)(v19 + 128) = v40;
      if ( !v40 )
      {
        if ( byte_1C0222703 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v41,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (_DWORD *)v19);
        ExFreePoolWithTag(P, 0);
        goto LABEL_54;
      }
      IppIncreaseReassemblySize(v5 + 22320, v19, *(unsigned __int16 *)(v19 + 136), *(unsigned __int16 *)(v19 + 136));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v4 + 32),
        (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        *(_QWORD *)(v19 + 128),
        *(unsigned __int16 *)(v19 + 136),
        &v48);
      v42 = *(_WORD *)(a1 + 282);
    }
    else
    {
      v42 = 6;
    }
    *(_WORD *)(v19 + 188) = v42;
    *(_QWORD *)(v19 + 144) = **(_QWORD **)(a1 + 272);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), v54, *(unsigned int *)(v4 + 24), &v48);
  IppReassemblyInsertFragment(v19, Location, (__int64)P);
  IppIncreaseReassemblySize(v5 + 22320, v19, *(_DWORD *)(v4 + 24) + 256, *(_DWORD *)(v4 + 24));
  if ( *(unsigned __int16 *)(v19 + 84) == *(_DWORD *)(v19 + 140) )
    Ipv6pReassembleDatagram(a1, v19, v18);
  else
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v5 + 22320), v19, v18);
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_78:
  *(_DWORD *)(a1 + 44) = 59;
}

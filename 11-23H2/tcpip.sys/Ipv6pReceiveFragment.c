/*
 * XREFs of Ipv6pReceiveFragment
 * Callers:
 *     Ipv6pReceiveFragmentList
 * Callees:
 *     IppCheckReassemblyQuota
 *     IppCreateInReassemblySet
 *     IppDeleteFromReassemblySet
 *     IppIncreaseReassemblySize
 *     IppInspectFragmentIn
 *     IppReassemblyFindLocation
 *     IppReassemblyInsertFragment
 *     IppSendError
 *     IPsecVerifyFragment
 *     Ipv6pFragmentLookup
 *     Ipv6pReassembleDatagram
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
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
  KSPIN_LOCK *v19; // rbx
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
  SIZE_T v31; // rdx
  char *v32; // rax
  __int64 v33; // r8
  unsigned int v34; // r8d
  __int64 v35; // r9
  __int64 v36; // r10
  __int64 v37; // r10
  _WORD *v38; // rcx
  __int16 v39; // ax
  PVOID v40; // rax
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
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+88h] [rbp-1h] BYREF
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
  ExtendedParameters = 0LL;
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
              *(unsigned int **)(a1 + 256),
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
  NetioAdvanceNetBuffer((_NET_BUFFER *)v4, 8u);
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
  v19 = (KSPIN_LOCK *)v17;
  if ( v17 )
  {
    if ( LODWORD(v17[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
    {
      LODWORD(v17[8].Linkage.Blink) = 0;
    }
  }
  else
  {
    v19 = IppCreateInReassemblySet((PKSPIN_LOCK)(v5 + 22320), *(void **)(a1 + 272), v55, *((_DWORD *)v11 + 1), (KIRQL)P);
    if ( !v19 )
    {
      v9 = 3;
      if ( unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v20,
          L"IPv6 reassembly structure (IPNG)");
      }
      goto LABEL_54;
    }
    *((_DWORD *)v19 + 50) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
  }
  if ( (int)WfpTransferReassemblyContextForFragments(v45, v19[26]) < 0 && (unk_1C022270D & 0x10) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_REASSEMBLY_WFP,
      &MICROSOFT_TCPIP_PROVIDER,
      1,
      *((_DWORD *)v55 + 2),
      23);
  }
  v21 = *((_DWORD *)v19 + 46) | *(_DWORD *)(v45 + 136) & 0xFFF00003;
  *((_DWORD *)v19 + 46) = v21;
  v22 = *v16;
  v9 = 3;
  v23 = 1 << ((v22 >> 12) & 3);
  v24 = v53;
  *((_DWORD *)v19 + 46) = v21 | v23;
  if ( (unsigned int)(*(_DWORD *)(v4 + 24) + v24) > 0xFFFF )
  {
    v9 = 5;
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (__int64)v19, v18);
    v8 = *(_DWORD *)(a1 + 48) - 6;
    goto LABEL_5;
  }
  if ( (int)IPsecVerifyFragment((__int64 *)v19 + 24, v45, *(_DWORD *)(v5 + 24), v47 + 2, v47 + 6) < 0 )
  {
    v9 = 8;
LABEL_36:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (__int64)v19, v18);
LABEL_74:
    if ( (unk_1C022270E & 8) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_REASSEMBLY_DROP,
        &MICROSOFT_TCPIP_PROVIDER,
        v9,
        2,
        *((_DWORD *)v55 + 2));
    }
    v43 = *(_QWORD *)(a1 + 8);
    if ( v43 )
    {
      *(_DWORD *)(v43 + 140) = -1073741285;
    }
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
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (__int64)v19, v18);
        IppSendError(0, (__int64)&Ipv6Global, a1, 4, 0, 0x4000000, 0);
        goto LABEL_54;
      }
      v34 = *((_DWORD *)v19 + 35);
      if ( v34 == -1 || v25 + (unsigned int)v53 <= v34 )
      {
        goto LABEL_47;
      }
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
  v27 = *((_DWORD *)v19 + 35);
  v28 = v53 + v25;
  if ( v27 == -1 )
  {
    v29 = *((unsigned __int16 *)v19 + 42);
    *((_DWORD *)v19 + 35) = v28;
    if ( v29 <= v28 && *((unsigned __int16 *)v19 + 43) <= v28 )
    {
      goto LABEL_47;
    }
    goto LABEL_59;
  }
  if ( v28 != v27 )
  {
    v9 = 10;
    goto LABEL_36;
  }
LABEL_47:
  Location = (__int64 *)IppReassemblyFindLocation(v5, (__int64)v19, v26, *(_WORD *)(v4 + 24), v18, &v54);
  if ( !Location )
  {
    v9 = v54;
    goto LABEL_74;
  }
  v54 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v4 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v30 = v54 + 16;
  if ( (unsigned __int64)v54 >= 0xFFFFFFFFFFFFFFF0uLL )
  {
    goto LABEL_53;
  }
  v31 = v30 + *(unsigned int *)(v4 + 24);
  if ( v31 < v30 )
  {
    goto LABEL_53;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v32 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v31, 'erPI', &ExtendedParameters, 1u);
  P = v32;
  if ( !v32 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v33,
        L"shim for IPv6 reassembly (IPNG)");
    }
LABEL_53:
    IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (__int64)v19, v18);
    goto LABEL_54;
  }
  v35 = *(unsigned int *)(v4 + 24);
  v36 = v54 + 16;
  *((_WORD *)v32 + 13) = 0;
  v37 = (__int64)&v32[v36];
  *((_DWORD *)v32 + 14) = v35;
  v54 = v37;
  *((_QWORD *)v32 + 2) = 0LL;
  *((_DWORD *)v32 + 15) = v37 & 0xFFF;
  *((_WORD *)v32 + 12) = 8 * ((((unsigned __int64)(v37 & 0xFFF) + v35 + 4095) >> 12) + 6);
  *((_QWORD *)v32 + 6) = v37 & 0xFFFFFFFFFFFFF000uLL;
  MmBuildMdlForNonPagedPool((PMDL)(v32 + 16));
  v38 = P;
  *((_WORD *)P + 4) = *(_WORD *)(v4 + 24);
  v38[5] = v53;
  *(_QWORD *)v38 = 0LL;
  if ( Location == (__int64 *)(v19 + 12) )
  {
    *((_BYTE *)v19 + 190) = *v11;
    *((_DWORD *)v19 + 56) = *(unsigned __int16 *)(v5 + 40) + (unsigned __int16)__ROR2__(*((_WORD *)v47 + 2), 8);
    *((_DWORD *)v19 + 54) = *(_DWORD *)(a1 + 308);
    *((_BYTE *)v19 + 220) = *(_BYTE *)(a1 + 304);
    v39 = *(_WORD *)(a1 + 48) - 48;
    *((_WORD *)v19 + 68) = v39;
    if ( v39 )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v40 = ExAllocatePool3(POOL_FLAG_NON_PAGED, *((unsigned __int16 *)v19 + 68), 'erPI', &ExtendedParameters, 1u);
      v19[16] = (KSPIN_LOCK)v40;
      if ( !v40 )
      {
        if ( unk_1C0222703 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v41,
            L"IPv6 reassembly unfragmentable data (IPNG)");
        }
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v5 + 22320), (__int64)v19, v18);
        ExFreePoolWithTag(P, 0);
        goto LABEL_54;
      }
      IppIncreaseReassemblySize(
        v5 + 22320,
        (__int64)v19,
        *((unsigned __int16 *)v19 + 68),
        *((unsigned __int16 *)v19 + 68));
      RtlCopyMdlToBuffer(
        *(_QWORD *)(v4 + 32),
        (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(a1 + 48)) + 40LL,
        v19[16],
        *((unsigned __int16 *)v19 + 68),
        (__int64)&v48);
      v42 = *(_WORD *)(a1 + 282);
    }
    else
    {
      v42 = 6;
    }
    *((_WORD *)v19 + 94) = v42;
    v19[18] = **(_QWORD **)(a1 + 272);
  }
  RtlCopyMdlToBuffer(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), v54, *(unsigned int *)(v4 + 24), (__int64)&v48);
  IppReassemblyInsertFragment((__int64)v19, Location, (__int64)P);
  IppIncreaseReassemblySize(v5 + 22320, (__int64)v19, *(_DWORD *)(v4 + 24) + 256, *(_DWORD *)(v4 + 24));
  if ( *((unsigned __int16 *)v19 + 42) == *((_DWORD *)v19 + 35) )
  {
    Ipv6pReassembleDatagram(a1, (__int64)v19, v18);
  }
  else
  {
    IppCheckReassemblyQuota((PKSPIN_LOCK)(v5 + 22320), (__int64)v19, v18);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_78:
  *(_DWORD *)(a1 + 44) = 59;
}

/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C01B19AC
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C01B21A0 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C0040590 (IppSendError.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectFragmentIn @ 0x1C015C454 (IppInspectFragmentIn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppCheckReassemblyQuota @ 0x1C019B6E8 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C019B7CC (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C019BA58 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C019BCF8 (IppIncreaseReassemblySize.c)
 *     IppReassemblyFindLocation @ 0x1C019BFC0 (IppReassemblyFindLocation.c)
 *     IppReassemblyInsertFragment @ 0x1C019C1A8 (IppReassemblyInsertFragment.c)
 *     IPsecVerifyFragment @ 0x1C01A329C (IPsecVerifyFragment.c)
 *     Ipv4pFragmentLookup @ 0x1C01B111C (Ipv4pFragmentLookup.c)
 *     Ipv4pReassembleDatagram @ 0x1C01B12E4 (Ipv4pReassembleDatagram.c)
 */

void __fastcall Ipv4pReceiveFragment(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // r13
  int v4; // esi
  __int64 v5; // r12
  __int64 *v6; // r15
  __int64 v7; // r14
  __int64 LockArray_high; // rcx
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  KIRQL NewIrql; // r15
  __int64 v17; // rbx
  __int64 v18; // rsi
  __int64 v19; // r8
  unsigned int v20; // eax
  unsigned int v21; // r8d
  int v22; // ecx
  unsigned __int16 v23; // dx
  int v24; // ecx
  unsigned __int16 v25; // r10
  int v26; // eax
  unsigned int v27; // ecx
  unsigned int v28; // eax
  unsigned int v29; // edx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  __int64 Pool3; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r11
  __int64 v36; // r11
  _WORD *v37; // rcx
  __int16 v38; // dx
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rax
  char v43; // [rsp+28h] [rbp-51h]
  int v44; // [rsp+30h] [rbp-49h]
  int v45; // [rsp+38h] [rbp-41h]
  int v46; // [rsp+48h] [rbp-31h]
  __int64 v47; // [rsp+50h] [rbp-29h]
  __int64 v48; // [rsp+60h] [rbp-19h]
  __int64 v49; // [rsp+68h] [rbp-11h]
  __int64 *Location; // [rsp+68h] [rbp-11h]
  __int64 v51; // [rsp+70h] [rbp-9h] BYREF
  _DWORD *v52; // [rsp+78h] [rbp-1h]
  _OWORD v53[5]; // [rsp+80h] [rbp+7h] BYREF
  PVOID P; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v55; // [rsp+E8h] [rbp+6Fh]
  __int64 v56; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v57; // [rsp+F8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 8);
  v49 = v1;
  LOBYTE(P) = 0;
  LODWORD(v56) = 16;
  v3 = *(_QWORD *)(v1 + 8);
  v4 = 4;
  v51 = 0LL;
  v53[0] = 0LL;
  if ( (*(_BYTE *)(a1 + 176) & 4) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 272);
    if ( *(_BYTE *)(v5 + 9) != 44 && *(_DWORD *)(a1 + 48) == (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)) )
    {
      v6 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
      v48 = (__int64)v6;
      v7 = *(_QWORD *)(*v6 + 40);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v9 = *(_QWORD *)(v7 + 20232) + 192 * LockArray_high;
      v52 = *(_DWORD **)(v6[114] + 8 * LockArray_high);
      ++*v52;
      v57 = v9;
      ++*(_DWORD *)(v9 + 132);
      if ( !*(_DWORD *)(v7 + 22428) )
      {
        v4 = 1;
LABEL_54:
        ++v52[2];
        ++*(_DWORD *)(v9 + 140);
        goto LABEL_69;
      }
      v10 = *(_QWORD *)(a1 + 216);
      v47 = v1;
      v11 = *(_QWORD *)(a1 + 208);
      v46 = *(_DWORD *)(v3 + 24);
      v45 = *(unsigned __int16 *)(v5 + 4);
      v44 = *(_DWORD *)(a1 + 48);
      v12 = *(_DWORD *)(v10 + 24);
      v13 = *(_QWORD *)(v10 + 8);
      v43 = *(_BYTE *)(a1 + 16) & 1;
      v14 = *(_QWORD *)(a1 + 256);
      v55 = 8 * __ROR2__(*(_WORD *)(v5 + 6) & 0xFF1F, 8);
      if ( (int)IppInspectFragmentIn(0, v14, v11, v13, v12, v43, v44, v45, v55, v46, v47) >= 1 )
      {
        v4 = 2;
        goto LABEL_54;
      }
      v15 = Ipv4pFragmentLookup(v6, *(unsigned __int16 *)(v5 + 4), v5, (KIRQL *)&P);
      NewIrql = (unsigned __int8)P;
      v17 = (__int64)v15;
      if ( v15 )
      {
        if ( BYTE1(v15[6].Linkage.Blink) != *(_BYTE *)(v5 + 9) )
        {
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), v15);
          v20 = *(_DWORD *)(a1 + 48) + 9;
LABEL_15:
          IppSendError(0, (__int64)&Ipv4Global, a1, 12, 0, _byteswap_ulong(v20), 0);
          goto LABEL_53;
        }
        v18 = v48;
        if ( LODWORD(v15[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
          LODWORD(v15[8].Linkage.Blink) = 0;
      }
      else
      {
        v18 = v48;
        v17 = IppCreateInReassemblySet(
                (PKSPIN_LOCK)(v7 + 22320),
                *(void **)(a1 + 272),
                v48,
                *(unsigned __int16 *)(v5 + 4),
                (KIRQL)P);
        if ( !v17 )
        {
          v4 = 3;
          if ( byte_1C0221743 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v19,
              L"IPv4 reassembly structure (IPNG)");
          goto LABEL_53;
        }
        *(_DWORD *)(v17 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
      }
      if ( (int)WfpTransferReassemblyContextForFragments(v49, *(_QWORD *)(v17 + 208)) < 0
        && (byte_1C022174D & 0x10) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_REASSEMBLY_WFP,
          &MICROSOFT_TCPIP_PROVIDER,
          1,
          *(_DWORD *)(v18 + 8),
          2);
      }
      v4 = 3;
      v21 = *(_DWORD *)(v17 + 184) | *(_DWORD *)(v49 + 136) & 0xFFF00003;
      *(_DWORD *)(v17 + 184) = v21;
      v22 = v55;
      *(_DWORD *)(v17 + 184) = v21 | (1 << (*(_BYTE *)(v5 + 1) & 3));
      if ( (_WORD)v22 || *(_WORD *)(v17 + 84) )
        v23 = -21;
      else
        v23 = ~(unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
      if ( *(_DWORD *)(v3 + 24) + v22 > (unsigned int)v23 )
      {
        v4 = 5;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
        v20 = *(_DWORD *)(a1 + 48) + 6;
        goto LABEL_15;
      }
      if ( (int)IPsecVerifyFragment(
                  (__int64 *)(v17 + 192),
                  v49,
                  *(_DWORD *)(v7 + 24),
                  (unsigned int *)(v5 + 12),
                  (unsigned int *)(v5 + 16)) < 0 )
      {
        v4 = 8;
LABEL_30:
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
LABEL_69:
        if ( (byte_1C022174E & 8) != 0 )
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_REASSEMBLY_DROP,
            &MICROSOFT_TCPIP_PROVIDER,
            v4,
            2,
            *(_DWORD *)(v48 + 8));
        v42 = *(_QWORD *)(a1 + 8);
        if ( v42 )
          *(_DWORD *)(v42 + 140) = -1073741285;
        goto LABEL_67;
      }
      v24 = *(_DWORD *)(v3 + 24);
      if ( !v24 )
      {
        v4 = 9;
        goto LABEL_30;
      }
      if ( (*(_BYTE *)(v5 + 6) & 0x20) != 0 )
      {
        if ( (v24 & 7) != 0 )
        {
          v4 = 6;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
          IppSendError(0, (__int64)&Ipv4Global, a1, 12, 0, 0x2000000, 0);
          goto LABEL_53;
        }
        v29 = *(_DWORD *)(v17 + 140);
        if ( v29 == -1 )
        {
          v25 = v55;
          goto LABEL_46;
        }
        v25 = v55;
        if ( v24 + (unsigned int)v55 <= v29 )
        {
LABEL_46:
          Location = (__int64 *)IppReassemblyFindLocation(v7, v17, v25, *(_WORD *)(v3 + 24), NewIrql, &v56);
          if ( !Location )
          {
            v4 = v56;
            goto LABEL_69;
          }
          v56 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v3 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          v30 = v56 + 16;
          if ( (unsigned __int64)v56 < 0xFFFFFFFFFFFFFFF0uLL )
          {
            v31 = v30 + *(unsigned int *)(v3 + 24);
            if ( v31 >= v30 )
            {
              v53[0] = 1uLL;
              Pool3 = ExAllocatePool3(66LL, v31, 1701990473LL, v53, 1);
              P = (PVOID)Pool3;
              if ( Pool3 )
              {
                v34 = *(unsigned int *)(v3 + 24);
                v35 = v56 + 16;
                *(_DWORD *)(Pool3 + 56) = v34;
                v36 = Pool3 + v35;
                v56 = v36;
                *(_QWORD *)(Pool3 + 16) = 0LL;
                *(_DWORD *)(Pool3 + 60) = v36 & 0xFFF;
                *(_WORD *)(Pool3 + 26) = 0;
                *(_WORD *)(Pool3 + 24) = 8 * ((((unsigned __int64)(v36 & 0xFFF) + v34 + 4095) >> 12) + 6);
                *(_QWORD *)(Pool3 + 48) = v36 & 0xFFFFFFFFFFFFF000uLL;
                MmBuildMdlForNonPagedPool((PMDL)(Pool3 + 16));
                v37 = P;
                *((_WORD *)P + 4) = *(_WORD *)(v3 + 24);
                v37[5] = v55;
                *(_QWORD *)v37 = 0LL;
                if ( Location == (__int64 *)(v17 + 96) )
                {
                  *(_BYTE *)(v17 + 190) = *(_BYTE *)(v5 + 9);
                  *(_DWORD *)(v17 + 224) = (unsigned __int16)__ROR2__(*(_WORD *)(v5 + 2), 8);
                  *(_DWORD *)(v17 + 216) = *(_DWORD *)(a1 + 308);
                  *(_BYTE *)(v17 + 220) = *(_BYTE *)(a1 + 304);
                  v38 = (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
                  *(_WORD *)(v17 + 136) = v38 - 20;
                  if ( v38 != 20 )
                  {
                    v53[0] = 1uLL;
                    v39 = ExAllocatePool3(66LL, *(unsigned __int16 *)(v17 + 136), 1701990473LL, v53, 1);
                    *(_QWORD *)(v17 + 128) = v39;
                    if ( !v39 )
                    {
                      if ( byte_1C0221743 < 0 )
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v40,
                          L"IPv4 reassembly unfragmentable data (IPNG)");
                      IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
                      ExFreePoolWithTag(P, 0);
                      goto LABEL_53;
                    }
                    IppIncreaseReassemblySize(
                      v7 + 22320,
                      v17,
                      *(unsigned __int16 *)(v17 + 136),
                      *(unsigned __int16 *)(v17 + 136));
                    RtlCopyMdlToBuffer(
                      *(_QWORD *)(v3 + 32),
                      (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(a1 + 48)) + 20LL,
                      *(_QWORD *)(v17 + 128),
                      *(unsigned __int16 *)(v17 + 136),
                      &v51);
                  }
                  v41 = *(_QWORD *)(a1 + 272);
                  *(_QWORD *)(v17 + 144) = *(_QWORD *)v41;
                  *(_DWORD *)(v17 + 152) = *(_DWORD *)(v41 + 8);
                }
                RtlCopyMdlToBuffer(
                  *(_QWORD *)(v3 + 32),
                  *(unsigned int *)(v3 + 40),
                  v56,
                  *(unsigned int *)(v3 + 24),
                  &v51);
                IppReassemblyInsertFragment(v17, Location, (__int64)P);
                IppIncreaseReassemblySize(v7 + 22320, v17, *(_DWORD *)(v3 + 24) + 256, *(_DWORD *)(v3 + 24));
                if ( *(unsigned __int16 *)(v17 + 84) == *(_DWORD *)(v17 + 140) )
                  Ipv4pReassembleDatagram(a1, v17, NewIrql);
                else
                  IppCheckReassemblyQuota((PKSPIN_LOCK)(v7 + 22320), v17, NewIrql);
                *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741248;
LABEL_67:
                *(_DWORD *)(a1 + 44) = 59;
                return;
              }
              if ( byte_1C0221743 < 0 )
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v33,
                  L"shim for IPv4 reassembly (IPNG)");
            }
          }
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
LABEL_53:
          v9 = v57;
          goto LABEL_54;
        }
      }
      else
      {
        v25 = v55;
        v26 = *(_DWORD *)(v17 + 140);
        v27 = v55 + v24;
        if ( v26 != -1 )
        {
          if ( v27 != v26 )
          {
            v4 = 10;
            goto LABEL_30;
          }
          goto LABEL_46;
        }
        v28 = *(unsigned __int16 *)(v17 + 84);
        *(_DWORD *)(v17 + 140) = v27;
        if ( v28 <= v27 && *(unsigned __int16 *)(v17 + 86) <= v27 )
          goto LABEL_46;
      }
      v4 = 11;
      goto LABEL_30;
    }
  }
  *(_DWORD *)(v1 + 140) = -1073741250;
}

/*
 * XREFs of Ipv4pReceiveFragment @ 0x1C01A52EC
 * Callers:
 *     Ipv4pReceiveFragmentList @ 0x1C01A5AD0 (Ipv4pReceiveFragmentList.c)
 * Callees:
 *     IppSendError @ 0x1C00678B8 (IppSendError.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInspectFragmentIn @ 0x1C014BD70 (IppInspectFragmentIn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     IppCheckReassemblyQuota @ 0x1C018E378 (IppCheckReassemblyQuota.c)
 *     IppCreateInReassemblySet @ 0x1C018E45C (IppCreateInReassemblySet.c)
 *     IppDeleteFromReassemblySet @ 0x1C018E6E8 (IppDeleteFromReassemblySet.c)
 *     IppIncreaseReassemblySize @ 0x1C018E988 (IppIncreaseReassemblySize.c)
 *     IppReassemblyFindLocation @ 0x1C018EC60 (IppReassemblyFindLocation.c)
 *     IppReassemblyInsertFragment @ 0x1C018EE44 (IppReassemblyInsertFragment.c)
 *     IPsecVerifyFragment @ 0x1C01961C4 (IPsecVerifyFragment.c)
 *     Ipv4pFragmentLookup @ 0x1C01A4A5C (Ipv4pFragmentLookup.c)
 *     Ipv4pReassembleDatagram @ 0x1C01A4C24 (Ipv4pReassembleDatagram.c)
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
  unsigned __int16 v21; // dx
  int v22; // ecx
  unsigned __int16 v23; // r10
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // edx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int64 Pool3; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r11
  __int64 v34; // r11
  _WORD *v35; // rcx
  __int16 v36; // dx
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rax
  char v41; // [rsp+28h] [rbp-51h]
  int v42; // [rsp+30h] [rbp-49h]
  int v43; // [rsp+38h] [rbp-41h]
  int v44; // [rsp+48h] [rbp-31h]
  __int64 v45; // [rsp+50h] [rbp-29h]
  __int64 v46; // [rsp+60h] [rbp-19h]
  __int64 v47; // [rsp+68h] [rbp-11h]
  __int64 *Location; // [rsp+68h] [rbp-11h]
  __int64 v49; // [rsp+70h] [rbp-9h] BYREF
  _DWORD *v50; // [rsp+78h] [rbp-1h]
  _OWORD v51[5]; // [rsp+80h] [rbp+7h] BYREF
  PVOID P; // [rsp+E0h] [rbp+67h] BYREF
  unsigned __int16 v53; // [rsp+E8h] [rbp+6Fh]
  __int64 v54; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v55; // [rsp+F8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 8);
  v47 = v1;
  LOBYTE(P) = 0;
  LODWORD(v54) = 16;
  v3 = *(_QWORD *)(v1 + 8);
  v4 = 4;
  v49 = 0LL;
  v51[0] = 0LL;
  if ( (*(_BYTE *)(a1 + 176) & 4) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 272);
    if ( *(_BYTE *)(v5 + 9) != 44 && *(_DWORD *)(a1 + 48) == (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF)) )
    {
      v6 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 8LL);
      v46 = (__int64)v6;
      v7 = *(_QWORD *)(*v6 + 40);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v9 = *(_QWORD *)(v7 + 20232) + 192 * LockArray_high;
      v50 = *(_DWORD **)(v6[113] + 8 * LockArray_high);
      ++*v50;
      v55 = v9;
      ++*(_DWORD *)(v9 + 132);
      if ( !*(_DWORD *)(v7 + 22428) )
      {
        v4 = 1;
LABEL_54:
        ++v50[2];
        ++*(_DWORD *)(v9 + 140);
        goto LABEL_69;
      }
      v10 = *(_QWORD *)(a1 + 216);
      v45 = v1;
      v11 = *(_QWORD *)(a1 + 208);
      v44 = *(_DWORD *)(v3 + 24);
      v43 = *(unsigned __int16 *)(v5 + 4);
      v42 = *(_DWORD *)(a1 + 48);
      v12 = *(_DWORD *)(v10 + 24);
      v13 = *(_QWORD *)(v10 + 8);
      v41 = *(_BYTE *)(a1 + 16) & 1;
      v14 = *(_QWORD *)(a1 + 256);
      v53 = 8 * __ROR2__(*(_WORD *)(v5 + 6) & 0xFF1F, 8);
      if ( (int)IppInspectFragmentIn(0, v14, v11, v13, v12, v41, v42, v43, v53, v44, v45) >= 1 )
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
        v18 = v46;
        if ( LODWORD(v15[8].Linkage.Blink) != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL) )
          LODWORD(v15[8].Linkage.Blink) = 0;
      }
      else
      {
        v18 = v46;
        v17 = IppCreateInReassemblySet(
                (PKSPIN_LOCK)(v7 + 22320),
                *(void **)(a1 + 272),
                v46,
                *(unsigned __int16 *)(v5 + 4),
                (KIRQL)P);
        if ( !v17 )
        {
          v4 = 3;
          if ( byte_1C0219083 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v19,
              L"IPv4 reassembly structure (IPNG)");
          goto LABEL_53;
        }
        *(_DWORD *)(v17 + 200) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 272LL);
      }
      if ( (int)WfpTransferReassemblyContextForFragments(v47, *(_QWORD *)(v17 + 208)) < 0
        && (byte_1C021908D & 0x10) != 0 )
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
      *(_DWORD *)(v17 + 184) |= *(_DWORD *)(v47 + 136) & 0xFFF00003;
      *(_DWORD *)(v17 + 184) |= 1 << (*(_BYTE *)(v5 + 1) & 3);
      if ( v53 || *(_WORD *)(v17 + 84) )
        v21 = -21;
      else
        v21 = ~(unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
      if ( *(_DWORD *)(v3 + 24) + (unsigned int)v53 > v21 )
      {
        v4 = 5;
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
        v20 = *(_DWORD *)(a1 + 48) + 6;
        goto LABEL_15;
      }
      if ( (int)IPsecVerifyFragment(
                  (__int64 *)(v17 + 192),
                  v47,
                  *(_DWORD *)(v7 + 24),
                  (unsigned int *)(v5 + 12),
                  (unsigned int *)(v5 + 16)) < 0 )
      {
        v4 = 8;
LABEL_30:
        IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
LABEL_69:
        if ( (byte_1C021908E & 8) != 0 )
          McTemplateK0qqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_REASSEMBLY_DROP,
            &MICROSOFT_TCPIP_PROVIDER,
            v4,
            2,
            *(_DWORD *)(v46 + 8));
        v40 = *(_QWORD *)(a1 + 8);
        if ( v40 )
          *(_DWORD *)(v40 + 140) = -1073741285;
        goto LABEL_67;
      }
      v22 = *(_DWORD *)(v3 + 24);
      if ( !v22 )
      {
        v4 = 9;
        goto LABEL_30;
      }
      if ( (*(_BYTE *)(v5 + 6) & 0x20) != 0 )
      {
        if ( (v22 & 7) != 0 )
        {
          v4 = 6;
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
          IppSendError(0, (__int64)&Ipv4Global, a1, 12, 0, 0x2000000, 0);
          goto LABEL_53;
        }
        v27 = *(_DWORD *)(v17 + 140);
        if ( v27 == -1 )
        {
          v23 = v53;
          goto LABEL_46;
        }
        v23 = v53;
        if ( v22 + (unsigned int)v53 <= v27 )
        {
LABEL_46:
          Location = (__int64 *)IppReassemblyFindLocation(v7, v17, v23, *(_WORD *)(v3 + 24), NewIrql, &v54);
          if ( !Location )
          {
            v4 = v54;
            goto LABEL_69;
          }
          v54 = (MmSizeOfMdl((PVOID)0xFFF, *(unsigned int *)(v3 + 24)) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          v28 = v54 + 16;
          if ( (unsigned __int64)v54 < 0xFFFFFFFFFFFFFFF0uLL )
          {
            v29 = v28 + *(unsigned int *)(v3 + 24);
            if ( v29 >= v28 )
            {
              v51[0] = 1uLL;
              Pool3 = ExAllocatePool3(66LL, v29, 1701990473LL, v51, 1);
              P = (PVOID)Pool3;
              if ( Pool3 )
              {
                v32 = *(unsigned int *)(v3 + 24);
                v33 = v54 + 16;
                *(_DWORD *)(Pool3 + 56) = v32;
                v34 = Pool3 + v33;
                v54 = v34;
                *(_QWORD *)(Pool3 + 16) = 0LL;
                *(_DWORD *)(Pool3 + 60) = v34 & 0xFFF;
                *(_WORD *)(Pool3 + 26) = 0;
                *(_WORD *)(Pool3 + 24) = 8 * ((((unsigned __int64)(v34 & 0xFFF) + v32 + 4095) >> 12) + 6);
                *(_QWORD *)(Pool3 + 48) = v34 & 0xFFFFFFFFFFFFF000uLL;
                MmBuildMdlForNonPagedPool((PMDL)(Pool3 + 16));
                v35 = P;
                *((_WORD *)P + 4) = *(_WORD *)(v3 + 24);
                v35[5] = v53;
                *(_QWORD *)v35 = 0LL;
                if ( Location == (__int64 *)(v17 + 96) )
                {
                  *(_BYTE *)(v17 + 190) = *(_BYTE *)(v5 + 9);
                  *(_DWORD *)(v17 + 224) = (unsigned __int16)__ROR2__(*(_WORD *)(v5 + 2), 8);
                  *(_DWORD *)(v17 + 216) = *(_DWORD *)(a1 + 308);
                  *(_BYTE *)(v17 + 220) = *(_BYTE *)(a1 + 304);
                  v36 = (unsigned __int8)(4 * (*(_BYTE *)v5 & 0xF));
                  *(_WORD *)(v17 + 136) = v36 - 20;
                  if ( v36 != 20 )
                  {
                    v51[0] = 1uLL;
                    v37 = ExAllocatePool3(66LL, *(unsigned __int16 *)(v17 + 136), 1701990473LL, v51, 1);
                    *(_QWORD *)(v17 + 128) = v37;
                    if ( !v37 )
                    {
                      if ( byte_1C0219083 < 0 )
                        McTemplateK0z_EtwWriteTransfer(
                          MICROSOFT_TCPIP_PROVIDER_Context,
                          &TCPIP_MEMORY_FAILURES,
                          v38,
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
                      &v49);
                  }
                  v39 = *(_QWORD *)(a1 + 272);
                  *(_QWORD *)(v17 + 144) = *(_QWORD *)v39;
                  *(_DWORD *)(v17 + 152) = *(_DWORD *)(v39 + 8);
                }
                RtlCopyMdlToBuffer(
                  *(_QWORD *)(v3 + 32),
                  *(unsigned int *)(v3 + 40),
                  v54,
                  *(unsigned int *)(v3 + 24),
                  &v49);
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
              if ( byte_1C0219083 < 0 )
                McTemplateK0z_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  &TCPIP_MEMORY_FAILURES,
                  v31,
                  L"shim for IPv4 reassembly (IPNG)");
            }
          }
          IppDeleteFromReassemblySet((KSPIN_LOCK *)(v7 + 22320), (_DWORD *)v17);
LABEL_53:
          v9 = v55;
          goto LABEL_54;
        }
      }
      else
      {
        v23 = v53;
        v24 = *(_DWORD *)(v17 + 140);
        v25 = v53 + v22;
        if ( v24 != -1 )
        {
          if ( v25 != v24 )
          {
            v4 = 10;
            goto LABEL_30;
          }
          goto LABEL_46;
        }
        v26 = *(unsigned __int16 *)(v17 + 84);
        *(_DWORD *)(v17 + 140) = v25;
        if ( v26 <= v25 && *(unsigned __int16 *)(v17 + 86) <= v25 )
          goto LABEL_46;
      }
      v4 = 11;
      goto LABEL_30;
    }
  }
  *(_DWORD *)(v1 + 140) = -1073741250;
}

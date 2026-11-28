/*
 * XREFs of ProcessInboundTransportLayerClassify @ 0x1C00B6E58
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WfpReportInetAction @ 0x1C005DB24 (WfpReportInetAction.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00AFAD8 (TlShimCacheMatchedFilterList.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C015A80C (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     WfpBufferCopy @ 0x1C017C180 (WfpBufferCopy.c)
 *     IPsecPopulateAleDiscardState @ 0x1C01A2DA0 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C01A3C04 (WfpCacheIpsecStateOnDiscard.c)
 *     IPSecCheckInboundContextVerified @ 0x1C025668E (IPSecCheckInboundContextVerified.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C02566A2 (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall ProcessInboundTransportLayerClassify(
        unsigned __int16 a1,
        __int64 a2,
        int a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  unsigned int v19; // esi
  __int16 v20; // r10
  __int64 v21; // r9
  _DWORD *v22; // rdx
  unsigned __int16 v23; // r15
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // r14d
  int v27; // eax
  _QWORD *v28; // rax
  __int64 v29; // r12
  int v30; // r14d
  int v31; // eax
  unsigned int v32; // r14d
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // rax
  unsigned int *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v50; // rdx
  char v51; // cl
  __int64 v52; // [rsp+28h] [rbp-D8h]
  int v55; // [rsp+54h] [rbp-ACh]
  int v56; // [rsp+58h] [rbp-A8h]
  _DWORD v57[2]; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  __int64 v59[2]; // [rsp+78h] [rbp-88h] BYREF
  _WORD v60[2]; // [rsp+88h] [rbp-78h] BYREF
  int v61; // [rsp+8Ch] [rbp-74h]
  _DWORD *v62; // [rsp+90h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v64[3]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v65[38]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v66[2]; // [rsp+178h] [rbp+78h] BYREF
  __int128 v67; // [rsp+188h] [rbp+88h]
  __int64 v68; // [rsp+198h] [rbp+98h]

  LODWORD(v68) = 0;
  v19 = a1;
  v59[1] = (__int64)v59;
  v59[0] = (__int64)v59;
  v20 = a4;
  v21 = a16;
  *(_QWORD *)(a15 + 8) = v64;
  v22 = a14;
  v56 = a3;
  v60[1] = 0;
  v57[1] = 0;
  v60[0] = a1;
  v61 = 15;
  v62 = a14;
  v64[0] = (unsigned __int64)a2;
  *(_OWORD *)v66 = 0LL;
  v67 = 0LL;
  memset(&v64[1], 0, 32);
  if ( a17 )
    *(_QWORD *)(a15 + 384) = a17 + 16;
  if ( a2 && (*(_DWORD *)(a2 + 40) == 6 && (*(_DWORD *)(a2 + 48) & 0x10) == 0 || !*(_BYTE *)(a2 + 618)) )
    *(_QWORD *)(a15 + 512) = v59;
  P = 0LL;
  v57[0] = 0;
  if ( a2 && (*(_DWORD *)(a2 + 200) & 0x4000) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a2, &LockHandle, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
    v35 = WfpBufferCopy(*(void **)(a2 + 272), *(unsigned int *)(a2 + 264));
    v57[0] = *(_DWORD *)(a2 + 264);
    v36 = v35;
    AleReleaseEndpointLock(a2, &LockHandle);
    if ( v36 )
    {
      WfpNamedPoolFree(0x52537049u, &P);
      P = 0LL;
      v57[0] = 0;
      WfpReportError(v36, "WfpAleCopySecurityRealmIdFromEndpoint");
    }
    v20 = a4;
    v21 = a16;
    a3 = v56;
    v22 = v62;
  }
  v23 = 2;
  if ( v19 > 0xE )
  {
    if ( v19 == 16 )
    {
      *v22 = 1;
      *((_WORD *)v22 + 36) = __ROR2__(v20, 8);
      *((_WORD *)v22 + 44) = __ROR2__(a5, 8);
      *((_BYTE *)v22 + 8) = a3;
      v22[16] = 2;
      v22[20] = 2;
      *((_BYTE *)v22 + 40) = *(_BYTE *)(a7 + 24);
      v22[8] = 1;
      v48 = *(_QWORD *)(a7 + 8);
      v22[24] = 4;
      *((_QWORD *)v22 + 13) = v48 + 16;
      v22[30] = a10;
      v22[34] = a11;
      v22[46] = a12;
      v22[50] = a13;
      v22[54] = a9;
      v22[28] = 3;
      v22[32] = 3;
      v22[44] = 3;
      v22[48] = 3;
      v22[52] = 3;
      v22[36] = 1;
      *((_BYTE *)v22 + 152) = 0;
      v22[6] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      v22[4] = 3;
      v22[14] = _byteswap_ulong(*a8);
      v22[12] = 3;
    }
    else
    {
      if ( v19 != 18 )
      {
        v44 = **(unsigned int ***)(a7 + 16);
        if ( v19 == 70 )
        {
          v22[2] = _byteswap_ulong(*v44);
          *v22 = 3;
          v22[6] = _byteswap_ulong(*a8);
          v22[4] = 3;
        }
        else
        {
          *((_QWORD *)v22 + 1) = v44;
          *v22 = 11;
          v22[4] = 11;
          *((_QWORD *)v22 + 3) = a8;
        }
        v26 = a18;
        *((_WORD *)v22 + 20) = __ROR2__(v20, 8);
        *((_WORD *)v22 + 28) = __ROR2__(a5, 8);
        v22[8] = 2;
        v22[12] = 2;
        v45 = *(_QWORD *)(a7 + 8);
        v22[16] = 4;
        *((_QWORD *)v22 + 9) = v45 + 16;
        v22[22] = a10;
        v22[26] = a11;
        v22[38] = a12;
        v22[42] = a13;
        v22[20] = 3;
        v22[24] = 3;
        v22[28] = 3;
        v22[30] = 1;
        v22[32] = 3;
        v22[34] = a18;
        v22[36] = 3;
        v22[40] = 3;
        LODWORD(v45) = ***(_DWORD ***)(a7 + 8);
        v22[44] = 3;
        v22[46] = v45;
        goto LABEL_14;
      }
      *v22 = 1;
      *((_WORD *)v22 + 36) = __ROR2__(v20, 8);
      *((_WORD *)v22 + 44) = __ROR2__(a5, 8);
      *((_BYTE *)v22 + 8) = a3;
      v22[16] = 2;
      v22[20] = 2;
      *((_BYTE *)v22 + 40) = *(_BYTE *)(a7 + 24);
      v22[8] = 1;
      v46 = *(_QWORD *)(a7 + 8);
      v22[24] = 4;
      *((_QWORD *)v22 + 13) = v46 + 16;
      v22[30] = a10;
      v22[34] = a11;
      v22[46] = a12;
      v22[50] = a13;
      v22[54] = a9;
      v22[28] = 3;
      v22[32] = 3;
      v22[44] = 3;
      v22[48] = 3;
      v22[52] = 3;
      v22[36] = 1;
      *((_BYTE *)v22 + 152) = 0;
      v47 = **(_QWORD **)(a7 + 16);
      v22[4] = 11;
      v22[12] = 11;
      *((_QWORD *)v22 + 7) = a8;
      *((_QWORD *)v22 + 3) = v47;
    }
    if ( a3 == 1 || a3 == 58 )
    {
      *((_WORD *)v22 + 36) = *(unsigned __int8 *)(a6 + 4);
      *((_WORD *)v22 + 44) = *(unsigned __int8 *)(a6 + 5);
    }
    v26 = a18;
    v22[56] = 12;
    *((_QWORD *)v22 + 29) = v57;
    v22[40] = 3;
    v22[42] = a18;
    v22[62] = ***(_DWORD ***)(a7 + 8);
    v22[60] = 3;
  }
  else
  {
    if ( v19 == 14 )
    {
      *v22 = 1;
      *((_WORD *)v22 + 36) = __ROR2__(v20, 8);
      *((_WORD *)v22 + 44) = __ROR2__(a5, 8);
      *((_BYTE *)v22 + 8) = a3;
      v22[16] = 2;
      v22[20] = 2;
      *((_BYTE *)v22 + 56) = *(_BYTE *)(a7 + 24);
      v22[12] = 1;
      v24 = *(_QWORD *)(a7 + 8) + 16LL;
      v22[24] = 4;
      *((_QWORD *)v22 + 13) = v24;
      v22[30] = a10;
      v22[34] = a11;
      v22[42] = a12;
      v22[46] = a13;
      v22[50] = a9;
      v22[28] = 3;
      v22[32] = 3;
      v22[40] = 3;
      v22[44] = 3;
      v22[48] = 3;
      v25 = **(_QWORD **)(a7 + 16);
      v22[4] = 11;
      v22[8] = 11;
      *((_QWORD *)v22 + 5) = a8;
      *((_QWORD *)v22 + 3) = v25;
      if ( a3 != 1 && a3 != 58 )
        goto LABEL_13;
      goto LABEL_12;
    }
    if ( v19 )
    {
      switch ( v19 )
      {
        case 2u:
          v26 = a18;
          v22[18] = a10;
          v22[22] = a11;
          v22[30] = a12;
          v22[34] = a13;
          v22[16] = 3;
          v22[20] = 3;
          v22[28] = 3;
          v22[32] = 3;
          v22[24] = 3;
          v22[26] = a18;
          *((_BYTE *)v22 + 40) = *(_BYTE *)(a7 + 24);
          v22[8] = 1;
          v40 = *(_QWORD *)(a7 + 8);
          v22[12] = 4;
          *((_QWORD *)v22 + 7) = v40 + 16;
          v41 = **(_QWORD **)(a7 + 16);
          *v22 = 11;
          v22[4] = 11;
          *((_QWORD *)v22 + 3) = a8;
          *((_QWORD *)v22 + 1) = v41;
          break;
        case 4u:
          v26 = a18;
          *((_BYTE *)v22 + 24) = *(_BYTE *)(a7 + 24);
          v22[4] = 1;
          v39 = *(_QWORD *)(a7 + 8);
          v22[12] = 4;
          *((_QWORD *)v22 + 7) = v39 + 16;
          v22[18] = a10;
          v22[22] = a11;
          v22[30] = a12;
          v22[34] = a13;
          v22[16] = 3;
          v22[20] = 3;
          v22[28] = 3;
          v22[32] = 3;
          v22[24] = 3;
          v22[26] = a18;
          v22[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
          *v22 = 3;
          v22[10] = _byteswap_ulong(*a8);
          v22[8] = 3;
          break;
        case 6u:
          v26 = a18;
          *((_BYTE *)v22 + 24) = *(_BYTE *)(a7 + 24);
          v22[4] = 1;
          v37 = *(_QWORD *)(a7 + 8);
          v22[12] = 4;
          *((_QWORD *)v22 + 7) = v37 + 16;
          v22[18] = a10;
          v22[22] = a11;
          v22[30] = a12;
          v22[34] = a13;
          v22[16] = 3;
          v22[20] = 3;
          v22[28] = 3;
          v22[32] = 3;
          v22[24] = 3;
          v22[26] = a18;
          v38 = **(_QWORD **)(a7 + 16);
          *v22 = 11;
          v22[8] = 11;
          *((_QWORD *)v22 + 5) = a8;
          *((_QWORD *)v22 + 1) = v38;
          break;
        default:
          *v22 = 1;
          *((_WORD *)v22 + 36) = __ROR2__(v20, 8);
          *((_WORD *)v22 + 44) = __ROR2__(a5, 8);
          *((_BYTE *)v22 + 8) = a3;
          v22[16] = 2;
          v22[20] = 2;
          *((_BYTE *)v22 + 56) = *(_BYTE *)(a7 + 24);
          v22[12] = 1;
          v34 = *(_QWORD *)(a7 + 8) + 16LL;
          v22[24] = 4;
          *((_QWORD *)v22 + 13) = v34;
          v22[30] = a10;
          v22[34] = a11;
          v22[42] = a12;
          v22[46] = a13;
          v22[50] = a9;
          v22[28] = 3;
          v22[32] = 3;
          v22[40] = 3;
          v22[44] = 3;
          v22[48] = 3;
          LODWORD(v34) = ***(_DWORD ***)(a7 + 16);
          a14[4] = 3;
          a14[6] = _byteswap_ulong(v34);
          LODWORD(v34) = *a8;
          a14[8] = 3;
          a14[10] = _byteswap_ulong(v34);
          if ( a3 != 1 && a3 != 58 )
            goto LABEL_13;
          v22[16] = 2;
          v22[20] = 2;
LABEL_12:
          *((_WORD *)v22 + 36) = *(unsigned __int8 *)(a6 + 4);
          *((_WORD *)v22 + 44) = *(unsigned __int8 *)(a6 + 5);
LABEL_13:
          v26 = a18;
          v22[52] = 12;
          *((_QWORD *)v22 + 27) = v57;
          v22[36] = 3;
          v22[38] = a18;
          v27 = ***(_DWORD ***)(a7 + 8);
          v22[56] = 3;
          v22[58] = v27;
          goto LABEL_14;
      }
    }
    else
    {
      v26 = a18;
      *((_BYTE *)v22 + 40) = *(_BYTE *)(a7 + 24);
      v22[8] = 1;
      v43 = *(_QWORD *)(a7 + 8);
      v22[12] = 4;
      *((_QWORD *)v22 + 7) = v43 + 16;
      v22[18] = a10;
      v22[22] = a11;
      v22[30] = a12;
      v22[34] = a13;
      v22[16] = 3;
      v22[20] = 3;
      v22[28] = 3;
      v22[32] = 3;
      v22[24] = 3;
      v22[26] = a18;
      v22[2] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *v22 = 3;
      v22[6] = _byteswap_ulong(*a8);
      v22[4] = 3;
    }
    v42 = ***(_DWORD ***)(a7 + 8);
    v22[36] = 3;
    v22[38] = v42;
  }
LABEL_14:
  v55 = KfdClassify(a1, v60, a15, v21, 0LL, v66);
  v28 = (_QWORD *)WfpNblInfoGet(a16);
  if ( !v28
    || v28 == MmBadPointer
    || !v28[3]
    || (NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(v28[3]),
        !NsConnEntryFromInboundContext || (v51 = *(_BYTE *)(NsConnEntryFromInboundContext + 64), v51 != 6) && v51 != 17)
    || *(_WORD *)(NsConnEntryFromInboundContext + 66) == *(_WORD *)(NsConnEntryFromInboundContext + 68)
    || (unsigned int)IPSecCheckInboundContextVerified(v50) )
  {
    if ( v56 == 58 || v56 == 1 || (unsigned int)(*(_DWORD *)(a7 + 24) - 3) <= 1 || (__int64 *)v59[0] == v59 )
    {
      if ( !*(_DWORD *)(a15 + 536) )
      {
LABEL_18:
        v29 = a16;
        v30 = v55;
        goto LABEL_19;
      }
    }
    else if ( !*(_DWORD *)(a15 + 536)
           || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)a2, a1, *(_DWORD *)(a15 + 528), a9, (__int64)v59, v52) >= 0 )
    {
      goto LABEL_18;
    }
    KfdReleaseCachedFilters(v59);
    goto LABEL_18;
  }
  v29 = a16;
  IpSecGetSecurityContext(a16);
  v30 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (unsigned int)v60, a15, a16, v26 | 0x80u, (__int64)v66);
  if ( *(_DWORD *)(a15 + 536) )
    KfdReleaseCachedFilters(v59);
LABEL_19:
  if ( (v30 & 0xC0000000) == 0xC0000000 )
  {
    *(_OWORD *)v66 = 0LL;
    v68 = 0LL;
    v31 = 4097;
    LODWORD(v66[0]) = 4097;
    v67 = 0LL;
  }
  else
  {
    v31 = v66[0];
  }
  if ( v31 == 4097 )
  {
    if ( (BYTE12(v67) & 1) != 0 )
    {
      v32 = 2;
    }
    else
    {
      v32 = 0;
      WfpReportInetAction(0, (int)"ProcessInboundTransportLayerClassify", 76);
      if ( (*(_DWORD *)(v29 + 136) & 0x400000) != 0 )
      {
        if ( (memset(v65, 0, sizeof(v65)), !IPsecPopulateAleDiscardState(v29, v65)) && v65[0] == 2 || v65[0] == 3 )
        {
          if ( a1 != 12 )
            v23 = 23;
          WfpCacheIpsecStateOnDiscard(v23, a7, (int)a8, v56, a4, a5, v29, *(_DWORD *)(a15 + 44), v65);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, (int)v60, a15, v29, 0, (__int64)v66);
    }
  }
  else
  {
    v32 = 1;
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  P = 0LL;
  v57[0] = 0;
  if ( v32 != 1 )
    WfpReportInetAction(v32, (int)"ProcessInboundTransportLayerClassify", 140);
  return v32;
}

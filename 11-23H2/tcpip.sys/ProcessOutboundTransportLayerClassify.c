/*
 * XREFs of ProcessOutboundTransportLayerClassify
 * Callers:
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IPSecCleanupOutboundPacketState
 *     IPSecDerefNsConnEntry
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe
 *     IpSecGetSecurityContext
 *     IpSecTlPacketsOutProcessing
 *     ProcessIPsecNattTransportLayerReclassifyOutbound
 *     TlShimCacheMatchedFilterList
 *     WfpBufferCopy
 *     WfpNamedPoolFree
 *     WfpReportError
 *     WfpReportInetAction
 *     WfpShimIndicateDiscardGeneral
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        _DWORD *SpinLock,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int64 a10,
        unsigned int *a11,
        char a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21)
{
  unsigned int *v21; // rbx
  int v24; // r14d
  _QWORD *v25; // rax
  PVOID v26; // rdx
  _OWORD *v27; // rax
  _OWORD *v28; // r8
  _DWORD *v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // r8d
  int v34; // r13d
  __int64 v35; // r14
  int v36; // eax
  unsigned int v37; // ebx
  unsigned int v38; // eax
  PVOID v39; // rcx
  unsigned int v40; // ebx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rbx
  __int64 v46; // rax
  _DWORD *v47; // rcx
  int v48; // eax
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // eax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  unsigned int *v58; // rcx
  __int64 v59; // rax
  char v60; // al
  __int64 v61; // [rsp+28h] [rbp-D8h]
  int v62; // [rsp+28h] [rbp-D8h]
  _DWORD v63[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  int v65; // [rsp+70h] [rbp-90h]
  _DWORD *v66; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v67[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v68[2]; // [rsp+90h] [rbp-70h] BYREF
  int v69; // [rsp+94h] [rbp-6Ch]
  _DWORD *v70; // [rsp+98h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v72[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v73[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v74; // [rsp+F8h] [rbp-8h]
  __int64 v75; // [rsp+108h] [rbp+8h]

  v21 = a11;
  LODWORD(v75) = 0;
  v67[1] = v67;
  v67[0] = v67;
  v68[0] = a5;
  *(_QWORD *)(a3 + 8) = v72;
  v66 = a2;
  v68[1] = 0;
  v63[1] = 0;
  v70 = a2;
  v69 = 16;
  v72[0] = (unsigned __int64)SpinLock;
  *(_OWORD *)v73 = 0LL;
  v74 = 0LL;
  memset(&v72[1], 0, 32);
  if ( a4 )
  {
    *(_QWORD *)(a3 + 384) = a4;
  }
  if ( SpinLock && (SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
  {
    *(_QWORD *)(a3 + 512) = v67;
  }
  v24 = a21 | 1;
  if ( !a15 )
  {
    v24 = a21;
  }
  v25 = (_QWORD *)WfpNblInfoGet(a14);
  v26 = v25;
  if ( !v25 || (v28 = MmBadPointer, v25 == MmBadPointer) )
  {
    v27 = MmBadPointer;
    v28 = MmBadPointer;
    if ( v26 != MmBadPointer )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v27 = (_OWORD *)v25[1];
  }
  if ( v27 && v27 != v28 )
  {
    *(_OWORD *)(a3 + 368) = v27[22];
  }
LABEL_8:
  P = 0LL;
  v63[0] = 0;
  if ( SpinLock && (SpinLock[50] & 0x4000) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
    v44 = WfpBufferCopy(*((void **)SpinLock + 34), (unsigned int)SpinLock[66], 'RSpI', &P);
    v63[0] = SpinLock[66];
    v45 = v44;
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    if ( v45 )
    {
      WfpNamedPoolFree('RSpI', &P);
      P = 0LL;
      v63[0] = 0;
      WfpReportError(v45, "WfpAleCopySecurityRealmIdFromEndpoint");
    }
    v21 = a11;
  }
  v29 = v70;
  if ( a5 <= 0xEu )
  {
    if ( a5 != 14 )
    {
      if ( a5 )
      {
        switch ( a5 )
        {
          case 2u:
            v70[18] = a17;
            v29[22] = a18;
            v29[30] = a19;
            v29[34] = a20;
            v29[16] = 3;
            v29[20] = 3;
            v29[28] = 3;
            v29[32] = 3;
            v29[24] = 3;
            v29[26] = v24;
            *((_BYTE *)v29 + 40) = *(_BYTE *)(a10 + 24);
            v29[8] = 1;
            v52 = *(_QWORD *)(a10 + 8);
            v29[12] = 4;
            *((_QWORD *)v29 + 7) = v52 + 16;
            v53 = **(_QWORD **)(a10 + 16);
            *v29 = 11;
            v29[4] = 11;
            *((_QWORD *)v29 + 3) = a11;
            *((_QWORD *)v29 + 1) = v53;
            break;
          case 4u:
            *((_BYTE *)v70 + 24) = *(_BYTE *)(a10 + 24);
            v29[4] = 1;
            v51 = *(_QWORD *)(a10 + 8);
            v29[12] = 4;
            *((_QWORD *)v29 + 7) = v51 + 16;
            v29[18] = a17;
            v29[22] = a18;
            v29[30] = a19;
            v29[34] = a20;
            v29[16] = 3;
            v29[20] = 3;
            v29[28] = 3;
            v29[32] = 3;
            v29[24] = 3;
            v29[26] = v24;
            v29[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            *v29 = 3;
            v29[10] = _byteswap_ulong(*a11);
            v29[8] = 3;
            break;
          case 6u:
            *((_BYTE *)v70 + 24) = *(_BYTE *)(a10 + 24);
            v29[4] = 1;
            v49 = *(_QWORD *)(a10 + 8);
            v29[12] = 4;
            *((_QWORD *)v29 + 7) = v49 + 16;
            v29[18] = a17;
            v29[22] = a18;
            v29[30] = a19;
            v29[34] = a20;
            v29[16] = 3;
            v29[20] = 3;
            v29[28] = 3;
            v29[32] = 3;
            v29[24] = 3;
            v29[26] = v24;
            v50 = **(_QWORD **)(a10 + 16);
            *v29 = 11;
            v29[8] = 11;
            *((_QWORD *)v29 + 5) = a11;
            *((_QWORD *)v29 + 1) = v50;
            break;
          default:
            *((_WORD *)v70 + 36) = __ROR2__(a8, 8);
            *((_WORD *)v29 + 44) = __ROR2__(a9, 8);
            *v29 = 1;
            *((_BYTE *)v29 + 8) = a6;
            v29[16] = 2;
            v29[20] = 2;
            *((_BYTE *)v29 + 56) = *(_BYTE *)(a10 + 24);
            v29[12] = 1;
            v46 = *(_QWORD *)(a10 + 8) + 16LL;
            v29[24] = 4;
            *((_QWORD *)v29 + 13) = v46;
            v29[30] = a17;
            v29[34] = a18;
            v29[42] = a19;
            v29[46] = a20;
            v29[50] = a16;
            v29[28] = 3;
            v29[32] = 3;
            v29[40] = 3;
            v29[44] = 3;
            v29[48] = 3;
            v47 = v66;
            v66[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            v47[4] = 3;
            LODWORD(v46) = *a11;
            v47[8] = 3;
            v47[10] = _byteswap_ulong(v46);
            if ( a6 != 1 && a6 != 58 )
            {
              goto LABEL_66;
            }
            v29[16] = 2;
            v29[20] = 2;
LABEL_65:
            *((_WORD *)v29 + 36) = *(unsigned __int8 *)(a13 + 4);
            *((_WORD *)v29 + 44) = *(unsigned __int8 *)(a13 + 5);
LABEL_66:
            v29[36] = 3;
            *((_QWORD *)v29 + 27) = v63;
            v29[38] = v24;
            v29[52] = 12;
            v48 = ***(_DWORD ***)(a10 + 8);
            v29[56] = 3;
            v29[58] = v48;
            goto LABEL_16;
        }
      }
      else
      {
        *((_BYTE *)v70 + 40) = *(_BYTE *)(a10 + 24);
        v29[8] = 1;
        v55 = *(_QWORD *)(a10 + 8);
        v29[12] = 4;
        *((_QWORD *)v29 + 7) = v55 + 16;
        v29[18] = a17;
        v29[22] = a18;
        v29[30] = a19;
        v29[34] = a20;
        v29[16] = 3;
        v29[20] = 3;
        v29[28] = 3;
        v29[32] = 3;
        v29[24] = 3;
        v29[26] = v24;
        v29[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *v29 = 3;
        v29[6] = _byteswap_ulong(*a11);
        v29[4] = 3;
      }
      v54 = ***(_DWORD ***)(a10 + 8);
      v29[36] = 3;
      v29[38] = v54;
      goto LABEL_16;
    }
    *((_WORD *)v70 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v29 + 44) = __ROR2__(a9, 8);
    *v29 = 1;
    *((_BYTE *)v29 + 8) = a6;
    v29[16] = 2;
    v29[20] = 2;
    *((_BYTE *)v29 + 56) = *(_BYTE *)(a10 + 24);
    v29[12] = 1;
    v56 = *(_QWORD *)(a10 + 8) + 16LL;
    v29[24] = 4;
    *((_QWORD *)v29 + 13) = v56;
    v29[30] = a17;
    v29[34] = a18;
    v29[42] = a19;
    v29[46] = a20;
    v29[50] = a16;
    v29[28] = 3;
    v29[32] = 3;
    v29[40] = 3;
    v29[44] = 3;
    v29[48] = 3;
    v57 = **(_QWORD **)(a10 + 16);
    v29[4] = 11;
    v29[8] = 11;
    *((_QWORD *)v29 + 5) = a11;
    *((_QWORD *)v29 + 3) = v57;
    if ( a6 != 1 && a6 != 58 )
    {
      goto LABEL_66;
    }
    goto LABEL_65;
  }
  if ( a5 == 16 )
  {
    *((_WORD *)v70 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v29 + 44) = __ROR2__(a9, 8);
    *v29 = 1;
    *((_BYTE *)v29 + 8) = a6;
    v29[16] = 2;
    v29[20] = 2;
    *((_BYTE *)v29 + 40) = *(_BYTE *)(a10 + 24);
    v29[8] = 1;
    v43 = *(_QWORD *)(a10 + 8);
    v29[24] = 4;
    *((_QWORD *)v29 + 13) = v43 + 16;
    v29[30] = a17;
    v29[34] = a18;
    v29[46] = a19;
    v29[50] = a20;
    v29[54] = a16;
    *((_BYTE *)v29 + 152) = a12;
    v29[28] = 3;
    v29[32] = 3;
    v29[44] = 3;
    v29[48] = 3;
    v29[52] = 3;
    v29[36] = 1;
    v29[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
    v29[4] = 3;
    v29[14] = _byteswap_ulong(*a11);
    v29[12] = 3;
  }
  else
  {
    if ( a5 != 18 )
    {
      v58 = **(unsigned int ***)(a10 + 16);
      if ( a5 == 70 )
      {
        v70[2] = _byteswap_ulong(*v58);
        *v29 = 3;
        v29[6] = _byteswap_ulong(*a11);
        v29[4] = 3;
      }
      else
      {
        *((_QWORD *)v70 + 3) = v21;
        *v29 = 11;
        *((_QWORD *)v29 + 1) = v58;
        v29[4] = 11;
      }
      *((_WORD *)v29 + 20) = __ROR2__(a8, 8);
      *((_WORD *)v29 + 28) = __ROR2__(a9, 8);
      v29[8] = 2;
      v29[12] = 2;
      v59 = *(_QWORD *)(a10 + 8) + 16LL;
      v29[16] = 4;
      v29[30] = 0;
      *((_QWORD *)v29 + 9) = v59;
      v29[22] = a17;
      v29[26] = a18;
      v29[38] = a19;
      v29[42] = a20;
      v29[20] = 3;
      v29[24] = 3;
      v29[28] = 3;
      v29[32] = 3;
      v29[34] = v24;
      v29[36] = 3;
      v29[40] = 3;
      LODWORD(v59) = ***(_DWORD ***)(a10 + 8);
      v29[44] = 3;
      v29[46] = v59;
      goto LABEL_16;
    }
    *((_WORD *)v70 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v29 + 44) = __ROR2__(a9, 8);
    *v29 = 1;
    *((_BYTE *)v29 + 8) = a6;
    v29[16] = 2;
    v29[20] = 2;
    *((_BYTE *)v29 + 40) = *(_BYTE *)(a10 + 24);
    v29[8] = 1;
    v30 = *(_QWORD *)(a10 + 8);
    v29[24] = 4;
    *((_QWORD *)v29 + 13) = v30 + 16;
    v29[30] = a17;
    v29[34] = a18;
    v29[46] = a19;
    v29[50] = a20;
    v29[54] = a16;
    *((_BYTE *)v29 + 152) = a12;
    v29[28] = 3;
    v29[32] = 3;
    v29[44] = 3;
    v29[48] = 3;
    v29[52] = 3;
    v29[36] = 1;
    v31 = **(_QWORD **)(a10 + 16);
    v29[4] = 11;
    v29[12] = 11;
    *((_QWORD *)v29 + 7) = a11;
    *((_QWORD *)v29 + 3) = v31;
  }
  if ( a6 == 58 || a6 == 1 )
  {
    *((_WORD *)v29 + 36) = *(unsigned __int8 *)(a13 + 4);
    *((_WORD *)v29 + 44) = *(unsigned __int8 *)(a13 + 5);
  }
  v29[40] = 3;
  *((_QWORD *)v29 + 29) = v63;
  v29[42] = v24;
  v29[56] = 12;
  v29[62] = ***(_DWORD ***)(a10 + 8);
  v29[60] = 3;
LABEL_16:
  v32 = KfdClassify(a5, (__int64)v68, a3, a14, 0LL, (__int64)v73);
  v65 = 0;
  v34 = v32;
  v66 = 0LL;
  if ( !SpinLock )
  {
    goto LABEL_43;
  }
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe((__int64)SpinLock, &v66, v33);
  v42 = (__int64)v66;
  if ( !v66 )
  {
    goto LABEL_43;
  }
  v60 = *((_BYTE *)v66 + 64);
  if ( (v60 == 6 || v60 == 17) && *((_WORD *)v66 + 33) != *((_WORD *)v66 + 34) )
  {
    if ( IpSecGetSecurityContext(a14) )
    {
      IPSecCleanupOutboundPacketState(a14);
    }
    v65 = 1;
  }
  IPSecDerefNsConnEntry(v42, (PVOID *)&v66);
  if ( !v65 )
  {
LABEL_43:
    if ( a6 == 58
      || a12 == 3
      || a6 == 1
      || a12 == 4
      || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
      || (_QWORD *)v67[0] == v67 )
    {
      if ( !*(_DWORD *)(a3 + 536) )
      {
LABEL_20:
        v35 = a14;
        goto LABEL_21;
      }
    }
    else if ( !*(_DWORD *)(a3 + 536)
           || (int)TlShimCacheMatchedFilterList(
                     (PKSPIN_LOCK)SpinLock,
                     a5,
                     *(_DWORD *)(a3 + 528),
                     a16,
                     *(_QWORD *)(a3 + 512),
                     v61) >= 0 )
    {
      goto LABEL_20;
    }
    KfdReleaseCachedFilters((__int64)v67);
    goto LABEL_20;
  }
  v62 = v24 | 0x80;
  v35 = a14;
  v34 = ProcessIPsecNattTransportLayerReclassifyOutbound(
          a5,
          (__int64)v68,
          a3,
          a14,
          (__int64)SpinLock,
          v62,
          (__int64)v73);
  if ( *(_DWORD *)(a3 + 536) )
  {
    KfdReleaseCachedFilters((__int64)v67);
  }
LABEL_21:
  if ( (v34 & 0xC0000000) == 0xC0000000 )
  {
    *(_OWORD *)v73 = 0LL;
    v75 = 0LL;
    v36 = 4097;
    LODWORD(v73[0]) = 4097;
    v74 = 0LL;
  }
  else
  {
    v36 = v73[0];
  }
  if ( v36 == 4097 )
  {
    if ( (BYTE12(v74) & 1) != 0 )
    {
      v37 = 2;
    }
    else
    {
      v37 = 0;
      WfpReportInetAction(0, "ProcessOutboundTransportLayerClassify", 5139);
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a5, v68, a3, v35, 0, (__int64)v73);
    }
  }
  else
  {
    v37 = 1;
  }
  v38 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, a6, a8, a9, v35, v37, (__int64)SpinLock);
  v39 = P;
  *(_QWORD *)(a3 + 8) = 0LL;
  v40 = v38;
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 'RSpI');
  }
  P = 0LL;
  v63[0] = 0;
  if ( v40 != 1 )
  {
    WfpReportInetAction(v40, "ProcessOutboundTransportLayerClassify", 5179);
  }
  return v40;
}

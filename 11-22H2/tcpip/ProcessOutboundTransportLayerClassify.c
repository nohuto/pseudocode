/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C00B68A0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C005D530 (IpSecTlPacketsOutProcessing.c)
 *     WfpReportInetAction @ 0x1C005DB24 (WfpReportInetAction.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005EBA0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00AFAD8 (TlShimCacheMatchedFilterList.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00B6E08 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C015A8F0 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpBufferCopy @ 0x1C017C180 (WfpBufferCopy.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02562B6 (IPSecCleanupOutboundPacketState.c)
 *     IPSecDerefNsConnEntry @ 0x1C0263828 (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        _DWORD *SpinLock,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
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
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // r13d
  __int64 v34; // r14
  int v35; // eax
  unsigned int v36; // ebx
  unsigned int v37; // eax
  PVOID v38; // rcx
  unsigned int v39; // ebx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rax
  _DWORD *v46; // rcx
  int v47; // eax
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int *v57; // rcx
  __int64 v58; // rax
  char v59; // al
  __int64 v60; // [rsp+28h] [rbp-D8h]
  int v61; // [rsp+28h] [rbp-D8h]
  _DWORD v62[2]; // [rsp+60h] [rbp-A0h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  int v64; // [rsp+70h] [rbp-90h]
  __int64 v65; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v66[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v67[2]; // [rsp+90h] [rbp-70h] BYREF
  int v68; // [rsp+94h] [rbp-6Ch]
  __int64 v69; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v71[3]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v72[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v73; // [rsp+F8h] [rbp-8h]
  __int64 v74; // [rsp+108h] [rbp+8h]

  v21 = a11;
  LODWORD(v74) = 0;
  v66[1] = v66;
  v66[0] = v66;
  v67[0] = a5;
  *(_QWORD *)(a3 + 8) = v71;
  v65 = a2;
  v67[1] = 0;
  v62[1] = 0;
  v69 = a2;
  v68 = 16;
  v71[0] = (unsigned __int64)SpinLock;
  *(_OWORD *)v72 = 0LL;
  v73 = 0LL;
  memset(&v71[1], 0, 32);
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[10] == 6 && (SpinLock[12] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
    *(_QWORD *)(a3 + 512) = v66;
  v24 = a21 | 1;
  if ( !a15 )
    v24 = a21;
  v25 = (_QWORD *)WfpNblInfoGet(a14);
  v26 = v25;
  if ( !v25 || (v28 = MmBadPointer, v25 == MmBadPointer) )
  {
    v27 = MmBadPointer;
    v28 = MmBadPointer;
    if ( v26 != MmBadPointer )
      goto LABEL_8;
  }
  else
  {
    v27 = (_OWORD *)v25[1];
  }
  if ( v27 && v27 != v28 )
    *(_OWORD *)(a3 + 368) = v27[22];
LABEL_8:
  P = 0LL;
  v62[0] = 0;
  if ( SpinLock && (SpinLock[50] & 0x4000) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
    v43 = WfpBufferCopy(*((void **)SpinLock + 34), (unsigned int)SpinLock[66]);
    v62[0] = SpinLock[66];
    v44 = v43;
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    if ( v44 )
    {
      WfpNamedPoolFree(0x52537049u, &P);
      P = 0LL;
      v62[0] = 0;
      WfpReportError(v44, "WfpAleCopySecurityRealmIdFromEndpoint");
    }
    v21 = a11;
  }
  v29 = v69;
  if ( a5 <= 0xEu )
  {
    if ( a5 != 14 )
    {
      if ( a5 )
      {
        switch ( a5 )
        {
          case 2u:
            *(_DWORD *)(v69 + 72) = a17;
            *(_DWORD *)(v29 + 88) = a18;
            *(_DWORD *)(v29 + 120) = a19;
            *(_DWORD *)(v29 + 136) = a20;
            *(_DWORD *)(v29 + 64) = 3;
            *(_DWORD *)(v29 + 80) = 3;
            *(_DWORD *)(v29 + 112) = 3;
            *(_DWORD *)(v29 + 128) = 3;
            *(_DWORD *)(v29 + 96) = 3;
            *(_DWORD *)(v29 + 104) = v24;
            *(_BYTE *)(v29 + 40) = *(_BYTE *)(a10 + 24);
            *(_DWORD *)(v29 + 32) = 1;
            v51 = *(_QWORD *)(a10 + 8);
            *(_DWORD *)(v29 + 48) = 4;
            *(_QWORD *)(v29 + 56) = v51 + 16;
            v52 = **(_QWORD **)(a10 + 16);
            *(_DWORD *)v29 = 11;
            *(_DWORD *)(v29 + 16) = 11;
            *(_QWORD *)(v29 + 24) = a11;
            *(_QWORD *)(v29 + 8) = v52;
            break;
          case 4u:
            *(_BYTE *)(v69 + 24) = *(_BYTE *)(a10 + 24);
            *(_DWORD *)(v29 + 16) = 1;
            v50 = *(_QWORD *)(a10 + 8);
            *(_DWORD *)(v29 + 48) = 4;
            *(_QWORD *)(v29 + 56) = v50 + 16;
            *(_DWORD *)(v29 + 72) = a17;
            *(_DWORD *)(v29 + 88) = a18;
            *(_DWORD *)(v29 + 120) = a19;
            *(_DWORD *)(v29 + 136) = a20;
            *(_DWORD *)(v29 + 64) = 3;
            *(_DWORD *)(v29 + 80) = 3;
            *(_DWORD *)(v29 + 112) = 3;
            *(_DWORD *)(v29 + 128) = 3;
            *(_DWORD *)(v29 + 96) = 3;
            *(_DWORD *)(v29 + 104) = v24;
            *(_DWORD *)(v29 + 8) = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            *(_DWORD *)v29 = 3;
            *(_DWORD *)(v29 + 40) = _byteswap_ulong(*a11);
            *(_DWORD *)(v29 + 32) = 3;
            break;
          case 6u:
            *(_BYTE *)(v69 + 24) = *(_BYTE *)(a10 + 24);
            *(_DWORD *)(v29 + 16) = 1;
            v48 = *(_QWORD *)(a10 + 8);
            *(_DWORD *)(v29 + 48) = 4;
            *(_QWORD *)(v29 + 56) = v48 + 16;
            *(_DWORD *)(v29 + 72) = a17;
            *(_DWORD *)(v29 + 88) = a18;
            *(_DWORD *)(v29 + 120) = a19;
            *(_DWORD *)(v29 + 136) = a20;
            *(_DWORD *)(v29 + 64) = 3;
            *(_DWORD *)(v29 + 80) = 3;
            *(_DWORD *)(v29 + 112) = 3;
            *(_DWORD *)(v29 + 128) = 3;
            *(_DWORD *)(v29 + 96) = 3;
            *(_DWORD *)(v29 + 104) = v24;
            v49 = **(_QWORD **)(a10 + 16);
            *(_DWORD *)v29 = 11;
            *(_DWORD *)(v29 + 32) = 11;
            *(_QWORD *)(v29 + 40) = a11;
            *(_QWORD *)(v29 + 8) = v49;
            break;
          default:
            *(_WORD *)(v69 + 72) = __ROR2__(a8, 8);
            *(_WORD *)(v29 + 88) = __ROR2__(a9, 8);
            *(_DWORD *)v29 = 1;
            *(_BYTE *)(v29 + 8) = a6;
            *(_DWORD *)(v29 + 64) = 2;
            *(_DWORD *)(v29 + 80) = 2;
            *(_BYTE *)(v29 + 56) = *(_BYTE *)(a10 + 24);
            *(_DWORD *)(v29 + 48) = 1;
            v45 = *(_QWORD *)(a10 + 8) + 16LL;
            *(_DWORD *)(v29 + 96) = 4;
            *(_QWORD *)(v29 + 104) = v45;
            *(_DWORD *)(v29 + 120) = a17;
            *(_DWORD *)(v29 + 136) = a18;
            *(_DWORD *)(v29 + 168) = a19;
            *(_DWORD *)(v29 + 184) = a20;
            *(_DWORD *)(v29 + 200) = a16;
            *(_DWORD *)(v29 + 112) = 3;
            *(_DWORD *)(v29 + 128) = 3;
            *(_DWORD *)(v29 + 160) = 3;
            *(_DWORD *)(v29 + 176) = 3;
            *(_DWORD *)(v29 + 192) = 3;
            v46 = (_DWORD *)v65;
            *(_DWORD *)(v65 + 24) = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            v46[4] = 3;
            LODWORD(v45) = *a11;
            v46[8] = 3;
            v46[10] = _byteswap_ulong(v45);
            if ( a6 != 1 && a6 != 58 )
              goto LABEL_66;
            *(_DWORD *)(v29 + 64) = 2;
            *(_DWORD *)(v29 + 80) = 2;
LABEL_65:
            *(_WORD *)(v29 + 72) = *(unsigned __int8 *)(a13 + 4);
            *(_WORD *)(v29 + 88) = *(unsigned __int8 *)(a13 + 5);
LABEL_66:
            *(_DWORD *)(v29 + 144) = 3;
            *(_QWORD *)(v29 + 216) = v62;
            *(_DWORD *)(v29 + 152) = v24;
            *(_DWORD *)(v29 + 208) = 12;
            v47 = ***(_DWORD ***)(a10 + 8);
            *(_DWORD *)(v29 + 224) = 3;
            *(_DWORD *)(v29 + 232) = v47;
            goto LABEL_16;
        }
      }
      else
      {
        *(_BYTE *)(v69 + 40) = *(_BYTE *)(a10 + 24);
        *(_DWORD *)(v29 + 32) = 1;
        v54 = *(_QWORD *)(a10 + 8);
        *(_DWORD *)(v29 + 48) = 4;
        *(_QWORD *)(v29 + 56) = v54 + 16;
        *(_DWORD *)(v29 + 72) = a17;
        *(_DWORD *)(v29 + 88) = a18;
        *(_DWORD *)(v29 + 120) = a19;
        *(_DWORD *)(v29 + 136) = a20;
        *(_DWORD *)(v29 + 64) = 3;
        *(_DWORD *)(v29 + 80) = 3;
        *(_DWORD *)(v29 + 112) = 3;
        *(_DWORD *)(v29 + 128) = 3;
        *(_DWORD *)(v29 + 96) = 3;
        *(_DWORD *)(v29 + 104) = v24;
        *(_DWORD *)(v29 + 8) = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *(_DWORD *)v29 = 3;
        *(_DWORD *)(v29 + 24) = _byteswap_ulong(*a11);
        *(_DWORD *)(v29 + 16) = 3;
      }
      v53 = ***(_DWORD ***)(a10 + 8);
      *(_DWORD *)(v29 + 144) = 3;
      *(_DWORD *)(v29 + 152) = v53;
      goto LABEL_16;
    }
    *(_WORD *)(v69 + 72) = __ROR2__(a8, 8);
    *(_WORD *)(v29 + 88) = __ROR2__(a9, 8);
    *(_DWORD *)v29 = 1;
    *(_BYTE *)(v29 + 8) = a6;
    *(_DWORD *)(v29 + 64) = 2;
    *(_DWORD *)(v29 + 80) = 2;
    *(_BYTE *)(v29 + 56) = *(_BYTE *)(a10 + 24);
    *(_DWORD *)(v29 + 48) = 1;
    v55 = *(_QWORD *)(a10 + 8) + 16LL;
    *(_DWORD *)(v29 + 96) = 4;
    *(_QWORD *)(v29 + 104) = v55;
    *(_DWORD *)(v29 + 120) = a17;
    *(_DWORD *)(v29 + 136) = a18;
    *(_DWORD *)(v29 + 168) = a19;
    *(_DWORD *)(v29 + 184) = a20;
    *(_DWORD *)(v29 + 200) = a16;
    *(_DWORD *)(v29 + 112) = 3;
    *(_DWORD *)(v29 + 128) = 3;
    *(_DWORD *)(v29 + 160) = 3;
    *(_DWORD *)(v29 + 176) = 3;
    *(_DWORD *)(v29 + 192) = 3;
    v56 = **(_QWORD **)(a10 + 16);
    *(_DWORD *)(v29 + 16) = 11;
    *(_DWORD *)(v29 + 32) = 11;
    *(_QWORD *)(v29 + 40) = a11;
    *(_QWORD *)(v29 + 24) = v56;
    if ( a6 != 1 && a6 != 58 )
      goto LABEL_66;
    goto LABEL_65;
  }
  if ( a5 == 16 )
  {
    *(_WORD *)(v69 + 72) = __ROR2__(a8, 8);
    *(_WORD *)(v29 + 88) = __ROR2__(a9, 8);
    *(_DWORD *)v29 = 1;
    *(_BYTE *)(v29 + 8) = a6;
    *(_DWORD *)(v29 + 64) = 2;
    *(_DWORD *)(v29 + 80) = 2;
    *(_BYTE *)(v29 + 40) = *(_BYTE *)(a10 + 24);
    *(_DWORD *)(v29 + 32) = 1;
    v42 = *(_QWORD *)(a10 + 8);
    *(_DWORD *)(v29 + 96) = 4;
    *(_QWORD *)(v29 + 104) = v42 + 16;
    *(_DWORD *)(v29 + 120) = a17;
    *(_DWORD *)(v29 + 136) = a18;
    *(_DWORD *)(v29 + 184) = a19;
    *(_DWORD *)(v29 + 200) = a20;
    *(_DWORD *)(v29 + 216) = a16;
    *(_BYTE *)(v29 + 152) = a12;
    *(_DWORD *)(v29 + 112) = 3;
    *(_DWORD *)(v29 + 128) = 3;
    *(_DWORD *)(v29 + 176) = 3;
    *(_DWORD *)(v29 + 192) = 3;
    *(_DWORD *)(v29 + 208) = 3;
    *(_DWORD *)(v29 + 144) = 1;
    *(_DWORD *)(v29 + 24) = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
    *(_DWORD *)(v29 + 16) = 3;
    *(_DWORD *)(v29 + 56) = _byteswap_ulong(*a11);
    *(_DWORD *)(v29 + 48) = 3;
  }
  else
  {
    if ( a5 != 18 )
    {
      v57 = **(unsigned int ***)(a10 + 16);
      if ( a5 == 70 )
      {
        *(_DWORD *)(v69 + 8) = _byteswap_ulong(*v57);
        *(_DWORD *)v29 = 3;
        *(_DWORD *)(v29 + 24) = _byteswap_ulong(*a11);
        *(_DWORD *)(v29 + 16) = 3;
      }
      else
      {
        *(_QWORD *)(v69 + 24) = v21;
        *(_DWORD *)v29 = 11;
        *(_QWORD *)(v29 + 8) = v57;
        *(_DWORD *)(v29 + 16) = 11;
      }
      *(_WORD *)(v29 + 40) = __ROR2__(a8, 8);
      *(_WORD *)(v29 + 56) = __ROR2__(a9, 8);
      *(_DWORD *)(v29 + 32) = 2;
      *(_DWORD *)(v29 + 48) = 2;
      v58 = *(_QWORD *)(a10 + 8) + 16LL;
      *(_DWORD *)(v29 + 64) = 4;
      *(_DWORD *)(v29 + 120) = 0;
      *(_QWORD *)(v29 + 72) = v58;
      *(_DWORD *)(v29 + 88) = a17;
      *(_DWORD *)(v29 + 104) = a18;
      *(_DWORD *)(v29 + 152) = a19;
      *(_DWORD *)(v29 + 168) = a20;
      *(_DWORD *)(v29 + 80) = 3;
      *(_DWORD *)(v29 + 96) = 3;
      *(_DWORD *)(v29 + 112) = 3;
      *(_DWORD *)(v29 + 128) = 3;
      *(_DWORD *)(v29 + 136) = v24;
      *(_DWORD *)(v29 + 144) = 3;
      *(_DWORD *)(v29 + 160) = 3;
      LODWORD(v58) = ***(_DWORD ***)(a10 + 8);
      *(_DWORD *)(v29 + 176) = 3;
      *(_DWORD *)(v29 + 184) = v58;
      goto LABEL_16;
    }
    *(_WORD *)(v69 + 72) = __ROR2__(a8, 8);
    *(_WORD *)(v29 + 88) = __ROR2__(a9, 8);
    *(_DWORD *)v29 = 1;
    *(_BYTE *)(v29 + 8) = a6;
    *(_DWORD *)(v29 + 64) = 2;
    *(_DWORD *)(v29 + 80) = 2;
    *(_BYTE *)(v29 + 40) = *(_BYTE *)(a10 + 24);
    *(_DWORD *)(v29 + 32) = 1;
    v30 = *(_QWORD *)(a10 + 8);
    *(_DWORD *)(v29 + 96) = 4;
    *(_QWORD *)(v29 + 104) = v30 + 16;
    *(_DWORD *)(v29 + 120) = a17;
    *(_DWORD *)(v29 + 136) = a18;
    *(_DWORD *)(v29 + 184) = a19;
    *(_DWORD *)(v29 + 200) = a20;
    *(_DWORD *)(v29 + 216) = a16;
    *(_BYTE *)(v29 + 152) = a12;
    *(_DWORD *)(v29 + 112) = 3;
    *(_DWORD *)(v29 + 128) = 3;
    *(_DWORD *)(v29 + 176) = 3;
    *(_DWORD *)(v29 + 192) = 3;
    *(_DWORD *)(v29 + 208) = 3;
    *(_DWORD *)(v29 + 144) = 1;
    v31 = **(_QWORD **)(a10 + 16);
    *(_DWORD *)(v29 + 16) = 11;
    *(_DWORD *)(v29 + 48) = 11;
    *(_QWORD *)(v29 + 56) = a11;
    *(_QWORD *)(v29 + 24) = v31;
  }
  if ( a6 == 58 || a6 == 1 )
  {
    *(_WORD *)(v29 + 72) = *(unsigned __int8 *)(a13 + 4);
    *(_WORD *)(v29 + 88) = *(unsigned __int8 *)(a13 + 5);
  }
  *(_DWORD *)(v29 + 160) = 3;
  *(_QWORD *)(v29 + 232) = v62;
  *(_DWORD *)(v29 + 168) = v24;
  *(_DWORD *)(v29 + 224) = 12;
  *(_DWORD *)(v29 + 248) = ***(_DWORD ***)(a10 + 8);
  *(_DWORD *)(v29 + 240) = 3;
LABEL_16:
  v32 = KfdClassify(a5, v67, a3, a14, 0LL, v72);
  v64 = 0;
  v33 = v32;
  v65 = 0LL;
  if ( !SpinLock )
    goto LABEL_43;
  IPSecGetNsConnectionEntryFromEndpointHeaderSafe(SpinLock, &v65);
  v41 = v65;
  if ( !v65 )
    goto LABEL_43;
  v59 = *(_BYTE *)(v65 + 64);
  if ( (v59 == 6 || v59 == 17) && *(_WORD *)(v65 + 66) != *(_WORD *)(v65 + 68) )
  {
    if ( IpSecGetSecurityContext(a14) )
      IPSecCleanupOutboundPacketState(a14);
    v64 = 1;
  }
  IPSecDerefNsConnEntry(v41, &v65);
  if ( !v64 )
  {
LABEL_43:
    if ( a6 == 58
      || a12 == 3
      || a6 == 1
      || a12 == 4
      || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
      || (_QWORD *)v66[0] == v66 )
    {
      if ( !*(_DWORD *)(a3 + 536) )
      {
LABEL_20:
        v34 = a14;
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
                     v60) >= 0 )
    {
      goto LABEL_20;
    }
    KfdReleaseCachedFilters(v66);
    goto LABEL_20;
  }
  v61 = v24 | 0x80;
  v34 = a14;
  v33 = ProcessIPsecNattTransportLayerReclassifyOutbound(
          a5,
          (unsigned int)v67,
          a3,
          a14,
          (__int64)SpinLock,
          v61,
          (__int64)v72);
  if ( *(_DWORD *)(a3 + 536) )
    KfdReleaseCachedFilters(v66);
LABEL_21:
  if ( (v33 & 0xC0000000) == 0xC0000000 )
  {
    *(_OWORD *)v72 = 0LL;
    v74 = 0LL;
    v35 = 4097;
    LODWORD(v72[0]) = 4097;
    v73 = 0LL;
  }
  else
  {
    v35 = v72[0];
  }
  if ( v35 == 4097 )
  {
    if ( (BYTE12(v73) & 1) != 0 )
    {
      v36 = 2;
    }
    else
    {
      v36 = 0;
      WfpReportInetAction(0, (int)"ProcessOutboundTransportLayerClassify", 19);
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a5, (int)v67, a3, v34, 0, (__int64)v72);
    }
  }
  else
  {
    v36 = 1;
  }
  v37 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, a6, a8, a9, v34, v36, (__int64)SpinLock);
  v38 = P;
  *(_QWORD *)(a3 + 8) = 0LL;
  v39 = v37;
  if ( v38 )
    ExFreePoolWithTag(v38, 0x52537049u);
  P = 0LL;
  v62[0] = 0;
  if ( v39 != 1 )
    WfpReportInetAction(v39, (int)"ProcessOutboundTransportLayerClassify", 59);
  return v39;
}

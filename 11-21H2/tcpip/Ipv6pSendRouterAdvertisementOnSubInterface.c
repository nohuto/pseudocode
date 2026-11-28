/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01A87AC
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A871C (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C0003700 (IppSendDirect.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppNetAllocate @ 0x1C0094388 (IppNetAllocate.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173D1C (IppTraceNeighborDiscovery.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01A6F0C (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01A8F70 (Ipv6pUpdateAutoConfiguredAddresses.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C01A9974 (Ipv6pUpdateSitePrefix.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, IN6_ADDR *a3)
{
  __int64 v3; // r14
  unsigned int v4; // edi
  __int64 v7; // rax
  bool v8; // bl
  __int64 v9; // r8
  _BYTE *v10; // r13
  unsigned int v11; // esi
  char v12; // al
  _BYTE *v13; // r12
  __int16 v14; // r15
  char v15; // bl
  const void *v16; // rdx
  __int64 v17; // r13
  _BYTE *v18; // rdi
  unsigned int v19; // r15d
  __int64 v20; // r13
  unsigned int v21; // ebx
  __int64 v22; // rsi
  __int64 v23; // r12
  int v24; // r8d
  int v25; // r9d
  unsigned int v26; // esi
  char v27; // al
  _OWORD *v28; // r13
  __int16 v29; // bx
  __int16 v30; // bx
  char v31; // dl
  unsigned __int32 v32; // ecx
  int v33; // esi
  bool v34; // zf
  unsigned __int32 v35; // ecx
  int v36; // r15d
  char v37; // al
  __int64 v38; // rcx
  KSPIN_LOCK v39; // rbx
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  __int64 v42; // rdx
  int v43; // ecx
  int v44; // eax
  unsigned int v45; // [rsp+28h] [rbp-E0h]
  int v46; // [rsp+30h] [rbp-D8h]
  void *v47; // [rsp+40h] [rbp-C8h]
  char v48; // [rsp+68h] [rbp-A0h]
  char v49; // [rsp+69h] [rbp-9Fh]
  int v50; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v51; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int16 v52; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v53; // [rsp+74h] [rbp-94h] BYREF
  _OWORD *v54; // [rsp+78h] [rbp-90h] BYREF
  int v55; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v56; // [rsp+84h] [rbp-84h]
  __int64 v57; // [rsp+88h] [rbp-80h]
  __int64 v58; // [rsp+90h] [rbp-78h] BYREF
  _OWORD *v59; // [rsp+98h] [rbp-70h]
  __m128i *v60; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-60h]
  _BYTE *v62; // [rsp+B0h] [rbp-58h]
  KSPIN_LOCK v63[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE *v64; // [rsp+C8h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v66; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-10h]
  unsigned __int16 v71; // [rsp+170h] [rbp+68h]
  char v72; // [rsp+170h] [rbp+68h]
  char v73; // [rsp+170h] [rbp+68h]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v63[0] = 0LL;
  v54 = 0LL;
  v57 = *(_QWORD *)(v3 + 48);
  v53 = v4;
  v71 = *(unsigned __int8 *)(v57 + 10);
  v7 = *(_QWORD *)v3 + 192LL;
  v58 = 0LL;
  v61 = v7;
  v60 = 0LL;
  v52 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = (*(_BYTE *)(v3 + 408) & 0x10) != 0;
  v48 = v8;
  if ( (int)IppNetAllocate(
              (__int64 *)v63,
              (PVOID *)&v54,
              (unsigned int)*(unsigned __int16 *)(v3 + 130) + 40,
              (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v10 = v54;
    v59 = v54;
    *v54 = 0LL;
    *v10 = -122;
    v10[4] = *(_BYTE *)(v3 + 464);
    if ( (*(_BYTE *)(v3 + 408) & 8) != 0 && v8 )
    {
      v11 = *(_DWORD *)(v3 + 780);
      v56 = v11;
      v50 = 256;
    }
    else
    {
      v11 = 0;
      v56 = 0;
      v50 = -1;
    }
    v12 = *(_BYTE *)(v3 + 409);
    v13 = v10 + 16;
    v62 = v10 + 16;
    v14 = v4 - 56;
    v15 = 32 * ((4 * v12) | v12 & 2);
    v49 = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 36LL) & 0x210) == 0x10 )
    {
      v16 = (const void *)(v57 + 324);
      *v13 = 1;
      v10[17] = (unsigned __int16)(v71 + 2) >> 3;
      memmove(v10 + 18, v16, v71);
      v14 -= v71 + 2;
      v62 = &v13[(unsigned __int16)(v71 + 2)];
      v4 = v53;
      v13 = v62;
    }
    v17 = v61;
    *((_DWORD *)v13 + 1) = _byteswap_ulong(v4);
    v18 = v13 + 8;
    *(_DWORD *)v13 = 261;
    v64 = v13 + 8;
    v54 = v13 + 8;
    LOWORD(v53) = v14 - 8;
    RtlAcquireScalableWriteLock(v17, &LockHandle);
    v55 = 1;
    v67 = 0LL;
    v72 = 0;
    v19 = 0;
    v66 = 0LL;
    do
    {
      LOWORD(v46) = 0;
      LODWORD(v57) = PtEnumOverTable(*(_QWORD *)(v17 + 320), 0LL, 0LL, &v66, 0LL, v46, &v55, &v58);
      if ( !v55 )
        break;
      PtGetKey(v58, &v60, &v52);
      v20 = v58;
      v21 = v50;
      v22 = v58;
      do
      {
        v23 = *(_QWORD *)(v20 + 8) - 8LL;
        v51 = v19;
        if ( (*(_BYTE *)(v20 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute((__int64 *)&v54, (unsigned __int16 *)&v53, v3, v48, v45, v20, v60, v52) )
        {
          v19 = *(_DWORD *)(v20 + 100);
          if ( v19 <= v51 )
            v19 = v51;
          v72 = 1;
          if ( *(_DWORD *)(v20 + 108) < v21 )
            v21 = *(_DWORD *)(v20 + 108);
        }
        v20 = v23;
      }
      while ( v23 != v22 );
      v11 = v56;
      v18 = v64;
      v50 = v21;
      v15 = v49;
      if ( (_DWORD)v57 == -1073741197 )
        break;
      v17 = v61;
    }
    while ( (_WORD)v53 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v72 )
    {
      if ( (*(_BYTE *)(v3 + 408) & 8) == 0 )
      {
        v11 = *(_DWORD *)(v3 + 780);
        if ( v19 < v11 )
          v11 = v19;
      }
    }
    if ( v11 )
    {
      if ( v11 == -1 || (v26 = v11 >> 1, v26 > 0xFFFF) )
        LOWORD(v26) = -1;
      if ( v50 > 16 )
        v27 = v50 <= 256 ? 0 : 0x18;
      else
        v27 = 8;
      v28 = v59;
      v15 |= v27;
      *((_WORD *)v59 + 3) = __ROR2__(v26, 8);
    }
    else
    {
      v28 = v59;
    }
    *((_BYTE *)v28 + 5) = v15;
    v29 = (_WORD)v54 - (_WORD)v62;
    v54 = v18;
    v30 = v29 - 8;
    if ( v30 )
    {
      do
      {
        if ( *v18 == 3 )
        {
          v31 = v18[15];
          v32 = _byteswap_ulong(*((_DWORD *)v18 + 1));
          v73 = v31;
          v33 = 2 * v32;
          v34 = (2 * v32) >> 1 == v32;
          v35 = _byteswap_ulong(*((_DWORD *)v18 + 2));
          if ( !v34 )
            v33 = -1;
          v36 = 2 * v35;
          v37 = v18[3];
          if ( (2 * v35) >> 1 != v35 )
            v36 = -1;
          if ( (v37 & 0x40) != 0 )
          {
            LOBYTE(v24) = v18[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v18 + 16, v24, v33, v36, 1, (__int64)&in6addr_any);
            v37 = v18[3];
            v31 = v73;
          }
          if ( (v37 & 0x10) != 0 )
          {
            LOBYTE(v25) = v31;
            Ipv6pUpdateSitePrefix(0, v3, (_DWORD)v18 + 16, v25, v33, v36);
          }
        }
        v38 = (unsigned __int8)v18[1];
        v18 += 8 * v38;
        v30 += -8 * v38;
      }
      while ( v30 );
      LOWORD(v28) = (_WORD)v59;
      v54 = v18;
    }
    v39 = v63[0];
    v40 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v41 = (_WORD)v54 - (_WORD)v28;
    *(_DWORD *)(v3 + 496) = (v40 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v40) >> 1)) >> 8;
    v42 = *(_QWORD *)(v39 + 8);
    v43 = v41;
    v44 = *(_DWORD *)(v42 + 24) - v41;
    *(_DWORD *)(v42 + 24) = v43;
    *(_DWORD *)(v42 + 88) += v44;
    if ( (byte_1C0219085 & 0x20) != 0 )
      IppTraceNeighborDiscovery(v3, **(IN6_ADDR ***)(a2 + 16), a3, 17);
    IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, (__int64)a3, 0x3Au, 0LL, (__int64)v47, v39);
    ++dword_1C020A368;
    ++dword_1C020A588;
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"IPv6 router advertisement packet (IPNG)");
    LogIcmpSendDrop(
      (__int64)&Ipv6Global,
      133,
      0,
      35,
      154,
      **(_DWORD **)v3,
      **(_QWORD **)(a2 + 16),
      a3,
      (_DWORD *)v3,
      0LL,
      0,
      -536854038);
  }
}

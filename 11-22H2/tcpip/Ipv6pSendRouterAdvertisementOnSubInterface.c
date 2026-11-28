/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01B4E3C
 * Callers:
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B40C4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces @ 0x1C01B4DAC (Ipv6pSendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     IppSendDirect @ 0x1C0018484 (IppSendDirect.c)
 *     Ipv6pUpdateSitePrefix @ 0x1C001A064 (Ipv6pUpdateSitePrefix.c)
 *     IppNetAllocate @ 0x1C00ACA30 (IppNetAllocate.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTraceNeighborDiscovery @ 0x1C0181A78 (IppTraceNeighborDiscovery.c)
 *     LogIcmpSendDrop @ 0x1C019F910 (LogIcmpSendDrop.c)
 *     Ipv6pAdvertiseRoute @ 0x1C01B358C (Ipv6pAdvertiseRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddresses @ 0x1C01B55D0 (Ipv6pUpdateAutoConfiguredAddresses.c)
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, __int128 *a3)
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
  __int64 v17; // rdi
  unsigned int v18; // r15d
  __int64 v19; // rdi
  unsigned int v20; // ebx
  __int64 v21; // r12
  __int64 v22; // r13
  unsigned int v23; // eax
  int v24; // r8d
  unsigned int v25; // esi
  char v26; // al
  _OWORD *v27; // r13
  __int16 v28; // di
  unsigned __int8 *v29; // rbx
  __int16 v30; // di
  unsigned __int8 v31; // dl
  unsigned __int32 v32; // ecx
  int v33; // esi
  bool v34; // zf
  unsigned __int32 v35; // ecx
  int v36; // r15d
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rdx
  unsigned __int16 v40; // ax
  __int64 v41; // rdx
  int v42; // ecx
  int v43; // eax
  int v44; // [rsp+28h] [rbp-B9h]
  int v45[2]; // [rsp+30h] [rbp-B1h]
  int v46[2]; // [rsp+48h] [rbp-99h]
  char v47; // [rsp+68h] [rbp-79h]
  char v48; // [rsp+69h] [rbp-78h]
  unsigned __int16 v49; // [rsp+6Ch] [rbp-75h] BYREF
  unsigned int v50; // [rsp+70h] [rbp-71h] BYREF
  int v51; // [rsp+74h] [rbp-6Dh]
  _OWORD *v52; // [rsp+78h] [rbp-69h] BYREF
  int v53; // [rsp+80h] [rbp-61h] BYREF
  unsigned int v54; // [rsp+84h] [rbp-5Dh]
  __int64 v55; // [rsp+88h] [rbp-59h]
  __int64 v56; // [rsp+90h] [rbp-51h] BYREF
  _OWORD *v57; // [rsp+98h] [rbp-49h]
  __m128i *v58; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE *v59; // [rsp+A8h] [rbp-39h]
  __int64 v60; // [rsp+B0h] [rbp-31h]
  __int64 v61; // [rsp+B8h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v63; // [rsp+E0h] [rbp-1h] BYREF
  __int64 v64; // [rsp+F0h] [rbp+Fh]
  unsigned __int16 v68; // [rsp+160h] [rbp+7Fh]
  char v69; // [rsp+160h] [rbp+7Fh]
  unsigned __int8 v70; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v61 = 0LL;
  v52 = 0LL;
  v55 = *(_QWORD *)(v3 + 48);
  v50 = v4;
  v68 = *(unsigned __int8 *)(v55 + 10);
  v7 = *(_QWORD *)v3 + 192LL;
  v56 = 0LL;
  v60 = v7;
  v58 = 0LL;
  v49 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = (*(_BYTE *)(v3 + 408) & 0x10) != 0;
  v47 = v8;
  if ( (int)IppNetAllocate(
              &v61,
              (PVOID *)&v52,
              (unsigned int)*(unsigned __int16 *)(v3 + 130) + 40,
              (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v10 = v52;
    v57 = v52;
    *v52 = 0LL;
    *v10 = -122;
    v10[4] = *(_BYTE *)(v3 + 464);
    if ( (*(_BYTE *)(v3 + 408) & 8) != 0 && v8 )
    {
      v11 = *(_DWORD *)(v3 + 788);
      v54 = v11;
      v51 = 256;
    }
    else
    {
      v11 = 0;
      v54 = 0;
      v51 = -1;
    }
    v12 = *(_BYTE *)(v3 + 409);
    v13 = v10 + 16;
    v59 = v10 + 16;
    v14 = v4 - 56;
    v15 = 32 * ((4 * v12) | v12 & 2);
    v48 = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 36LL) & 0x210) == 0x10 )
    {
      v16 = (const void *)(v55 + 324);
      *v13 = 1;
      v10[17] = (unsigned __int16)(v68 + 2) >> 3;
      memmove(v10 + 18, v16, v68);
      v14 -= v68 + 2;
      v59 = &v13[(unsigned __int16)(v68 + 2)];
      v4 = v50;
      v13 = v59;
    }
    *((_DWORD *)v13 + 1) = _byteswap_ulong(v4);
    v17 = v60;
    *(_DWORD *)v13 = 261;
    v52 = v13 + 8;
    LOWORD(v50) = v14 - 8;
    RtlAcquireScalableWriteLock(v17, &LockHandle);
    v53 = 1;
    v69 = 0;
    v63 = 0LL;
    v64 = 0LL;
    v18 = 0;
    do
    {
      LOWORD(v45[0]) = 0;
      LODWORD(v55) = PtEnumOverTable(*(_QWORD *)(v17 + 320), 0LL, 0LL, &v63, 0LL, v45[0], &v53, &v56, *(_QWORD *)v46);
      if ( !v53 )
        break;
      PtGetKey(v56, &v58, &v49);
      v19 = v56;
      v20 = v51;
      v21 = v56;
      do
      {
        v22 = *(_QWORD *)(v19 + 8) - 8LL;
        if ( (*(_BYTE *)(v19 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute((__int64 *)&v52, (unsigned __int16 *)&v50, v3, v47, v44, v19, v58, v49) )
        {
          v23 = *(_DWORD *)(v19 + 100);
          v69 = 1;
          if ( v23 <= v18 )
            v23 = v18;
          v18 = v23;
          if ( *(_DWORD *)(v19 + 108) < v20 )
            v20 = *(_DWORD *)(v19 + 108);
        }
        v19 = v22;
      }
      while ( v22 != v21 );
      v11 = v54;
      v13 = v59;
      v51 = v20;
      v15 = v48;
      if ( (_DWORD)v55 == -1073741197 )
        break;
      v17 = v60;
    }
    while ( (_WORD)v50 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v69 )
    {
      if ( (*(_BYTE *)(v3 + 408) & 8) == 0 )
      {
        v11 = *(_DWORD *)(v3 + 788);
        if ( v18 < v11 )
          v11 = v18;
      }
    }
    if ( v11 )
    {
      if ( v11 == -1 || (v25 = v11 >> 1, v25 > 0xFFFF) )
        LOWORD(v25) = -1;
      if ( v51 > 16 )
        v26 = v51 <= 256 ? 0 : 0x18;
      else
        v26 = 8;
      v27 = v57;
      v15 |= v26;
      *((_WORD *)v57 + 3) = __ROR2__(v25, 8);
    }
    else
    {
      v27 = v57;
    }
    v28 = (_WORD)v52 - (_WORD)v13;
    *((_BYTE *)v27 + 5) = v15;
    v29 = v13 + 8;
    v52 = v13 + 8;
    v30 = v28 - 8;
    if ( v30 )
    {
      do
      {
        if ( *v29 == 3 )
        {
          v31 = v29[15];
          v32 = _byteswap_ulong(*((_DWORD *)v29 + 1));
          v70 = v31;
          v33 = 2 * v32;
          v34 = (2 * v32) >> 1 == v32;
          v35 = _byteswap_ulong(*((_DWORD *)v29 + 2));
          if ( !v34 )
            v33 = -1;
          v36 = 2 * v35;
          if ( (2 * v35) >> 1 != v35 )
            v36 = -1;
          if ( (v29[3] & 0x40) != 0 )
          {
            LOBYTE(v24) = v29[2];
            Ipv6pUpdateAutoConfiguredAddresses(v3, (_DWORD)v29 + 16, v24, v33, v36, 1, (__int64)&in6addr_any);
            v31 = v70;
          }
          if ( (v29[3] & 0x10) != 0 )
            Ipv6pUpdateSitePrefix(0, (__int64 *)v3, (char *)v29 + 16, v31, v33, v36);
        }
        v37 = v29[1];
        v29 += 8 * v37;
        v30 += -8 * v37;
      }
      while ( v30 );
      LOWORD(v27) = (_WORD)v57;
      v52 = v29;
    }
    v38 = v61;
    v39 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v40 = (_WORD)v52 - (_WORD)v27;
    *(_DWORD *)(v3 + 496) = (v39 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v39) >> 1)) >> 8;
    v41 = *(_QWORD *)(v38 + 8);
    v42 = v40;
    v43 = *(_DWORD *)(v41 + 24) - v40;
    *(_DWORD *)(v41 + 24) = v42;
    *(_DWORD *)(v41 + 88) += v43;
    if ( (byte_1C0221745 & 0x20) != 0 )
      IppTraceNeighborDiscovery(v3, **(__int128 ***)(a2 + 16), a3, 17);
    v45[0] = 58;
    IppSendDirect(v3, a1, 0LL, a2, a3, *(_QWORD *)v45, 0LL);
    ++dword_1C0213318;
    ++dword_1C0213538;
  }
  else
  {
    if ( byte_1C0221743 < 0 )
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

/*
 * XREFs of Ipv6pSendRouterAdvertisementOnSubInterface
 * Callers:
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pSendRouterAdvertisementOnAllSubInterfaces
 * Callees:
 *     IppNetAllocate
 *     IppSendDirect
 *     IppTraceNeighborDiscovery
 *     Ipv6pAdvertiseRoute
 *     Ipv6pUpdateAutoConfiguredAddresses
 *     Ipv6pUpdateSitePrefix
 *     LogIcmpSendDrop
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireScalableWriteLock
 */

void __fastcall Ipv6pSendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // r14
  int v4; // edi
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
  unsigned int v24; // esi
  char v25; // al
  _BYTE *v26; // r13
  __int16 v27; // di
  _BYTE *v28; // rbx
  __int16 v29; // di
  unsigned __int8 v30; // dl
  unsigned __int32 v31; // ecx
  int v32; // esi
  bool v33; // zf
  unsigned __int32 v34; // ecx
  int v35; // r15d
  __int64 v36; // rcx
  __int64 v37; // rbx
  __int64 v38; // rdx
  unsigned __int16 v39; // ax
  __int64 v40; // rdx
  int v41; // ecx
  int v42; // eax
  int v43; // [rsp+28h] [rbp-B9h]
  __int64 v44; // [rsp+30h] [rbp-B1h]
  char v45; // [rsp+68h] [rbp-79h]
  char v46; // [rsp+69h] [rbp-78h]
  unsigned __int16 v47; // [rsp+6Ch] [rbp-75h] BYREF
  int v48; // [rsp+70h] [rbp-71h] BYREF
  int v49; // [rsp+74h] [rbp-6Dh]
  int v50[2]; // [rsp+78h] [rbp-69h] BYREF
  int v51; // [rsp+80h] [rbp-61h] BYREF
  unsigned int v52; // [rsp+84h] [rbp-5Dh]
  __int64 v53; // [rsp+88h] [rbp-59h]
  __int64 v54; // [rsp+90h] [rbp-51h] BYREF
  _BYTE *v55; // [rsp+98h] [rbp-49h]
  UCHAR *Address; // [rsp+A0h] [rbp-41h] BYREF
  _BYTE *v57; // [rsp+A8h] [rbp-39h]
  __int64 v58; // [rsp+B0h] [rbp-31h]
  __int64 v59; // [rsp+B8h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v61; // [rsp+E0h] [rbp-1h] BYREF
  __int64 v62; // [rsp+F0h] [rbp+Fh]
  unsigned __int16 v66; // [rsp+160h] [rbp+7Fh]
  char v67; // [rsp+160h] [rbp+7Fh]
  unsigned __int8 v68; // [rsp+160h] [rbp+7Fh]

  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 84);
  v59 = 0LL;
  *(_QWORD *)v50 = 0LL;
  v53 = *(_QWORD *)(v3 + 48);
  v48 = v4;
  v66 = *(unsigned __int8 *)(v53 + 10);
  v7 = *(_QWORD *)v3 + 192LL;
  v54 = 0LL;
  v58 = v7;
  Address = 0LL;
  v47 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v8 = (*(_BYTE *)(v3 + 408) & 0x10) != 0;
  v45 = v8;
  if ( (int)IppNetAllocate(
              &v59,
              (PVOID *)v50,
              (unsigned int)*(unsigned __int16 *)(v3 + 130) + 40,
              (unsigned __int16)(v4 - 40)) >= 0 )
  {
    v10 = *(_BYTE **)v50;
    v55 = *(_BYTE **)v50;
    **(_OWORD **)v50 = 0LL;
    *v10 = -122;
    v10[4] = *(_BYTE *)(v3 + 464);
    if ( (*(_BYTE *)(v3 + 408) & 8) != 0 && v8 )
    {
      v11 = *(_DWORD *)(v3 + 788);
      v52 = v11;
      v49 = 256;
    }
    else
    {
      v11 = 0;
      v52 = 0;
      v49 = -1;
    }
    v12 = *(_BYTE *)(v3 + 409);
    v13 = v10 + 16;
    v57 = v10 + 16;
    v14 = v4 - 56;
    v15 = 32 * ((4 * v12) | v12 & 2);
    v46 = v15;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 36LL) & 0x210) == 0x10 )
    {
      v16 = (const void *)(v53 + 324);
      *v13 = 1;
      v10[17] = (unsigned __int16)(v66 + 2) >> 3;
      memmove(v10 + 18, v16, v66);
      v14 -= v66 + 2;
      v57 = &v13[(unsigned __int16)(v66 + 2)];
      v4 = v48;
      v13 = v57;
    }
    *((_DWORD *)v13 + 1) = _byteswap_ulong(v4);
    v17 = v58;
    *(_DWORD *)v13 = 261;
    *(_QWORD *)v50 = v13 + 8;
    LOWORD(v48) = v14 - 8;
    RtlAcquireScalableWriteLock(v17, &LockHandle);
    v51 = 1;
    v67 = 0;
    v61 = 0LL;
    v62 = 0LL;
    v18 = 0;
    do
    {
      LOWORD(v44) = 0;
      LODWORD(v53) = PtEnumOverTable(
                       *(_QWORD *)(v17 + 320),
                       0LL,
                       0LL,
                       (__int64)&v61,
                       0LL,
                       v44,
                       (__int64)&v51,
                       (__int64)&v54);
      if ( !v51 )
      {
        break;
      }
      PtGetKey(v54, (__int64)&Address, (__int64)&v47);
      v19 = v54;
      v20 = v49;
      v21 = v54;
      do
      {
        v22 = *(_QWORD *)(v19 + 8) - 8LL;
        if ( (*(_BYTE *)(v19 + 28) & 2) != 0
          && Ipv6pAdvertiseRoute((__int64 *)v50, (unsigned __int16 *)&v48, v3, v45, v43, v19, Address, v47) )
        {
          v23 = *(_DWORD *)(v19 + 100);
          v67 = 1;
          if ( v23 <= v18 )
          {
            v23 = v18;
          }
          v18 = v23;
          if ( *(_DWORD *)(v19 + 108) < v20 )
          {
            v20 = *(_DWORD *)(v19 + 108);
          }
        }
        v19 = v22;
      }
      while ( v22 != v21 );
      v11 = v52;
      v13 = v57;
      v49 = v20;
      v15 = v46;
      if ( (_DWORD)v53 == -1073741197 )
      {
        break;
      }
      v17 = v58;
    }
    while ( (_WORD)v48 );
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v67 )
    {
      if ( (*(_BYTE *)(v3 + 408) & 8) == 0 )
      {
        v11 = *(_DWORD *)(v3 + 788);
        if ( v18 < v11 )
        {
          v11 = v18;
        }
      }
    }
    if ( v11 )
    {
      if ( v11 == -1 || (v24 = v11 >> 1, v24 > 0xFFFF) )
      {
        LOWORD(v24) = -1;
      }
      if ( v49 > 16 )
      {
        v25 = v49 <= 256 ? 0 : 0x18;
      }
      else
      {
        v25 = 8;
      }
      v26 = v55;
      v15 |= v25;
      *((_WORD *)v55 + 3) = __ROR2__(v24, 8);
    }
    else
    {
      v26 = v55;
    }
    v27 = LOWORD(v50[0]) - (_WORD)v13;
    v26[5] = v15;
    v28 = v13 + 8;
    *(_QWORD *)v50 = v13 + 8;
    v29 = v27 - 8;
    if ( v29 )
    {
      do
      {
        if ( *v28 == 3 )
        {
          v30 = v28[15];
          v31 = _byteswap_ulong(*((_DWORD *)v28 + 1));
          v68 = v30;
          v32 = 2 * v31;
          v33 = (2 * v31) >> 1 == v31;
          v34 = _byteswap_ulong(*((_DWORD *)v28 + 2));
          if ( !v33 )
          {
            v32 = -1;
          }
          v35 = 2 * v34;
          if ( (2 * v34) >> 1 != v34 )
          {
            v35 = -1;
          }
          if ( (v28[3] & 0x40) != 0 )
          {
            Ipv6pUpdateAutoConfiguredAddresses(v3, v28 + 16, v28[2], v32, v35, 1, (void *)&in6addr_any);
            v30 = v68;
          }
          if ( (v28[3] & 0x10) != 0 )
          {
            Ipv6pUpdateSitePrefix(0, (__int64 *)v3, v28 + 16, v30, v32, v35);
          }
        }
        v36 = (unsigned __int8)v28[1];
        v28 += 8 * v36;
        v29 += -8 * v36;
      }
      while ( v29 );
      LOWORD(v26) = (_WORD)v55;
      *(_QWORD *)v50 = v28;
    }
    v37 = v59;
    v38 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v39 = LOWORD(v50[0]) - (_WORD)v26;
    *(_DWORD *)(v3 + 496) = (v38 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v38) >> 1)) >> 8;
    v40 = *(_QWORD *)(v37 + 8);
    v41 = v39;
    v42 = *(_DWORD *)(v40 + 24) - v39;
    *(_DWORD *)(v40 + 24) = v41;
    *(_DWORD *)(v40 + 88) += v42;
    if ( (unk_1C0222705 & 0x20) != 0 )
    {
      IppTraceNeighborDiscovery(v3, **(const void ***)(a2 + 16), a3, 17);
    }
    LODWORD(v44) = 58;
    IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, v44, 0LL);
    ++dword_1C0214318;
    ++dword_1C0214538;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v9,
        L"IPv6 router advertisement packet (IPNG)");
    }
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

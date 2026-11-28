/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C01A1840
 * Callers:
 *     Icmpv4HandleRouterSolicitation @ 0x1C01A13F4 (Icmpv4HandleRouterSolicitation.c)
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces @ 0x1C01A17CC (Icmpv4SendRouterAdvertisementOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C0003700 (IppSendDirect.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x1C00A35D8 (IppGetNextAddress.c)
 *     LogIcmpSendDrop @ 0x1C01927D4 (LogIcmpSendDrop.c)
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader @ 0x1C01A1EE8 (Ipv4pAllocateAndPrepareRouterAdvertisementHeader.c)
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  __int64 *v3; // rbx
  unsigned int v4; // esi
  __int16 v5; // ax
  __int16 v6; // dx
  char v7; // r9
  char v8; // r12
  unsigned int v9; // r13d
  __int64 v10; // r15
  char v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // r9d
  __int64 v14; // rdx
  unsigned int v15; // edi
  __int16 v16; // r14
  unsigned int v17; // edi
  __int16 v18; // di
  __int64 v19; // r15
  unsigned __int16 v20; // r14
  int NextAddress; // eax
  _DWORD *v22; // rsi
  unsigned __int16 v23; // si
  __int64 v24; // rdx
  int v25; // eax
  unsigned __int16 v26; // r14
  void **v27; // rcx
  unsigned __int16 v28; // si
  __int64 v29; // r8
  int v30; // eax
  int v31; // [rsp+30h] [rbp-91h]
  void *v32; // [rsp+40h] [rbp-81h]
  int v33[2]; // [rsp+48h] [rbp-79h]
  int v34[2]; // [rsp+48h] [rbp-79h]
  _WORD v35[2]; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v36; // [rsp+6Ch] [rbp-55h]
  _DWORD *v37; // [rsp+70h] [rbp-51h] BYREF
  int v38; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v39; // [rsp+7Ch] [rbp-45h] BYREF
  unsigned int v40; // [rsp+80h] [rbp-41h]
  int v41; // [rsp+84h] [rbp-3Dh]
  int v42; // [rsp+88h] [rbp-39h]
  void **v43; // [rsp+90h] [rbp-31h] BYREF
  __int64 v44; // [rsp+98h] [rbp-29h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-21h] BYREF
  int v46; // [rsp+A8h] [rbp-19h]
  _BYTE v47[12]; // [rsp+ACh] [rbp-15h] BYREF
  unsigned __int64 v48; // [rsp+B8h] [rbp-9h]
  __int128 v49; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v50; // [rsp+D0h] [rbp+Fh]
  int v54; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = 0;
  v5 = *(_WORD *)(a1 + 84);
  v44 = 0LL;
  *(_QWORD *)&v47[4] = 0LL;
  v35[0] = 0;
  v6 = *((_WORD *)v3 + 65);
  v7 = *((_BYTE *)v3 + 408);
  v45 = 0LL;
  v37 = 0LL;
  v42 = (unsigned __int16)(v6 + 20);
  v43 = 0LL;
  LOBYTE(v54) = 0;
  v39 = 0;
  *(_QWORD *)v47 = (unsigned int)(unsigned __int16)(v6 + v5) - v42;
  v48 = (unsigned __int16)(v6 + v5) - (unsigned __int64)(unsigned __int16)(v6 + 20);
  if ( v48 <= 0x10 )
    v41 = 16;
  else
    v41 = (unsigned __int16)(v5 - 20);
  if ( (v7 & 8) != 0 && (v7 & 0x10) != 0 )
  {
    v8 = 1;
    v40 = *((_DWORD *)v3 + 195);
    v9 = 256;
  }
  else
  {
    v8 = 0;
    v40 = 0;
    v9 = -1;
  }
  v10 = *v3;
  v36 = v9;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v10 + 192), &v39, (KIRQL *)&v54);
  v38 = 1;
  v50 = 0LL;
  v49 = 0LL;
  do
  {
    LOWORD(v31) = 0;
    v46 = PtEnumOverTable(*(_QWORD *)(v10 + 512), 0LL, 0LL, &v49, 0LL, v31, &v38, &v44);
    if ( !v38 )
      break;
    PtGetKey(v44, &v47[4], v35);
    v11 = 32;
    if ( v35[0] <= 0x20u )
      v11 = v35[0];
    v12 = v44;
    do
    {
      v13 = v4;
      v14 = *(_QWORD *)(v12 + 8) - 8LL;
      if ( (*(_BYTE *)(v12 + 28) & 2) != 0 && !v11 && *(__int64 **)(v12 + 48) != v3 )
      {
        v4 = *(_DWORD *)(v12 + 100);
        v8 = 1;
        if ( v4 <= v13 )
          v4 = v13;
        if ( *(_DWORD *)(v12 + 108) < v9 )
          v9 = *(_DWORD *)(v12 + 108);
      }
      v12 = *(_QWORD *)(v12 + 8) - 8LL;
    }
    while ( v14 != v44 );
    v36 = v9;
  }
  while ( v46 != -1073741197 );
  RtlReleaseScalableReadLock(v10 + 192, v39, v54);
  v15 = v40;
  v16 = v41;
  if ( v8 )
  {
    if ( (v3[51] & 8) == 0 )
    {
      v15 = *((_DWORD *)v3 + 195);
      if ( v4 < v15 )
        v15 = v4;
    }
    if ( v15 == -1 || (v17 = v15 >> 1, v17 > 0xFFFF) )
      LOWORD(v17) = -1;
    v18 = __ROR2__(v17, 8);
    v19 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(
            (unsigned int)&v37,
            (unsigned int)&v45,
            v42,
            (unsigned __int16)v41,
            v18);
    if ( !v19 )
    {
      LogIcmpSendDrop(
        *(_QWORD *)(*v3 + 40),
        9,
        0,
        35,
        154,
        *(_DWORD *)*v3,
        **(_QWORD **)(a2 + 16),
        a3,
        v3,
        0LL,
        0,
        -536854105);
      return;
    }
    v20 = v16 - 8;
    *((_DWORD *)v3 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (void **)v3 + 76, &v43);
    v22 = v37;
    while ( 1 )
    {
      if ( NextAddress < 0 )
      {
        v28 = (_WORD)v22 - v19;
        *(_QWORD *)v34 = v45;
        v29 = *(_QWORD *)(v45 + 8);
        v30 = *(_DWORD *)(v29 + 24) - v28;
        *(_DWORD *)(v29 + 24) = v28;
        *(_DWORD *)(v29 + 88) += v30;
        IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, (__int64)a3, 1u, v19, (__int64)v32, *(KSPIN_LOCK *)v34);
        ++dword_1C0210568;
        ++dword_1C0210594;
        return;
      }
      if ( v20 < 8u )
      {
        v23 = (_WORD)v22 - v19;
        *(_QWORD *)v33 = v45;
        v24 = *(_QWORD *)(v45 + 8);
        v25 = *(_DWORD *)(v24 + 24) - v23;
        *(_DWORD *)(v24 + 24) = v23;
        *(_DWORD *)(v24 + 88) += v25;
        IppSendDirect((KSPIN_LOCK *)v3, a1, 0LL, a2, (__int64)a3, 1u, v19, (__int64)v32, *(KSPIN_LOCK *)v33);
        ++dword_1C0210568;
        ++dword_1C0210594;
        v26 = *(_WORD *)v47;
        if ( v48 <= 0x10 )
          v26 = 16;
        v19 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader((unsigned int)&v37, (unsigned int)&v45, v42, v26, v18);
        if ( !v19 )
        {
          LogIcmpSendDrop(
            *(_QWORD *)(*v3 + 40),
            9,
            0,
            35,
            154,
            *(_DWORD *)*v3,
            **(_QWORD **)(a2 + 16),
            a3,
            v3,
            0LL,
            0,
            -536854104);
          IppDereferenceLocalAddress((__int64)v43);
          return;
        }
        v22 = v37;
        v20 = v26 - 8;
      }
      v27 = v43;
      *v22 = **(_DWORD **)v43[2];
      v22[1] = _byteswap_ulong(0x7FFFFFFF - v36);
      v54 = **(_DWORD **)v27[2];
      IppDereferenceLocalAddress((__int64)v27);
      ++*(_BYTE *)(v19 + 4);
      v43 = 0LL;
      v22 += 2;
      v20 -= 8;
      v37 = v22;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, &v54, (void **)v3 + 76, &v43);
    }
  }
  LogIcmpSendDrop(
    *(_QWORD *)(*v3 + 40),
    9,
    0,
    13,
    37,
    *(_DWORD *)*v3,
    **(_QWORD **)(a2 + 16),
    a3,
    v3,
    0LL,
    0,
    -536854106);
}

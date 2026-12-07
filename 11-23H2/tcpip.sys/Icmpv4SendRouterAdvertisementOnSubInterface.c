/*
 * XREFs of Icmpv4SendRouterAdvertisementOnSubInterface
 * Callers:
 *     Icmpv4HandleRouterSolicitation
 *     Icmpv4SendRouterAdvertisementOnAllSubInterfaces
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppGetNextAddress
 *     IppSendDirect
 *     Ipv4pAllocateAndPrepareRouterAdvertisementHeader
 *     LogIcmpSendDrop
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

void __fastcall Icmpv4SendRouterAdvertisementOnSubInterface(__int64 a1, __int64 a2, void *a3)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  char v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  char v9; // r12
  unsigned int v10; // r13d
  __int64 v11; // r15
  char v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // edi
  __int16 v17; // r14
  unsigned int v18; // edi
  __int16 v19; // di
  _WORD *v20; // r15
  unsigned __int16 v21; // r14
  int NextAddress; // eax
  _DWORD *v23; // rsi
  unsigned __int16 v24; // si
  __int64 v25; // rdx
  int v26; // eax
  unsigned __int16 v27; // r14
  void **v28; // rcx
  unsigned __int16 v29; // si
  __int64 v30; // r8
  int v31; // eax
  __int64 v32; // [rsp+30h] [rbp-91h]
  _WORD v33[2]; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v34; // [rsp+6Ch] [rbp-55h]
  _DWORD *v35; // [rsp+70h] [rbp-51h] BYREF
  int v36; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v37; // [rsp+7Ch] [rbp-45h] BYREF
  unsigned int v38; // [rsp+80h] [rbp-41h]
  int v39; // [rsp+84h] [rbp-3Dh]
  unsigned int v40; // [rsp+88h] [rbp-39h]
  void **v41; // [rsp+90h] [rbp-31h] BYREF
  __int64 v42; // [rsp+98h] [rbp-29h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-21h] BYREF
  int v44; // [rsp+A8h] [rbp-19h]
  int v45; // [rsp+ACh] [rbp-15h]
  __int64 v46; // [rsp+B0h] [rbp-11h] BYREF
  unsigned __int64 v47; // [rsp+B8h] [rbp-9h]
  __int128 v48; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v49; // [rsp+D0h] [rbp+Fh]
  int v53; // [rsp+140h] [rbp+7Fh] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v42 = 0LL;
  v46 = 0LL;
  v33[0] = 0;
  v5 = *(_BYTE *)(v3 + 408);
  v6 = (unsigned __int16)(*(_WORD *)(a1 + 84) + *(_WORD *)(v3 + 130));
  v7 = (unsigned __int16)(*(_WORD *)(v3 + 130) + 20);
  v43 = 0LL;
  v8 = v6 - v7;
  v35 = 0LL;
  v41 = 0LL;
  LOBYTE(v53) = 0;
  v37 = 0;
  v40 = v7;
  v45 = v8;
  v47 = v8;
  if ( v8 <= 0x10 )
  {
    v39 = 16;
  }
  else
  {
    v39 = (unsigned __int16)v8;
  }
  if ( (v5 & 8) != 0 && (v5 & 0x10) != 0 )
  {
    v9 = 1;
    v38 = *(_DWORD *)(v3 + 788);
    v10 = 256;
  }
  else
  {
    v9 = 0;
    v38 = 0;
    v10 = -1;
  }
  v11 = *(_QWORD *)v3;
  v34 = v10;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v11 + 192), &v37, (KIRQL *)&v53);
  v36 = 1;
  v49 = 0LL;
  v48 = 0LL;
  do
  {
    LOWORD(v32) = 0;
    v44 = PtEnumOverTable(*(_QWORD *)(v11 + 512), 0LL, 0LL, (__int64)&v48, 0LL, v32, (__int64)&v36, (__int64)&v42);
    if ( !v36 )
    {
      break;
    }
    PtGetKey(v42, (__int64)&v46, (__int64)v33);
    v12 = 32;
    if ( v33[0] <= 0x20u )
    {
      v12 = v33[0];
    }
    v13 = v42;
    do
    {
      v14 = *(_QWORD *)(v13 + 8) - 8LL;
      if ( (*(_BYTE *)(v13 + 28) & 2) != 0 && !v12 && *(_QWORD *)(v13 + 48) != v3 )
      {
        v15 = *(_DWORD *)(v13 + 100);
        v9 = 1;
        if ( v15 <= v4 )
        {
          v15 = v4;
        }
        v4 = v15;
        if ( *(_DWORD *)(v13 + 108) < v10 )
        {
          v10 = *(_DWORD *)(v13 + 108);
        }
      }
      v13 = *(_QWORD *)(v13 + 8) - 8LL;
    }
    while ( v14 != v42 );
    v34 = v10;
  }
  while ( v44 != -1073741197 );
  RtlReleaseScalableReadLock(v11 + 192, v37, v53);
  v16 = v38;
  v17 = v39;
  if ( v9 )
  {
    if ( (*(_BYTE *)(v3 + 408) & 8) == 0 )
    {
      v16 = *(_DWORD *)(v3 + 788);
      if ( v4 < v16 )
      {
        v16 = v4;
      }
    }
    if ( v16 == -1 || (v18 = v16 >> 1, v18 > 0xFFFF) )
    {
      LOWORD(v18) = -1;
    }
    v19 = __ROR2__(v18, 8);
    v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(&v35, &v43, v40, (unsigned __int16)v39, v19);
    if ( !v20 )
    {
      LogIcmpSendDrop(
        *(_QWORD *)(*(_QWORD *)v3 + 40LL),
        9,
        0,
        35,
        154,
        **(_DWORD **)v3,
        **(_QWORD **)(a2 + 16),
        a3,
        (_DWORD *)v3,
        0LL,
        0,
        -536854105);
      return;
    }
    v21 = v17 - 8;
    *(_DWORD *)(v3 + 496) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, 0LL, (void **)(v3 + 608), &v41);
    v23 = v35;
    while ( 1 )
    {
      if ( NextAddress < 0 )
      {
        v29 = (_WORD)v23 - (_WORD)v20;
        v30 = *(_QWORD *)(v43 + 8);
        LODWORD(v32) = 1;
        v31 = *(_DWORD *)(v30 + 24) - v29;
        *(_DWORD *)(v30 + 24) = v29;
        *(_DWORD *)(v30 + 88) += v31;
        IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, v32, v20);
        ++dword_1C0219CE8;
        ++dword_1C0219D14;
        return;
      }
      if ( v21 < 8u )
      {
        v24 = (_WORD)v23 - (_WORD)v20;
        v25 = *(_QWORD *)(v43 + 8);
        LODWORD(v32) = 1;
        v26 = *(_DWORD *)(v25 + 24) - v24;
        *(_DWORD *)(v25 + 24) = v24;
        *(_DWORD *)(v25 + 88) += v26;
        IppSendDirect(v3, (_LIST_ENTRY *)a1, 0LL, a2, a3, v32, v20);
        ++dword_1C0219CE8;
        ++dword_1C0219D14;
        v27 = v45;
        if ( v47 <= 0x10 )
        {
          v27 = 16;
        }
        v20 = Ipv4pAllocateAndPrepareRouterAdvertisementHeader(&v35, &v43, v40, v27, v19);
        if ( !v20 )
        {
          LogIcmpSendDrop(
            *(_QWORD *)(*(_QWORD *)v3 + 40LL),
            9,
            0,
            35,
            154,
            **(_DWORD **)v3,
            **(_QWORD **)(a2 + 16),
            a3,
            (_DWORD *)v3,
            0LL,
            0,
            -536854104);
          IppDereferenceLocalAddress((__int64)v41);
          return;
        }
        v23 = v35;
        v21 = v27 - 8;
      }
      v28 = v41;
      *v23 = **(_DWORD **)v41[2];
      v23[1] = _byteswap_ulong(0x7FFFFFFF - v34);
      v53 = **(_DWORD **)v28[2];
      IppDereferenceLocalAddress((__int64)v28);
      ++*((_BYTE *)v20 + 4);
      v41 = 0LL;
      v23 += 2;
      v21 -= 8;
      v35 = v23;
      NextAddress = IppGetNextAddress((volatile signed __int32 *)v3, &v53, (void **)(v3 + 608), &v41);
    }
  }
  LogIcmpSendDrop(
    *(_QWORD *)(*(_QWORD *)v3 + 40LL),
    9,
    0,
    13,
    37,
    **(_DWORD **)v3,
    **(_QWORD **)(a2 + 16),
    a3,
    (_DWORD *)v3,
    0LL,
    0,
    -536854106);
}

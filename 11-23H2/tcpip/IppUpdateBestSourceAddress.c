/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C0075530
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x1C0049D0C (IppFindBestSourceAddressOnHost.c)
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0077594 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppNeighborSetTimeout @ 0x1C0078BD8 (IppNeighborSetTimeout.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C00B5040 (CommonPrefixLength.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     IppAddressFromNextHop @ 0x1C00DFDD2 (IppAddressFromNextHop.c)
 *     IppTraceSourceAddressSelection @ 0x1C019D6B4 (IppTraceSourceAddressSelection.c)
 */

__int64 __fastcall IppUpdateBestSourceAddress(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        _DWORD *a4,
        unsigned __int8 *Buf1,
        int a6,
        int a7,
        size_t Size,
        __int64 a9,
        int *a10)
{
  unsigned int v10; // esi
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  IN6_ADDR **v14; // rax
  char *v15; // rbx
  IN6_ADDR *v16; // rdi
  char *v17; // r9
  __int64 v18; // r11
  unsigned int v19; // edx
  char *v20; // r10
  IN6_ADDR *v21; // r8
  UCHAR v22; // cl
  char v23; // al
  __int64 v24; // rax
  __int64 *v25; // rbx
  unsigned int v26; // r8d
  __int64 v27; // rdx
  int v28; // ecx
  int v29; // edx
  unsigned int v30; // r12d
  int v31; // r9d
  unsigned int v32; // r10d
  int v33; // eax
  __int64 v34; // rdi
  int v35; // ebx
  unsigned int *v36; // rsi
  unsigned int v38; // ecx
  int v39; // ecx
  int v40; // eax
  bool v41; // cc
  int v42; // eax
  int v43; // ecx
  int v44; // eax
  __int64 v45; // r11
  __int64 v46; // rdx
  __int64 v47; // r9
  int v48; // ebx
  const void *v49; // r15
  const void *v50; // rdx
  const void *v51; // rdx
  char v52; // r8
  char v53; // dl
  bool v54; // zf
  unsigned int v55; // eax
  __int64 v56; // rcx
  __int64 Hop; // rdi
  unsigned int v58; // ebx
  unsigned int v59; // eax
  KIRQL NewIrql; // [rsp+20h] [rbp-81h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-81h]
  int v63; // [rsp+34h] [rbp-6Dh]
  __int64 v64; // [rsp+48h] [rbp-59h]
  __int64 v65; // [rsp+50h] [rbp-51h]
  __int64 v68; // [rsp+68h] [rbp-39h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-31h] BYREF
  IN6_ADDR v70; // [rsp+88h] [rbp-19h] BYREF

  v10 = 0;
  v12 = 0;
  v68 = *(_QWORD *)(*(_QWORD *)a9 + 40LL);
  if ( *(int *)(a1 + 104) < 3 )
    return 2LL;
  v13 = 1;
  if ( (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v14 = *(IN6_ADDR ***)(a1 + 16);
  v15 = 0LL;
  v70 = 0LL;
  v16 = *v14;
  if ( (_DWORD)Size != 16 )
  {
    v42 = *(_DWORD *)v16->u.Byte;
    v43 = *(_DWORD *)v16->u.Byte >> 8;
    v16 = &v70;
    v70 = in6addr_v4mappedprefix;
    v70.u.Byte[13] = v43;
    v70.u.Byte[12] = v42;
    v70.u.Byte[15] = HIBYTE(v42);
    v70.u.Byte[14] = BYTE2(v42);
  }
  NewIrql = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(&dword_1C021E988, 1u);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C021E988);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedAdd(&dword_1C021E988, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C021E990 )
    goto LABEL_64;
  v17 = (char *)Src;
  v18 = (unsigned int)dword_1C021E990;
  do
  {
    v19 = *((_DWORD *)v17 + 4);
    v20 = v17;
    v21 = v16;
    while ( v19 > 8 )
    {
      v22 = v21->u.Byte[0];
      v21 = (IN6_ADDR *)((char *)v21 + 1);
      v23 = *v20++;
      if ( v22 != v23 )
        goto LABEL_15;
      v19 -= 8;
    }
    if ( (!v19 || v21->u.Byte[0] >> (8 - v19) == (unsigned __int8)*v20 >> (8 - v19))
      && (!v15 || *((_DWORD *)v15 + 4) < *((_DWORD *)v17 + 4)) )
    {
      v15 = v17;
    }
LABEL_15:
    v17 += 28;
    --v18;
  }
  while ( v18 );
  if ( !v15 )
LABEL_64:
    v15 = (char *)&NullPrefixPolicy;
  v24 = *(_QWORD *)(v15 + 20);
  _InterlockedDecrement(&dword_1C021E988);
  v63 = HIDWORD(v24);
  KeLowerIrql(NewIrql);
  v25 = *(__int64 **)(a1 + 16);
  v26 = 0;
  v27 = *v25;
  v64 = *v25;
  if ( (_DWORD)Size )
  {
    while ( 1 )
    {
      v28 = Buf1[v26];
      v29 = *(unsigned __int8 *)(v26 + v27);
      if ( (_BYTE)v28 != (_BYTE)v29 )
        break;
      v27 = *v25;
      if ( ++v26 == (_DWORD)Size )
        goto LABEL_20;
    }
    v31 = 0;
    if ( ((v29 ^ v28) & 0x80u) == 0 )
    {
      do
        ++v31;
      while ( ((1 << (7 - v31)) & v28) == ((1 << (7 - v31)) & v29) );
    }
    v30 = v31 + 8 * v26;
  }
  else
  {
LABEL_20:
    v30 = 8 * v26;
  }
  v32 = v30;
  v33 = 8 * Size;
  v34 = *a2;
  v65 = *a2;
  if ( !*a2 )
  {
    LOBYTE(v10) = v30 == v33;
    v13 = v10;
LABEL_28:
    v35 = v63;
LABEL_29:
    v36 = a3;
LABEL_30:
    if ( (byte_1C0222705 & 0x20) != 0 )
      IppTraceSourceAddressSelection(a1, v34, Buf1, v12);
    *a2 = a1;
    *v36 = v30;
    *a4 = v35;
    return v13;
  }
  if ( v30 == v33 )
  {
    v12 = 16;
    goto LABEL_28;
  }
  v38 = *((_DWORD *)v25 + 2);
  *(_QWORD *)v70.u.Byte = *(_QWORD *)(v34 + 16);
  v39 = v38 >> 28;
  v40 = *(_DWORD *)(*(_QWORD *)v70.u.Byte + 8LL) >> 28;
  if ( v40 != v39 )
  {
    v12 = 32;
    v13 = 0;
    if ( v40 >= (unsigned int)v39 )
    {
      if ( a6 <= v39 )
        goto LABEL_28;
      goto LABEL_38;
    }
    v41 = v40 < a6;
    goto LABEL_37;
  }
  v44 = *(_DWORD *)(v34 + 104);
  v41 = v44 < *(_DWORD *)(a1 + 104);
  if ( v44 != *(_DWORD *)(a1 + 104) )
  {
    v12 = 48;
    v13 = 0;
LABEL_37:
    if ( v41 )
      goto LABEL_28;
    goto LABEL_38;
  }
  v45 = a9;
  v46 = *(_QWORD *)(a1 + 8);
  if ( (*(_QWORD *)(v34 + 8) == a9) == (v46 == a9) )
  {
    v47 = (__int64)a10;
    if ( a10 )
    {
      v48 = *a10;
      v49 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      if ( *a10 == 1701736521 )
      {
        v50 = a10 + 34;
      }
      else if ( v48 == 1634496585 )
      {
        v50 = (const void *)**((_QWORD **)a10 + 2);
      }
      else
      {
        v50 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
      }
      if ( memcmp(Buf1, v50, (unsigned int)Size) )
      {
        if ( v48 == 1701736521 )
          v51 = a10 + 34;
        else
          v51 = v48 == 1634496585 ? (const void *)**((_QWORD **)a10 + 2) : &`IppAddressFromNextHop'::`2'::ZeroAddress;
        NewIrqla = memcmp((const void *)(a1 + 204), v51, (unsigned int)Size) == 0;
        if ( v48 == 1634496585 )
        {
          v49 = (const void *)**((_QWORD **)a10 + 2);
        }
        else if ( v48 == 1701736521 )
        {
          v49 = a10 + 34;
        }
        if ( NewIrqla != (memcmp((const void *)(v34 + 204), v49, (unsigned int)Size) == 0) )
        {
          v12 = 81;
          v13 = 0;
          if ( NewIrqla )
            goto LABEL_28;
          goto LABEL_38;
        }
      }
      v45 = a9;
      v32 = v30;
      v47 = (__int64)a10;
    }
    v35 = v63;
    if ( (*a4 == a7) == (v63 == a7) )
    {
      v52 = *(_BYTE *)(a1 + 60);
      v53 = *(_BYTE *)(v34 + 60);
      if ( (v53 == 69) == (v52 == 69) )
      {
        if ( v53 != 69 && v53 != 21
          || TcpipPortTrackerMode != 2 && (TcpipPortTrackerMode != 1 || TcpipProductType != 194)
          || (*(_BYTE *)(v45 + 409) & 8) != 0
          || *(_DWORD *)(v68 + 19784) )
        {
          v55 = *(_DWORD *)(v34 + 200);
          if ( v55 == *(_DWORD *)(a1 + 200) )
          {
            if ( v47
              && *(int **)(**(_QWORD **)(v47 + 8) + 40LL) == &Ipv4Global
              && *(_DWORD *)Buf1 != *(_DWORD *)IppAddressFromNextHop(v47) )
            {
              Hop = IppAddressFromNextHop(v56);
              v12 = 114;
              v58 = CommonPrefixLength(Hop, v64, (unsigned int)Size);
              v13 = 0;
              v59 = CommonPrefixLength(Hop, **(_QWORD **)v70.u.Byte, (unsigned int)Size);
              v34 = v65;
              if ( v58 > v59 )
                goto LABEL_28;
            }
            else
            {
              v30 = *(_DWORD *)(a1 + 188);
              v13 = 0;
              v36 = a3;
              v12 = 128;
              if ( v32 <= v30 )
                v30 = v32;
              if ( *a3 < v30 )
                goto LABEL_30;
            }
          }
          else
          {
            v12 = 113;
            v13 = 0;
            if ( v55 < *(_DWORD *)(a1 + 200) )
              goto LABEL_29;
          }
          goto LABEL_38;
        }
        v54 = v52 == 21;
      }
      else
      {
        v54 = v52 == 69;
      }
      v12 = 112;
    }
    else
    {
      v12 = 96;
      v54 = v63 == a7;
    }
    v13 = 0;
    if ( v54 )
      goto LABEL_29;
    goto LABEL_38;
  }
  v12 = 80;
  v13 = 0;
  if ( v46 == a9 )
    goto LABEL_28;
LABEL_38:
  if ( (byte_1C0222705 & 0x20) != 0 )
    IppTraceSourceAddressSelection(v34, a1, Buf1, v12);
  return 0LL;
}

/*
 * XREFs of IppUpdateBestSourceAddress @ 0x1C003B190
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C003C7BC (IppFindBestSourceAddressOnHost.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C003CDFC (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 * Callees:
 *     CommonPrefixLength @ 0x1C0041E20 (CommonPrefixLength.c)
 *     IppAddressFromNextHop @ 0x1C00421BC (IppAddressFromNextHop.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     IppTraceSourceAddressSelection @ 0x1C018F5FC (IppTraceSourceAddressSelection.c)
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
        _BYTE *a9,
        int *a10)
{
  unsigned int v10; // r13d
  __int64 v11; // r12
  IN6_ADDR *v12; // rdi
  char *v13; // r14
  KIRQL v14; // si
  char *v15; // r10
  __int64 v16; // r11
  unsigned int v17; // r8d
  char *v18; // r9
  unsigned int v19; // ebx
  IN6_ADDR *v20; // rax
  UCHAR v21; // dl
  char v22; // cl
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // r14
  __int64 *v25; // r11
  _DWORD *v26; // rdi
  unsigned int v27; // esi
  __int64 v28; // rbx
  int v29; // ecx
  int v30; // edx
  int v31; // r8d
  unsigned int v32; // esi
  unsigned int v33; // r15d
  __int64 v34; // rbp
  int v35; // eax
  unsigned int v36; // r8d
  unsigned int *v37; // rbx
  __int64 v39; // r12
  int v40; // ecx
  int v41; // eax
  int v42; // eax
  int v43; // ecx
  __int64 v44; // r9
  int v45; // eax
  _BYTE *v46; // rdx
  __int64 v47; // r11
  int v48; // ebx
  const void *v49; // r13
  const void *v50; // rdx
  const void *v51; // rdx
  char v52; // di
  char v53; // al
  char v54; // r8
  char v55; // dl
  bool v56; // zf
  unsigned int v57; // eax
  __int64 v58; // rcx
  unsigned int v59; // r10d
  __int64 Hop; // rdi
  unsigned int v61; // ebx
  unsigned int v62; // eax
  __int64 v67; // [rsp+58h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  IN6_ADDR v69; // [rsp+78h] [rbp-60h] BYREF

  v10 = 0;
  v11 = a1;
  v67 = *(_QWORD *)(*(_QWORD *)a9 + 40LL);
  if ( *(int *)(a1 + 104) < 3 || (*(_BYTE *)(a1 + 56) & 1) != 0 )
    return 2LL;
  v12 = **(IN6_ADDR ***)(a1 + 16);
  v13 = 0LL;
  v69 = 0LL;
  if ( (_DWORD)Size != 16 )
  {
    v42 = *(_DWORD *)v12->u.Byte;
    v43 = *(_DWORD *)v12->u.Byte >> 8;
    v12 = &v69;
    v69 = in6addr_v4mappedprefix;
    v69.u.Byte[13] = v43;
    v69.u.Byte[12] = v42;
    v69.u.Byte[15] = HIBYTE(v42);
    v69.u.Byte[14] = BYTE2(v42);
  }
  v14 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C0215268);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0215268);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0215268);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0215270 )
    goto LABEL_60;
  v15 = (char *)Src;
  v16 = (unsigned int)dword_1C0215270;
  do
  {
    v17 = *((_DWORD *)v15 + 4);
    v18 = v15;
    v19 = v17;
    v20 = v12;
    if ( v17 <= 8 )
    {
LABEL_12:
      if ( (!v17 || v20->u.Byte[0] >> (8 - v17) == (unsigned __int8)*v18 >> (8 - v17))
        && (!v13 || *((_DWORD *)v13 + 4) < v19) )
      {
        v13 = v15;
      }
    }
    else
    {
      while ( 1 )
      {
        v21 = v20->u.Byte[0];
        v20 = (IN6_ADDR *)((char *)v20 + 1);
        v22 = *v18++;
        if ( v21 != v22 )
          break;
        v17 -= 8;
        if ( v17 <= 8 )
          goto LABEL_12;
      }
    }
    v15 += 28;
    --v16;
  }
  while ( v16 );
  if ( !v13 )
LABEL_60:
    v13 = (char *)&NullPrefixPolicy;
  v23 = *(_QWORD *)(v13 + 20);
  _InterlockedDecrement(&dword_1C0215268);
  v24 = HIDWORD(v23);
  KeLowerIrql(v14);
  v25 = *(__int64 **)(v11 + 16);
  v26 = Buf1;
  v27 = 0;
  v28 = *v25;
  *(_QWORD *)v69.u.Byte = *v25;
  if ( (_DWORD)Size )
  {
    while ( 1 )
    {
      v29 = *(unsigned __int8 *)(v27 + v28);
      v30 = Buf1[v27];
      if ( (_BYTE)v30 != (_BYTE)v29 )
        break;
      if ( ++v27 == (_DWORD)Size )
        goto LABEL_35;
    }
    v31 = 0;
    if ( ((v29 ^ v30) & 0x80u) == 0 )
    {
      do
        ++v31;
      while ( ((1 << (7 - v31)) & v30) == ((1 << (7 - v31)) & v29) );
    }
    v32 = v31 + 8 * v27;
  }
  else
  {
LABEL_35:
    v32 = 8 * v27;
  }
  v33 = v32;
  v34 = *a2;
  v35 = 8 * Size;
  if ( !*a2 )
  {
    v36 = 0;
    LOBYTE(v10) = v32 == v35;
LABEL_23:
    v37 = a3;
LABEL_24:
    if ( (byte_1C0219085 & 0x20) != 0 )
      IppTraceSourceAddressSelection(v11, v34, v26, v36);
    *a2 = v11;
    *v37 = v32;
    *a4 = v24;
    return v10;
  }
  if ( v32 == v35 )
  {
    v36 = 16;
    v10 = 1;
    goto LABEL_23;
  }
  v39 = *(_QWORD *)(v34 + 16);
  v40 = *((_DWORD *)v25 + 2) >> 28;
  v41 = *(_DWORD *)(v39 + 8) >> 28;
  if ( v41 == v40 )
  {
    v44 = a1;
    v45 = *(_DWORD *)(v34 + 104);
    if ( v45 == *(_DWORD *)(a1 + 104) )
    {
      v46 = *(_BYTE **)(a1 + 8);
      if ( (*(_QWORD *)(v34 + 8) == (_QWORD)a9) == (v46 == a9) )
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
          if ( !memcmp(Buf1, v50, (unsigned int)Size) )
          {
            v10 = 0;
          }
          else
          {
            if ( v48 == 1701736521 )
            {
              v51 = a10 + 34;
            }
            else if ( v48 == 1634496585 )
            {
              v51 = (const void *)**((_QWORD **)a10 + 2);
            }
            else
            {
              v51 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
            }
            v52 = memcmp((const void *)(a1 + 180), v51, (unsigned int)Size) == 0;
            if ( v48 == 1634496585 )
            {
              v49 = (const void *)**((_QWORD **)a10 + 2);
            }
            else if ( v48 == 1701736521 )
            {
              v49 = a10 + 34;
            }
            v53 = memcmp((const void *)(v34 + 180), v49, (unsigned int)Size) == 0;
            v10 = 0;
            if ( v52 != v53 )
            {
              v11 = a1;
              v56 = v52 == 0;
              v26 = Buf1;
              v36 = 81;
              if ( !v56 )
                goto LABEL_23;
              goto LABEL_56;
            }
            v26 = Buf1;
          }
          v47 = (__int64)a10;
          v44 = a1;
          v28 = *(_QWORD *)v69.u.Byte;
        }
        if ( (*a4 == a7) == ((_DWORD)v24 == a7) )
        {
          v54 = *(_BYTE *)(v34 + 60);
          v55 = *(_BYTE *)(v44 + 60);
          if ( (v54 == 69) == (v55 == 69) )
          {
            if ( v54 != 69 && v54 != 21
              || TcpipPortTrackerMode != 2 && (TcpipPortTrackerMode != 1 || TcpipProductType != 194)
              || (a9[409] & 8) != 0
              || *(_DWORD *)(v67 + 19784) )
            {
              v57 = *(_DWORD *)(v34 + 176);
              if ( v57 == *(_DWORD *)(v44 + 176) )
              {
                if ( v47
                  && *(int **)(**(_QWORD **)(v47 + 8) + 40LL) == &Ipv4Global
                  && *v26 != *(_DWORD *)IppAddressFromNextHop(v47) )
                {
                  Hop = IppAddressFromNextHop(v58);
                  v61 = CommonPrefixLength(Hop, v28, v59);
                  v62 = CommonPrefixLength(Hop, *(_QWORD *)v39, (unsigned int)Size);
                  v26 = Buf1;
                  v11 = a1;
                  if ( v61 > v62 )
                  {
                    v36 = 114;
                    goto LABEL_23;
                  }
                  v36 = 114;
                }
                else
                {
                  v11 = a1;
                  v36 = 128;
                  v37 = a3;
                  v32 = *(_DWORD *)(a1 + 160);
                  if ( v33 <= v32 )
                    v32 = v33;
                  if ( *a3 < v32 )
                    goto LABEL_24;
                }
              }
              else
              {
                v11 = a1;
                v36 = 113;
                if ( v57 < *(_DWORD *)(v44 + 176) )
                  goto LABEL_23;
              }
              goto LABEL_56;
            }
            v11 = a1;
            v36 = 112;
            v56 = v55 == 21;
          }
          else
          {
            v11 = a1;
            v36 = 112;
            v56 = v55 == 69;
          }
          if ( v56 )
            goto LABEL_23;
        }
        else
        {
          v11 = a1;
          v36 = 96;
          if ( (_DWORD)v24 == a7 )
            goto LABEL_23;
        }
      }
      else
      {
        v36 = 80;
        v11 = a1;
        if ( v46 == a9 )
          goto LABEL_23;
      }
    }
    else
    {
      v36 = 48;
      v11 = a1;
      if ( v45 < *(_DWORD *)(a1 + 104) )
        goto LABEL_23;
    }
  }
  else
  {
    v11 = a1;
    v36 = 32;
    if ( v41 >= (unsigned int)v40 )
    {
      if ( a6 <= v40 )
        goto LABEL_23;
    }
    else if ( v41 < a6 )
    {
      goto LABEL_23;
    }
  }
LABEL_56:
  if ( (byte_1C0219085 & 0x20) != 0 )
    IppTraceSourceAddressSelection(v34, v11, v26, v36);
  return 0LL;
}

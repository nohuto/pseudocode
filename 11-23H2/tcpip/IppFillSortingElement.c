/*
 * XREFs of IppFillSortingElement @ 0x1C00B467C
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x1C00B42E4 (IppEvaluateSortInformationEx.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1C005A1AC (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppFindWolContext @ 0x1C00A1EB8 (IppFindWolContext.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00B4E34 (IppGetRouteKeyUnderLock.c)
 *     CommonPrefixLength @ 0x1C00B5040 (CommonPrefixLength.c)
 *     IppGetRouteKey @ 0x1C00B50AC (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

void __fastcall IppFillSortingElement(__int64 a1, int a2, unsigned int a3, void *a4, __int64 a5, int *a6, __int64 a7)
{
  __int64 v7; // r14
  __int64 v8; // rbx
  int v11; // eax
  __int64 v12; // rdx
  _DWORD *v13; // r12
  unsigned int v14; // esi
  __int64 v15; // rax
  int *v16; // rdi
  __int64 v17; // r14
  KIRQL v18; // al
  unsigned int LockArray_high; // ebx
  KIRQL v20; // si
  _BYTE *v21; // rdx
  int RouteKeyUnderLock; // edi
  char *v23; // r8
  char v24; // dl
  char v25; // cl
  __int64 v26; // rsi
  KIRQL v27; // al
  unsigned int v28; // ebx
  KIRQL v29; // di
  __int64 v30; // rbx
  _DWORD *v31; // rdi
  unsigned int v32; // r8d
  char v33; // dl
  int v34; // ecx
  int v35; // edx
  char v36; // r9
  unsigned __int8 v37; // r8
  char v38; // al
  void **v39; // r12
  char *v40; // rbx
  int v41; // eax
  int v42; // ecx
  char *v43; // r9
  __int64 v44; // r11
  unsigned int v45; // edx
  char *v46; // r10
  char *v47; // r8
  char v48; // cl
  char v49; // al
  __int64 v50; // rbx
  __int64 v51; // rax
  int v52; // r12d
  IN6_ADDR **v53; // rax
  IN6_ADDR *v54; // rdi
  char *v55; // rbx
  int v56; // eax
  int v57; // ecx
  char *v58; // r9
  __int64 v59; // r11
  unsigned int v60; // edx
  char *v61; // r10
  IN6_ADDR *v62; // r8
  UCHAR v63; // cl
  char v64; // al
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  __int64 v69; // rcx
  volatile signed __int32 *v70; // rcx
  __int64 *WolContext; // rax
  KIRQL NewIrql; // [rsp+20h] [rbp-E0h]
  KIRQL NewIrqla; // [rsp+20h] [rbp-E0h]
  KIRQL v74[3]; // [rsp+21h] [rbp-DFh] BYREF
  unsigned int v75; // [rsp+24h] [rbp-DCh]
  __int64 v76; // [rsp+28h] [rbp-D8h]
  unsigned int v77; // [rsp+30h] [rbp-D0h]
  __int64 v78; // [rsp+38h] [rbp-C8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+58h] [rbp-A8h] BYREF
  IN6_ADDR v81; // [rsp+70h] [rbp-90h] BYREF
  void *Buf1[2]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v83[3]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v84[3]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v85[80]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v86[80]; // [rsp+140h] [rbp+40h] BYREF

  v7 = (__int64)a6;
  v8 = a7;
  v77 = a3;
  Buf1[0] = a4;
  v78 = (__int64)a6;
  v76 = a7;
  memset(v84, 0, sizeof(v84));
  memset(v86, 0, 0x48uLL);
  v11 = *a6;
  v12 = *(_QWORD *)(**((_QWORD **)a6 + 1) + 40LL);
  *(_QWORD *)v81.u.Byte = v12;
  if ( v11 == 1634496585 )
  {
    v13 = (_DWORD *)**((_QWORD **)a6 + 2);
  }
  else if ( v11 == 1701736521 )
  {
    v13 = a6 + 34;
  }
  else
  {
    v13 = &`IppAddressFromNextHop'::`2'::ZeroAddress;
  }
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL);
  *(_DWORD *)(a1 + 4) = v77;
  *(_WORD *)(a1 + 8) = 0;
  *(_DWORD *)a1 = a2;
  v15 = *((_QWORD *)a6 + 1);
  v75 = v14;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(v15 + 416);
  *(_BYTE *)(a1 + 8) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a6 + 1) + 48LL) + 20LL) != 131 ? 0 : 0x80;
  if ( *a6 != 1701736521 )
    goto LABEL_16;
  if ( a7 )
  {
    memset(v83, 0, sizeof(v83));
    memset(v85, 0, 0x48uLL);
    v16 = *(int **)(**((_QWORD **)a6 + 1) + 40LL);
    v17 = **(_QWORD **)(a7 + 48);
    v18 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = v18;
    RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v17 + 192), LockArray_high);
    v21 = v85;
    if ( v16 == &Ipv4Global )
      v21 = v83;
    RouteKeyUnderLock = IppGetRouteKeyUnderLock(v76, v21);
    _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v17 + 200)) + 1LL) << 6)
                                                    + v17
                                                    + 192));
    KeLowerIrql(v20);
    v7 = v78;
    if ( RouteKeyUnderLock < 0 )
    {
      *(_BYTE *)(a1 + 8) |= 1u;
    }
    else
    {
      v23 = *(char **)(v78 + 8);
      v24 = v85[20];
      if ( *(int **)(*(_QWORD *)v23 + 40LL) == &Ipv4Global )
        v24 = BYTE8(v83[0]);
      if ( !v24 && *(_DWORD *)(*(_QWORD *)(v78 + 8) + 420LL) <= 1u )
      {
        v8 = v76;
        v14 = v75;
        v12 = *(_QWORD *)v81.u.Byte;
        if ( v23[411] >= 0 )
          *(_BYTE *)(a1 + 9) |= 1u;
        goto LABEL_13;
      }
    }
    v8 = v76;
    v14 = v75;
    v12 = *(_QWORD *)v81.u.Byte;
  }
LABEL_13:
  if ( *(_BYTE *)(v7 + 68)
    || *(_DWORD *)(*(_QWORD *)(v7 + 16) + 88LL) != 1
    || (*(_BYTE *)(*(_QWORD *)(v7 + 8) + 411LL) & 8) != 0 )
  {
    *(_BYTE *)(a1 + 8) |= 1u;
  }
LABEL_16:
  if ( (int *)v12 == &Ipv4Global && *(_DWORD *)Buf1[0] != *v13 )
    *(_BYTE *)(a1 + 28) = CommonPrefixLength(v13, **(_QWORD **)(a5 + 16), v14);
  if ( !memcmp(Buf1[0], v13, v14) || !memcmp((const void *)(a5 + 204), v13, v14) )
    v25 = 0;
  else
    v25 = 2;
  *(_BYTE *)(a1 + 9) = v25 | *(_BYTE *)(a1 + 9) & 0xFD;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a5 + 200);
  if ( v8 )
  {
    if ( *(int **)v81.u.Byte == &Ipv4Global )
    {
      v26 = **(_QWORD **)(v8 + 48);
      v27 = KfRaiseIrql(2u);
      v28 = HIDWORD(KeGetPcr()[1].LockArray);
      v29 = v27;
      RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v26 + 192), v28);
      IppGetRouteKeyUnderLock(v76, v84);
      _InterlockedDecrement((volatile signed __int32 *)((((v28 & *(_DWORD *)(v26 + 200)) + 1LL) << 6) + v26 + 192));
      KeLowerIrql(v29);
      v14 = v75;
      *(_BYTE *)(a1 + 36) = BYTE8(v84[0]);
    }
    else
    {
      IppGetRouteKey(v8, v86);
      *(_BYTE *)(a1 + 36) = v86[20];
    }
  }
  else
  {
    *(_BYTE *)(a1 + 36) = 0;
  }
  v30 = *(_QWORD *)v81.u.Byte;
  v31 = Buf1[0];
  *(_DWORD *)(a1 + 40) = v77;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a5 + 104);
  *(_BYTE *)(a1 + 22) = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  *(_BYTE *)(a1 + 20) = (*(__int64 (__fastcall **)(_DWORD *))(v30 + 168))(v31);
  v32 = 0;
  v33 = *(_BYTE *)(a1 + 8) & 0xDF | (*(_QWORD *)(v7 + 8) != *(_QWORD *)(a5 + 8) ? 0x20 : 0);
  *(_BYTE *)(a1 + 8) = v33;
  *(_BYTE *)(a1 + 8) = v33 & 0xBF | (*(_BYTE *)(a5 + 60) != 69 ? 0 : 0x40);
  if ( v14 )
  {
    while ( 1 )
    {
      v34 = *((unsigned __int8 *)v31 + v32);
      v35 = *(unsigned __int8 *)(v32 + **(_QWORD **)(a5 + 16));
      if ( (_BYTE)v34 != (_BYTE)v35 )
        break;
      if ( ++v32 == v14 )
        goto LABEL_91;
    }
    v36 = 0;
    if ( ((v35 ^ v34) & 0x80u) == 0 )
    {
      do
        ++v36;
      while ( ((1 << (7 - v36)) & v34) == ((1 << (7 - v36)) & v35) );
    }
    v37 = v36 + 8 * v32;
  }
  else
  {
LABEL_91:
    v37 = 8 * v32;
  }
  *(_BYTE *)(a1 + 21) = v37;
  if ( v37 == 8 * v14 )
    *(_BYTE *)(a1 + 8) |= 0x10u;
  if ( (unsigned int)v37 > *(_DWORD *)(a5 + 188) )
    *(_BYTE *)(a1 + 21) = *(_BYTE *)(a5 + 188);
  v38 = *(_BYTE *)(a1 + 21);
  if ( *(_BYTE *)(v30 + 19721) )
    v38 = 0;
  v39 = (void **)v31;
  *(_BYTE *)(a1 + 21) = v38;
  v40 = 0LL;
  *(_OWORD *)Buf1 = 0LL;
  if ( v14 != 16 )
  {
    v41 = *v31;
    v39 = Buf1;
    v42 = *v31 >> 8;
    *(IN6_ADDR *)Buf1 = in6addr_v4mappedprefix;
    BYTE5(Buf1[1]) = v42;
    BYTE4(Buf1[1]) = v41;
    HIBYTE(Buf1[1]) = HIBYTE(v41);
    BYTE6(Buf1[1]) = BYTE2(v41);
  }
  NewIrql = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_1C021E988);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C021E988);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C021E988);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C021E990 )
    goto LABEL_92;
  v43 = (char *)Src;
  v44 = (unsigned int)dword_1C021E990;
  do
  {
    v45 = *((_DWORD *)v43 + 4);
    v46 = v43;
    v77 = v45;
    v47 = (char *)v39;
    if ( v45 <= 8 )
    {
LABEL_45:
      if ( (!v45 || (unsigned __int8)*v47 >> (8 - v45) == (unsigned __int8)*v46 >> (8 - v45))
        && (!v40 || *((_DWORD *)v40 + 4) < v77) )
      {
        v40 = v43;
      }
    }
    else
    {
      while ( 1 )
      {
        v48 = *v47++;
        v49 = *v46++;
        if ( v48 != v49 )
          break;
        v45 -= 8;
        if ( v45 <= 8 )
          goto LABEL_45;
      }
    }
    v43 += 28;
    --v44;
  }
  while ( v44 );
  if ( !v40 )
LABEL_92:
    v40 = (char *)&NullPrefixPolicy;
  v50 = *(_QWORD *)(v40 + 20);
  _InterlockedDecrement(&dword_1C021E988);
  v76 = v50;
  KeLowerIrql(NewIrql);
  v51 = *(_QWORD *)v81.u.Byte;
  v52 = HIDWORD(v50);
  *(_DWORD *)(a1 + 16) = v50;
  *(_BYTE *)(a1 + 20) = (*(__int64 (__fastcall **)(_DWORD *))(v51 + 168))(v31);
  v53 = *(IN6_ADDR ***)(a5 + 16);
  v81 = 0LL;
  v54 = *v53;
  v55 = 0LL;
  if ( v14 != 16 )
  {
    v56 = *(_DWORD *)v54->u.Byte;
    v57 = *(_DWORD *)v54->u.Byte >> 8;
    v54 = &v81;
    v81 = in6addr_v4mappedprefix;
    v81.u.Byte[13] = v57;
    v81.u.Byte[12] = v56;
    v81.u.Byte[15] = HIBYTE(v56);
    v81.u.Byte[14] = BYTE2(v56);
  }
  NewIrqla = KfRaiseIrql(2u);
  memset(&v80, 0, sizeof(v80));
  _InterlockedIncrement(&dword_1C021E988);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C021E988);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v80);
    _InterlockedIncrement(&dword_1C021E988);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
  }
  if ( !dword_1C021E990 )
    goto LABEL_93;
  v58 = (char *)Src;
  v59 = (unsigned int)dword_1C021E990;
  do
  {
    v60 = *((_DWORD *)v58 + 4);
    v61 = v58;
    v62 = v54;
    while ( v60 > 8 )
    {
      v63 = v62->u.Byte[0];
      v62 = (IN6_ADDR *)((char *)v62 + 1);
      v64 = *v61++;
      if ( v63 != v64 )
        goto LABEL_63;
      v60 -= 8;
    }
    if ( (!v60 || v62->u.Byte[0] >> (8 - v60) == (unsigned __int8)*v61 >> (8 - v60))
      && (!v55 || *((_DWORD *)v55 + 4) < *((_DWORD *)v58 + 4)) )
    {
      v55 = v58;
    }
LABEL_63:
    v58 += 28;
    --v59;
  }
  while ( v59 );
  v7 = v78;
  if ( !v55 )
LABEL_93:
    v55 = (char *)&NullPrefixPolicy;
  v65 = *(_QWORD *)(v55 + 20);
  _InterlockedDecrement(&dword_1C021E988);
  v76 = v65;
  KeLowerIrql(NewIrqla);
  if ( v52 != HIDWORD(v76) && v52 != -1 && HIDWORD(v76) != -1 )
    *(_BYTE *)(a1 + 8) |= 8u;
  v69 = *(_DWORD *)(*(_QWORD *)(a5 + 16) + 8LL) >> 28;
  LOBYTE(v69) = *(_BYTE *)(a1 + 20) - v69;
  LOBYTE(v66) = *(_BYTE *)(a1 + 8) & 0xFD | ((_BYTE)v69 != 0 ? 2 : 0);
  *(_BYTE *)(a1 + 8) = v66;
  if ( *(_DWORD *)(a5 + 104) != 4 )
  {
    LOBYTE(v66) = v66 | 4;
    *(_BYTE *)(a1 + 8) = v66;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v69, v66, v67, v68) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 48LL) + 36LL) & 0x1400) == 0x1400 )
    {
      v70 = (volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 392LL);
      v74[0] = 0;
      RtlAcquireReadLock(v70, v74);
      WolContext = IppFindWolContext(a5);
      if ( !WolContext || !*((_DWORD *)WolContext + 4) )
        *(_BYTE *)(a1 + 9) |= 4u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 8) + 400LL));
      KeLowerIrql(v74[0]);
    }
    else
    {
      *(_BYTE *)(a1 + 9) |= 4u;
    }
  }
}

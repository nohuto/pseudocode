/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C008FAF8
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C008F970 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C004285C (IN6ADDR_SETV4MAPPED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     GetCurrentThreadCompartmentId @ 0x1C009F3FC (GetCurrentThreadCompartmentId.c)
 *     InetBeginEnumeratePortPool @ 0x1C009F45C (InetBeginEnumeratePortPool.c)
 *     InetGetPortEnumerationNextPort @ 0x1C009F600 (InetGetPortEnumerationNextPort.c)
 *     DereferenceAssignmentArray @ 0x1C00B4F60 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  __int64 v6; // r15
  __int64 v7; // r12
  int v8; // edi
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  __int64 v10; // r13
  __int64 result; // rax
  unsigned __int64 v12; // rbx
  KIRQL v13; // si
  __int64 v14; // rax
  __int64 v15; // rdx
  int Value; // eax
  const IN_ADDR *v17; // r11
  __int16 v18; // r9
  __int64 v19; // r10
  char v20; // cl
  __int64 v21; // r10
  __int64 v22; // rdi
  ULONG v23; // r14d
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 *v26; // rbx
  char v27; // si
  ULONG SetBits; // edi
  unsigned int v29; // eax
  unsigned __int16 v30; // dx
  char v31; // r12
  __int64 v32; // r14
  __int64 v33; // rdx
  __int64 v34; // r15
  __int64 *i; // rsi
  __int64 v36; // rcx
  _QWORD *v37; // rcx
  __m128i *v38; // rdx
  __int128 v39; // xmm0
  char v40; // al
  __m128i *v41; // rcx
  int v42; // ecx
  __int64 v43; // rax
  __int64 v44; // rcx
  bool v45; // di
  IN_ADDR *v46; // rdx
  __int16 v47; // r9
  __int64 v48; // rcx
  int v49; // eax
  __int64 v50; // r11
  __int8 v51; // al
  __int64 v52; // rdi
  __int64 v53; // rax
  __int64 v54; // rcx
  _WORD v55[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v56; // [rsp+34h] [rbp-CCh] BYREF
  int v57; // [rsp+38h] [rbp-C8h]
  __int64 v58; // [rsp+40h] [rbp-C0h]
  _QWORD v59[12]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-50h]
  __int64 v61; // [rsp+B8h] [rbp-48h]
  __int64 v62; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v63; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+F8h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+110h] [rbp+10h] BYREF
  __m128i v67; // [rsp+128h] [rbp+28h] BYREF

  v5 = a5;
  v6 = a2;
  v61 = a2;
  v7 = a3;
  v62 = a3;
  v60 = a1;
  v8 = a4;
  v57 = a4;
  v58 = (__int64)a5;
  memset(v59, 0, sizeof(v59));
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v10 = *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, CurrentThreadCompartmentId);
  result = InetBeginEnumeratePortPool(v10, 1LL, v59);
  v12 = result;
  if ( !result )
    return result;
  while ( 2 )
  {
    if ( *v5 == v8 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 - 96), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v12 + 88);
        }
        else
        {
          *(_QWORD *)(v12 + 88) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v12 + 88));
        }
      }
      v52 = v59[4];
      memset(&v66, 0, sizeof(v66));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v59[4], &v66);
      while ( *(_DWORD *)(v52 + 8) )
        ;
      v53 = v59[0];
      v54 = v59[3];
      *(_QWORD *)v59[3] = v59[0];
      if ( v53 && (v53 & 3) == 0 )
        *(_QWORD *)((v53 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v54;
      DereferenceAssignmentArray(v52);
      KeReleaseInStackQueuedSpinLock(&v66);
      return v12 != 0 ? 0x105 : 0;
    }
    v13 = KfRaiseIrql(2u);
    memset(&v63, 0, sizeof(v63));
    _InterlockedIncrement((volatile signed __int32 *)(v12 - 104));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v12 - 112)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 - 104));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 - 112), &v63);
      _InterlockedIncrement((volatile signed __int32 *)(v12 - 104));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    v14 = *(_QWORD *)(v12 - 16);
    v15 = *(_QWORD *)(v12 - 80);
    if ( v14 )
    {
      v43 = *(_QWORD *)(v14 + 16);
      v17 = *(const IN_ADDR **)v43;
      Value = *(_DWORD *)(v43 + 8);
    }
    else
    {
      Value = scopeid_unspecified.Value;
      v17 = (const IN_ADDR *)&in6addr_any;
      if ( *(_WORD *)(v15 + 24) != 23 )
        v17 = &in4addr_any;
    }
    v18 = *(_WORD *)(v12 + 48);
    v19 = v60 + 28LL * (unsigned int)*v5;
    if ( *(_WORD *)(v15 + 24) == 23 )
    {
      if ( (*(_DWORD *)(v12 - 92) & 0x20) != 0 )
      {
        IN6ADDR_SETV4MAPPED(v60 + 28LL * (unsigned int)*v5, v17, Value, v18);
      }
      else
      {
        *(_WORD *)v19 = 23;
        v38 = (__m128i *)(v19 + 8);
        *(_WORD *)(v19 + 2) = v18;
        *(_DWORD *)(v19 + 4) = 0;
        v39 = *(_OWORD *)&v17->S_un.S_un_b.s_b1;
        *(_DWORD *)(v19 + 24) = Value;
        *(_OWORD *)(v19 + 8) = v39;
        v40 = *(_BYTE *)(v19 + 8);
        if ( v40 == -1 )
        {
          v42 = *(_BYTE *)(v19 + 9) & 0xF;
        }
        else
        {
          v41 = (__m128i *)(v19 + 8);
          v67 = 0LL;
          if ( ((unsigned __int8)v38 & 1) != 0 )
          {
            v41 = &v67;
            v67 = *v38;
            v40 = _mm_cvtsi128_si32(v67);
          }
          if ( (v40 != -2 || (v41->m128i_i8[1] & 0xC0) != 0x80)
            && (v41->m128i_i16[0]
             || v41->m128i_i16[1]
             || v41->m128i_i16[2]
             || v41->m128i_i16[3]
             || v41->m128i_i16[4]
             || v41->m128i_i16[5]
             || v41->m128i_i16[6]
             || v41->m128i_i16[7] != 256) )
          {
            if ( v41->m128i_i8[0] != -2 || (v51 = v41->m128i_i8[1], v42 = 5, (v51 & 0xC0) != 0xC0) )
              v42 = 14;
          }
          else
          {
            v42 = 2;
          }
        }
        if ( !v38->m128i_i16[0]
          && !*(_WORD *)(v19 + 10)
          && !*(_WORD *)(v19 + 12)
          && !*(_WORD *)(v19 + 14)
          && !*(_WORD *)(v19 + 16)
          && !*(_WORD *)(v19 + 18)
          && !*(_WORD *)(v19 + 20)
          && *(_WORD *)(v19 + 22) == 256
          || v42 == 14 )
        {
          *(_DWORD *)(v19 + 24) = 0;
        }
        if ( *(_DWORD *)(v19 + 24) >> 28 == v42 )
          *(_DWORD *)(v19 + 24) &= 0xFFFFFFFu;
      }
    }
    else
    {
      *(IN_ADDR *)(v19 + 4) = *v17;
      *(_WORD *)v19 = 2;
      *(_WORD *)(v19 + 2) = v18;
      *(_QWORD *)(v19 + 8) = 0LL;
    }
    if ( v6 )
    {
      *(_DWORD *)(32LL * (unsigned int)*v5 + v6) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v12 - 72));
      *(_QWORD *)(32LL * (unsigned int)*v5 + v6 + 8) = *(_QWORD *)(v12 - 24);
      *(_QWORD *)(32LL * (unsigned int)*v5 + v6 + 24) = *(_QWORD *)(v12 - 32);
      *(_DWORD *)(32LL * (unsigned int)*v5 + v6 + 16) = 0;
      *(_DWORD *)(32LL * (unsigned int)*v5 + v6 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*v5 + v6 + 16) ^ (*(_DWORD *)(v12 - 92) >> 1)) & 1;
      if ( (*(_DWORD *)(v12 - 92) & 0x10) != 0 || (v20 = 1, *(_WORD *)(v12 + 54)) )
        v20 = 0;
      *(_BYTE *)(32LL * (unsigned int)*v5 + v6 + 4) = v20;
    }
    if ( v7 )
    {
      v21 = *(_QWORD *)(v12 + 176);
      if ( v21 )
      {
        v45 = 1;
        v46 = *(IN_ADDR **)(v21 + 16);
        v47 = *(_WORD *)(v12 + 160);
        v48 = (unsigned int)*v5;
        if ( *(_WORD *)(*(_QWORD *)(v12 + 192) + 24LL) == *(_WORD *)(*(_QWORD *)(v12 - 8) + 24LL) )
          v45 = (*(_DWORD *)(v12 - 92) & 0x20) != 0;
        v49 = *(_DWORD *)(v21 + 8);
        v50 = v7 + 28 * v48;
        if ( *(_WORD *)(*(_QWORD *)(v12 - 80) + 24LL) == 23 )
        {
          if ( v45 )
            IN6ADDR_SETV4MAPPED(v7 + 28 * v48, v46, v49, v47);
          else
            INETADDR_SETSOCKADDR(23, v50, (IN6_ADDR *)v46, v49, v47);
        }
        else
        {
          *(IN_ADDR *)(v50 + 4) = *v46;
          *(_WORD *)v50 = 2;
          *(_WORD *)(v50 + 2) = v47;
          *(_QWORD *)(v50 + 8) = 0LL;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v12 - 104));
    KeLowerIrql(v13);
    ++*v5;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 - 96), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v12 + 88);
      }
      else
      {
        *(_QWORD *)(v12 + 88) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v12 + 88));
      }
    }
    v22 = v59[4];
    v23 = v59[6];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v59[4], &LockHandle);
    while ( *(_DWORD *)(v22 + 8) )
      ;
    v25 = v59[0];
    v26 = (__int64 *)v59[3];
    *(_QWORD *)v59[3] = v59[0];
    if ( v25 && (v25 & 3) == 0 )
    {
      *(_QWORD *)((v25 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v26;
      v25 = *v26;
    }
    v27 = BYTE4(v59[6]);
    if ( !v25 )
    {
LABEL_21:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 20), 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag(*(PVOID *)(v22 + 24), 0);
        *(_QWORD *)(v22 + 24) = 0LL;
      }
      v12 = 0LL;
      goto LABEL_24;
    }
    while ( 1 )
    {
      v55[0] = 0;
      v44 = *v26;
      if ( !*v26 )
        break;
      LOBYTE(v24) = *v26;
      if ( (v44 & 3) != 0 )
        goto LABEL_77;
LABEL_108:
      v26 = (__int64 *)(*v26 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !*v26 )
        goto LABEL_21;
    }
    LOBYTE(v24) = 0;
LABEL_77:
    LOBYTE(v24) = v24 & 3;
    if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, _WORD *))(v10 + 112))(
           v44 & 0xFFFFFFFFFFFFFFFCuLL,
           v24,
           v55) == -1 )
      goto LABEL_108;
    if ( !v26 )
      goto LABEL_21;
    LOBYTE(v24) = *(_BYTE *)v26 & 3;
    if ( (_BYTE)v24 != v27
      || !(*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v10 + 128))(
            *v26 & 0xFFFFFFFFFFFFFFFCuLL,
            v24,
            0LL,
            0LL,
            0LL) )
    {
      goto LABEL_108;
    }
    v12 = *v26 & 0xFFFFFFFFFFFFFFFCuLL;
    v59[0] = *(_QWORD *)v12;
    *(_QWORD *)v12 = v59;
    v59[3] = v12;
    if ( v59[0] && (v59[0] & 3) == 0 )
      *(_QWORD *)((v59[0] & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v59;
LABEL_24:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v12 )
      goto LABEL_42;
    SetBits = RtlFindSetBits((PRTL_BITMAP)(v10 + 208), 1u, v23 + 1);
    if ( SetBits != -1 )
    {
      v29 = *(_DWORD *)(v10 + 148);
      v30 = __ROR2__(v29, 8);
      if ( v30
        && (unsigned __int16)SetBits >= v30
        && (unsigned __int16)SetBits <= (unsigned __int16)(v30 + HIWORD(v29) - 1) )
      {
        SetBits = HIWORD(v29) + (unsigned __int16)__ROR2__(v29, 8);
        if ( SetBits > 0xFFFF )
        {
          SetBits = 0;
          goto LABEL_27;
        }
        break;
      }
LABEL_27:
      while ( 2 )
      {
        if ( SetBits <= v23 )
          goto LABEL_89;
        v31 = BYTE4(v59[6]);
        memset(&v65, 0, sizeof(v65));
        v32 = *(_QWORD *)(v10 + 8 * ((unsigned __int64)(unsigned __int16)SetBits >> 8) + 224);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v32, &v65);
        while ( *(_DWORD *)(v32 + 8) )
          ;
        if ( *(_WORD *)(v32 + 16) )
        {
          v34 = *(_QWORD *)(v32 + 24) + 32LL * (unsigned __int8)SetBits;
          v12 = 0LL;
          for ( i = (__int64 *)(v34 + 16); ; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            if ( !*i )
              goto LABEL_40;
            v56 = 0;
            v36 = *i;
            if ( *i )
            {
              LOBYTE(v33) = *i;
              if ( (v36 & 3) == 0 )
                continue;
            }
            else
            {
              LOBYTE(v33) = 0;
            }
            LOBYTE(v33) = v33 & 3;
            if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v10 + 112))(
                   v36 & 0xFFFFFFFFFFFFFFFCuLL,
                   v33,
                   &v56) != -1 )
            {
              if ( !i )
                goto LABEL_40;
              LOBYTE(v33) = *(_BYTE *)i & 3;
              if ( (_BYTE)v33 == v31 )
              {
                if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v10 + 128))(
                       *i & 0xFFFFFFFFFFFFFFFCuLL,
                       v33,
                       0LL,
                       0LL,
                       0LL) )
                {
                  v12 = *i & 0xFFFFFFFFFFFFFFFCuLL;
                  v59[5] = v34;
                  v59[4] = v32;
                  _InterlockedAdd((volatile signed __int32 *)(v32 + 20), 1u);
                  v37 = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
                  v59[0] = *v37;
                  *v37 = v59;
                  v59[3] = v37;
                  if ( v59[0] )
                  {
                    if ( (v59[0] & 3) == 0 )
                      *(_QWORD *)((v59[0] & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v59;
                  }
                  goto LABEL_40;
                }
              }
            }
          }
        }
        v12 = 0LL;
LABEL_40:
        KeReleaseInStackQueuedSpinLock(&v65);
        if ( !v12 )
        {
          v23 = SetBits;
          SetBits = InetGetPortEnumerationNextPort(v10, SetBits);
          if ( SetBits == -1 )
            goto LABEL_89;
          continue;
        }
        break;
      }
      v6 = v61;
      v7 = v62;
      LODWORD(v59[6]) = SetBits;
LABEL_42:
      v5 = (_DWORD *)v58;
      v8 = v57;
      continue;
    }
    break;
  }
  if ( SetBits != -1 )
    goto LABEL_27;
LABEL_89:
  v12 = 0LL;
  return v12 != 0 ? 0x105 : 0;
}

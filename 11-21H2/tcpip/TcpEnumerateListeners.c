/*
 * XREFs of TcpEnumerateListeners @ 0x1C009EC9C
 * Callers:
 *     TcpEnumerateConnectionType @ 0x1C009DDFC (TcpEnumerateConnectionType.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     GetCurrentThreadCompartmentId @ 0x1C009F3FC (GetCurrentThreadCompartmentId.c)
 *     InetBeginEnumeratePortPool @ 0x1C009F45C (InetBeginEnumeratePortPool.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 *     DereferenceAssignmentArray @ 0x1C00B4F60 (DereferenceAssignmentArray.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall TcpEnumerateListeners(__int64 a1, __int64 a2, __int64 a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // r14
  __int64 v6; // r13
  __int64 v7; // r15
  int v8; // esi
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // eax
  __int64 v10; // r12
  _QWORD *v11; // rbx
  _QWORD *v12; // rdi
  KIRQL v13; // si
  __int64 v14; // rax
  __int64 v15; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v16; // eax
  __int128 *v17; // r8
  __int16 v18; // r11
  __int64 v19; // r10
  _OWORD *v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // cl
  __int64 v24; // r8
  __int64 v25; // rdi
  ULONG v26; // r14d
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 *v29; // rbx
  char v30; // si
  _RTL_BITMAP *v31; // r13
  ULONG SetBits; // edi
  unsigned int v33; // ecx
  unsigned __int16 v34; // dx
  unsigned int v35; // eax
  unsigned __int16 v36; // dx
  __int64 v37; // rsi
  char v38; // r12
  __int64 v39; // r14
  __int64 v40; // rdx
  __int64 v41; // r15
  __int64 *v42; // rsi
  __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rbx
  _QWORD *v46; // rcx
  __int128 v47; // xmm0
  char v48; // al
  __m128i *v49; // rcx
  int v50; // ecx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int8 v54; // al
  __int64 v55; // rdi
  __int64 v56; // rax
  __int64 v57; // rcx
  _WORD v58[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v59; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v60; // [rsp+38h] [rbp-C8h]
  int v61; // [rsp+40h] [rbp-C0h]
  __int64 v62; // [rsp+48h] [rbp-B8h]
  _QWORD v63[13]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-48h]
  __int64 v65; // [rsp+C0h] [rbp-40h]
  __int64 v66; // [rsp+C8h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+100h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+118h] [rbp+18h] BYREF
  __m128i v71; // [rsp+130h] [rbp+30h] BYREF

  v5 = a5;
  v6 = a2;
  v66 = a2;
  v7 = a1;
  v64 = a3;
  v65 = a1;
  v8 = a4;
  v61 = a4;
  v62 = (__int64)a5;
  memset(v63, 0, 0x60uLL);
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v10 = *(_QWORD *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, CurrentThreadCompartmentId);
  v60 = v10;
  v11 = (_QWORD *)InetBeginEnumeratePortPool(v10, 2LL, v63);
  if ( !v11 )
    return v11 != 0LL ? 0x105 : 0;
LABEL_2:
  v12 = v11 - 15;
  if ( *v5 != v8 )
  {
    v13 = KfRaiseIrql(2u);
    memset(&v67, 0, sizeof(v67));
    _InterlockedIncrement((volatile signed __int32 *)v12 + 4);
    if ( !KeTestSpinLock(v12 + 1) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v12 + 4);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v12 + 1, &v67);
      _InterlockedIncrement((volatile signed __int32 *)v12 + 4);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
    }
    if ( (*((_DWORD *)v12 + 7) & 2) != 0 )
    {
      v14 = v12[12];
      v15 = v12[13];
      if ( v14 )
      {
        v52 = *(_QWORD *)(v14 + 16);
        v17 = *(__int128 **)v52;
        v16 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v52 + 8);
      }
      else
      {
        v16 = scopeid_unspecified.0;
        v17 = (__int128 *)&in6addr_any;
        if ( *(_WORD *)(v15 + 24) != 23 )
          v17 = (__int128 *)&in4addr_any;
      }
      v18 = *((_WORD *)v12 + 57);
      v19 = v7 + 56LL * (unsigned int)*v5;
      v20 = (_OWORD *)(v19 + 8);
      if ( *(_WORD *)(v15 + 24) == 23 )
      {
        *(_WORD *)v19 = 23;
        *(_WORD *)(v19 + 2) = v18;
        *(_DWORD *)(v19 + 4) = 0;
        v47 = *v17;
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v19 + 24) = v16;
        *v20 = v47;
        v48 = *(_BYTE *)v20;
        if ( *(_BYTE *)v20 == 0xFF )
        {
          v50 = *(_BYTE *)(v19 + 9) & 0xF;
        }
        else
        {
          v49 = (__m128i *)(v19 + 8);
          v71 = 0LL;
          if ( ((unsigned __int8)v20 & 1) != 0 )
          {
            v49 = &v71;
            v71 = *(__m128i *)v20;
            v48 = _mm_cvtsi128_si32(v71);
          }
          if ( (v48 != -2 || (v49->m128i_i8[1] & 0xC0) != 0x80)
            && (v49->m128i_i16[0]
             || v49->m128i_i16[1]
             || v49->m128i_i16[2]
             || v49->m128i_i16[3]
             || v49->m128i_i16[4]
             || v49->m128i_i16[5]
             || v49->m128i_i16[6]
             || v49->m128i_i16[7] != 256) )
          {
            if ( v49->m128i_i8[0] != -2 || (v54 = v49->m128i_i8[1], v50 = 5, (v54 & 0xC0) != 0xC0) )
              v50 = 14;
          }
          else
          {
            v50 = 2;
          }
        }
        if ( !*(_WORD *)v20
          && !*(_WORD *)(v19 + 10)
          && !*(_WORD *)(v19 + 12)
          && !*(_WORD *)(v19 + 14)
          && !*(_WORD *)(v19 + 16)
          && !*(_WORD *)(v19 + 18)
          && !*(_WORD *)(v19 + 20)
          && *(_WORD *)(v19 + 22) == 256
          || v50 == 14 )
        {
          *(_DWORD *)(v19 + 24) = 0;
        }
        if ( *(_DWORD *)(v19 + 24) >> 28 == v50 )
          *(_DWORD *)(v19 + 24) &= 0xFFFFFFFu;
      }
      else
      {
        *(_DWORD *)(v19 + 4) = *(_DWORD *)v17;
        *(_WORD *)v19 = 2;
        *(_WORD *)(v19 + 2) = v18;
        *(_QWORD *)v20 = 0LL;
      }
      *(_WORD *)(56LL * (unsigned int)*v5 + v7 + 28) = *(_WORD *)(v12[13] + 24LL);
      v21 = 56LL * (unsigned int)*v5;
      *(_WORD *)(v21 + v7 + 30) = 0;
      *(_DWORD *)(v21 + v7 + 32) = 0;
      if ( *(_WORD *)(v21 + v7 + 28) == 23 )
      {
        *(_WORD *)(v21 + v7 + 28) = 23;
        *(_OWORD *)(v21 + v7 + 36) = 0LL;
        *(_DWORD *)(v21 + v7 + 52) = 0;
      }
      else
      {
        *(_WORD *)(v21 + v7 + 28) = 2;
        *(_QWORD *)(v21 + v7 + 36) = 0LL;
      }
      if ( v6 )
      {
        v22 = 32LL * (unsigned int)*v5;
        *(_OWORD *)(v22 + v6) = 0LL;
        *(_OWORD *)(v22 + v6 + 16) = 0LL;
        *(_DWORD *)(32LL * (unsigned int)*v5 + v6 + 12) = (unsigned int)PsGetProcessId((PEPROCESS)v12[6]);
        *(_QWORD *)(32LL * (unsigned int)*v5 + v6 + 16) = v12[8];
        *(_QWORD *)(32LL * (unsigned int)*v5 + v6 + 24) = v12[9];
        if ( (*((_BYTE *)v12 + 266) & 2) != 0 || (v23 = 1, *((_WORD *)v12 + 56)) )
          v23 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v5 + v6 + 3) = v23;
      }
      v24 = v64;
      if ( v64 )
      {
        *(_BYTE *)(v64 + 20LL * (unsigned int)*v5 + 4) = (*((_BYTE *)v12 + 265) & 0x20) == 0;
        *(_DWORD *)(v24 + 20LL * (unsigned int)*v5) = 2;
        *(_DWORD *)(v24 + 20LL * (unsigned int)*v5 + 8) = 0;
        *(_DWORD *)(v24 + 20LL * (unsigned int)*v5 + 12) = 6;
      }
      ++*v5;
    }
    _InterlockedDecrement((volatile signed __int32 *)v12 + 4);
    KeLowerIrql(v13);
    if ( !*((_DWORD *)v12 + 6) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 6, 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v12 + 18);
      }
      else
      {
        v12[18] = 0LL;
        TcpCleanupListenerWorkQueueRoutine(v12 + 18);
      }
    }
    v25 = v63[4];
    v26 = v63[6];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v63[4], &LockHandle);
    while ( *(_DWORD *)(v25 + 8) )
      ;
    v28 = v63[0];
    v29 = (__int64 *)v63[3];
    *(_QWORD *)v63[3] = v63[0];
    if ( v28 && (v28 & 3) == 0 )
    {
      *(_QWORD *)((v28 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v29;
      v28 = *v29;
    }
    v30 = BYTE4(v63[6]);
    if ( !v28 )
    {
LABEL_26:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 20), 0xFFFFFFFF) == 1 )
      {
        ExFreePoolWithTag(*(PVOID *)(v25 + 24), 0);
        *(_QWORD *)(v25 + 24) = 0LL;
      }
      v11 = 0LL;
      goto LABEL_29;
    }
    while ( 1 )
    {
      v58[0] = 0;
      v51 = *v29;
      if ( *v29 )
      {
        LOBYTE(v27) = *v29;
        if ( (v51 & 3) == 0 )
          goto LABEL_109;
      }
      else
      {
        LOBYTE(v27) = 0;
      }
      LOBYTE(v27) = v27 & 3;
      if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, _WORD *))(v10 + 112))(
             v51 & 0xFFFFFFFFFFFFFFFCuLL,
             v27,
             v58) != -1 )
      {
        if ( !v29 )
          goto LABEL_26;
        LOBYTE(v27) = *(_BYTE *)v29 & 3;
        if ( (_BYTE)v27 == v30 )
        {
          if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v10 + 128))(
                 *v29 & 0xFFFFFFFFFFFFFFFCuLL,
                 v27,
                 0LL,
                 0LL,
                 0LL) )
          {
            v11 = (_QWORD *)(*v29 & 0xFFFFFFFFFFFFFFFCuLL);
            v63[0] = *v11;
            *v11 = v63;
            v63[3] = v11;
            if ( v63[0] && (v63[0] & 3) == 0 )
              *(_QWORD *)((v63[0] & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v63;
LABEL_29:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v11 )
              goto LABEL_53;
            v31 = (_RTL_BITMAP *)(v10 + 208);
            SetBits = RtlFindSetBits((PRTL_BITMAP)(v10 + 208), 1u, v26 + 1);
            if ( SetBits != -1 )
            {
              v33 = *(_DWORD *)(v10 + 148);
              v34 = __ROR2__(v33, 8);
              if ( v34
                && (unsigned __int16)SetBits >= v34
                && (unsigned __int16)SetBits <= (unsigned __int16)(v34 + HIWORD(v33) - 1) )
              {
                SetBits = HIWORD(v33) + (unsigned __int16)__ROR2__(v33, 8);
                if ( SetBits > 0xFFFF )
                {
                  SetBits = 0;
                  goto LABEL_36;
                }
                goto LABEL_35;
              }
              goto LABEL_36;
            }
LABEL_35:
            while ( 2 )
            {
              if ( SetBits == -1 )
              {
LABEL_97:
                v11 = 0LL;
                return v11 != 0LL ? 0x105 : 0;
              }
LABEL_36:
              if ( SetBits <= v26 )
                goto LABEL_97;
              v37 = v60;
              v38 = BYTE4(v63[6]);
              memset(&v69, 0, sizeof(v69));
              v39 = *(_QWORD *)(v60 + 8 * ((unsigned __int64)(unsigned __int16)SetBits >> 8) + 224);
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v39, &v69);
              while ( *(_DWORD *)(v39 + 8) )
                ;
              if ( !*(_WORD *)(v39 + 16) )
              {
                v11 = 0LL;
                goto LABEL_51;
              }
              v41 = *(_QWORD *)(v39 + 24) + 32LL * (unsigned __int8)SetBits;
              v42 = (__int64 *)(v41 + 16);
              if ( !*(_QWORD *)(v41 + 16) )
              {
LABEL_92:
                v11 = 0LL;
LABEL_93:
                v37 = v60;
                goto LABEL_51;
              }
              v43 = v60;
              while ( 2 )
              {
                v59 = 0;
                v44 = *v42;
                if ( !*v42 )
                {
                  LOBYTE(v40) = 0;
                  break;
                }
                LOBYTE(v40) = *v42;
                if ( (v44 & 3) == 0 )
                {
LABEL_91:
                  v42 = (__int64 *)(*v42 & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( !*v42 )
                    goto LABEL_92;
                  continue;
                }
                break;
              }
              LOBYTE(v40) = v40 & 3;
              if ( (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(v43 + 112))(
                     v44 & 0xFFFFFFFFFFFFFFFCuLL,
                     v40,
                     &v59) == -1 )
                goto LABEL_91;
              if ( !v42 )
                goto LABEL_92;
              LOBYTE(v40) = *(_BYTE *)v42 & 3;
              if ( (_BYTE)v40 != v38
                || !(*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(v43 + 128))(
                      *v42 & 0xFFFFFFFFFFFFFFFCuLL,
                      v40,
                      0LL,
                      0LL,
                      0LL) )
              {
                goto LABEL_91;
              }
              v45 = *v42;
              v63[5] = v41;
              v11 = (_QWORD *)(v45 & 0xFFFFFFFFFFFFFFFCuLL);
              v63[4] = v39;
              _InterlockedAdd((volatile signed __int32 *)(v39 + 20), 1u);
              v46 = (_QWORD *)(*v42 & 0xFFFFFFFFFFFFFFFCuLL);
              v63[0] = *v46;
              *v46 = v63;
              v63[3] = v46;
              if ( !v63[0] )
                goto LABEL_93;
              v37 = v60;
              if ( (v63[0] & 3) == 0 )
                *(_QWORD *)((v63[0] & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v63;
LABEL_51:
              KeReleaseInStackQueuedSpinLock(&v69);
              if ( !v11 )
              {
                v26 = SetBits;
                SetBits = RtlFindSetBits(v31, 1u, SetBits + 1);
                if ( SetBits != -1 )
                {
                  v35 = *(_DWORD *)(v37 + 148);
                  v36 = __ROR2__(v35, 8);
                  if ( v36 )
                  {
                    if ( (unsigned __int16)SetBits >= v36
                      && (unsigned __int16)SetBits <= (unsigned __int16)(v36 + HIWORD(v35) - 1) )
                    {
                      SetBits = HIWORD(v35) + (unsigned __int16)__ROR2__(v35, 8);
                      if ( SetBits > 0xFFFF )
                        SetBits = 0;
                    }
                  }
                }
                continue;
              }
              break;
            }
            v7 = v65;
            v10 = v60;
            v6 = v66;
            LODWORD(v63[6]) = SetBits;
LABEL_53:
            v5 = (_DWORD *)v62;
            v8 = v61;
            goto LABEL_2;
          }
        }
      }
LABEL_109:
      v29 = (__int64 *)(*v29 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( !*v29 )
        goto LABEL_26;
    }
  }
  TcpDereferenceListener(v11 - 15);
  v55 = v63[4];
  memset(&v70, 0, sizeof(v70));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v63[4], &v70);
  while ( *(_DWORD *)(v55 + 8) )
    ;
  v56 = v63[0];
  v57 = v63[3];
  *(_QWORD *)v63[3] = v63[0];
  if ( v56 && (v56 & 3) == 0 )
    *(_QWORD *)((v56 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v57;
  DereferenceAssignmentArray(v55);
  KeReleaseInStackQueuedSpinLock(&v70);
  return v11 != 0LL ? 0x105 : 0;
}

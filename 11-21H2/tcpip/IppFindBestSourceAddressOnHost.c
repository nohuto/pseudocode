/*
 * XREFs of IppFindBestSourceAddressOnHost @ 0x1C003C7BC
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppFindSourceAtDpcHelper @ 0x1C003D5CC (IppFindSourceAtDpcHelper.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 * Callees:
 *     IppUpdateBestSourceAddress @ 0x1C003B190 (IppUpdateBestSourceAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 */

__int64 __fastcall IppFindBestSourceAddressOnHost(__int64 *a1, unsigned __int8 *a2, int *a3)
{
  __int64 v3; // r12
  unsigned __int8 *v4; // r15
  __int64 v5; // r9
  __int64 v6; // rax
  int v7; // esi
  __int64 (__fastcall *v8)(unsigned __int8 *); // rax
  IN6_ADDR *v9; // rdi
  char *v10; // rbx
  KIRQL v11; // r14
  char *v12; // r9
  __int64 v13; // r11
  unsigned int v14; // edx
  char *v15; // r10
  IN6_ADDR *v16; // r8
  UCHAR v17; // cl
  char v18; // al
  __int64 v19; // rax
  _QWORD *v20; // r13
  int *v21; // rsi
  _QWORD *v22; // rdi
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // r8
  int v26; // edx
  int v27; // eax
  int *v28; // rax
  __int64 v29; // rcx
  int v30; // esi
  __int64 (__fastcall *v31)(unsigned __int8 *); // rax
  IN6_ADDR *v32; // r14
  char *v33; // rbx
  KIRQL v34; // r15
  char *v35; // r9
  __int64 v36; // r11
  unsigned int v37; // edx
  char *v38; // r8
  IN6_ADDR *v39; // r10
  UCHAR v40; // cl
  char v41; // al
  __int64 v42; // rax
  int v43; // r12d
  PRTL_AVL_TABLE *v44; // rbx
  int v45; // r13d
  PVOID *v46; // rcx
  PVOID *v47; // rax
  __int64 v48; // r8
  __int64 v49; // rbx
  __int64 v50; // rdi
  int updated; // esi
  int v53; // ecx
  int v54; // eax
  int v55; // ecx
  int v56; // eax
  int v57; // edx
  __int64 AllocateRoutine_low; // r14
  unsigned int FreeRoutine; // r15d
  char *v60; // rax
  char *v61; // rsi
  __int64 v62; // rcx
  size_t Size; // [rsp+38h] [rbp-C8h]
  int v65[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v66; // [rsp+60h] [rbp-A0h]
  int v67; // [rsp+64h] [rbp-9Ch]
  int v68; // [rsp+68h] [rbp-98h] BYREF
  int v69; // [rsp+6Ch] [rbp-94h] BYREF
  int v70; // [rsp+70h] [rbp-90h]
  int v71; // [rsp+74h] [rbp-8Ch]
  int v72; // [rsp+78h] [rbp-88h] BYREF
  int v73; // [rsp+7Ch] [rbp-84h] BYREF
  void *Buf1; // [rsp+80h] [rbp-80h]
  int v75[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD *v76; // [rsp+90h] [rbp-70h]
  int v77[2]; // [rsp+98h] [rbp-68h]
  __int64 v78; // [rsp+A0h] [rbp-60h]
  int v79[2]; // [rsp+A8h] [rbp-58h]
  _QWORD *v80; // [rsp+B0h] [rbp-50h]
  __int64 v81; // [rsp+B8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+108h] [rbp+8h] BYREF
  IN6_ADDR v86; // [rsp+120h] [rbp+20h] BYREF
  IN6_ADDR v87; // [rsp+130h] [rbp+30h] BYREF
  PVOID RestartKey[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v89; // [rsp+150h] [rbp+50h] BYREF

  v3 = *a1;
  v78 = (__int64)a1;
  v4 = a2;
  Buf1 = a2;
  v5 = *(_QWORD *)(v3 + 40);
  v81 = v3;
  *(_QWORD *)v65 = 0LL;
  v73 = 0;
  v6 = *(_QWORD *)(v5 + 16);
  v72 = 0;
  v7 = *(unsigned __int16 *)(v6 + 6);
  v8 = *(__int64 (__fastcall **)(unsigned __int8 *))(v5 + 168);
  v70 = v7;
  v71 = v8(a2);
  v9 = (IN6_ADDR *)v4;
  v10 = 0LL;
  v86 = 0LL;
  if ( v7 != 16 )
  {
    v53 = *(_DWORD *)v4;
    v9 = &v86;
    v54 = *(_DWORD *)v4 >> 8;
    v86 = in6addr_v4mappedprefix;
    v86.u.Byte[13] = v54;
    v86.u.Byte[12] = v53;
    v86.u.Byte[15] = HIBYTE(v53);
    v86.u.Byte[14] = BYTE2(v53);
  }
  v11 = KfRaiseIrql(2u);
  memset(&v82, 0, sizeof(v82));
  _InterlockedIncrement(&dword_1C0215268);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0215268);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v82);
    _InterlockedIncrement(&dword_1C0215268);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
  }
  if ( !dword_1C0215270 )
    goto LABEL_76;
  v12 = (char *)Src;
  v13 = (unsigned int)dword_1C0215270;
  do
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = v12;
    v16 = v9;
    while ( v14 > 8 )
    {
      v17 = v16->u.Byte[0];
      v16 = (IN6_ADDR *)((char *)v16 + 1);
      v18 = *v15++;
      if ( v17 != v18 )
        goto LABEL_13;
      v14 -= 8;
    }
    if ( (!v14 || v16->u.Byte[0] >> (8 - v14) == (unsigned __int8)*v15 >> (8 - v14))
      && (!v10 || *((_DWORD *)v10 + 4) < *((_DWORD *)v12 + 4)) )
    {
      v10 = v12;
    }
LABEL_13:
    v12 += 28;
    --v13;
  }
  while ( v13 );
  if ( !v10 )
LABEL_76:
    v10 = (char *)&NullPrefixPolicy;
  v19 = *(_QWORD *)(v10 + 20);
  _InterlockedDecrement(&dword_1C0215268);
  *(_QWORD *)v79 = v19;
  KeLowerIrql(v11);
  memset(&v83, 0, sizeof(v83));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 152));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 144)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 144), &v83);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 152));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
  }
  v20 = *(_QWORD **)(v3 + 160);
  v80 = (_QWORD *)(v3 + 160);
  v76 = v20;
  if ( v20 == (_QWORD *)(v3 + 160) )
    goto LABEL_64;
  v21 = a3;
  while ( 1 )
  {
    v22 = v20 - 22;
    v23 = *(_QWORD *)(**((_QWORD **)v21 + 1) + 40LL);
    if ( *(_QWORD *)(*(v20 - 22) + 40LL) == v23 )
    {
      v24 = (*(__int64 (__fastcall **)(unsigned __int8 *))(v23 + 168))(v4);
      v25 = *((_QWORD *)v21 + 1);
      if ( v24 <= 1 )
      {
        v26 = *((_DWORD *)v22 + 2);
        v27 = *(_DWORD *)(v25 + 8);
      }
      else if ( v24 < 14 )
      {
        v26 = *((_DWORD *)v22 + v24 + 194) & 0xFFFFFFF;
        v27 = *(_DWORD *)(v25 + 4LL * (v24 - 2) + 784) & 0xFFFFFFF;
      }
      else
      {
        v26 = *(_DWORD *)*v22;
        v27 = **(_DWORD **)v25;
      }
      if ( v26 == v27 && (v22 == (_QWORD *)v25 || (v22[51] & 0x30) != 0) )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement((volatile signed __int32 *)v22 + 100);
        if ( !KeTestSpinLock(v22 + 49) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v22 + 100);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v22 + 49, &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)v22 + 100);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v28 = (int *)*v22;
        *(_QWORD *)v75 = 0LL;
        v68 = 0;
        v69 = 0;
        v29 = *((_QWORD *)v28 + 5);
        v30 = *(unsigned __int16 *)(*(_QWORD *)(v29 + 16) + 6LL);
        *(_QWORD *)&v89 = 0LL;
        DWORD2(v89) = 0;
        *(_OWORD *)RestartKey = 0LL;
        v31 = *(__int64 (__fastcall **)(unsigned __int8 *))(v29 + 168);
        v66 = v30;
        v67 = v31(v4);
        v32 = (IN6_ADDR *)v4;
        v33 = 0LL;
        v87 = 0LL;
        if ( v30 != 16 )
        {
          v55 = *(_DWORD *)v4;
          v32 = &v87;
          v56 = *(_DWORD *)v4;
          v57 = *(_DWORD *)v4 >> 8;
          v87 = in6addr_v4mappedprefix;
          v87.u.Byte[12] = v55;
          v87.u.Byte[15] = HIBYTE(v55);
          v87.u.Byte[13] = v57;
          v87.u.Byte[14] = BYTE2(v56);
        }
        v34 = KfRaiseIrql(2u);
        memset(&v85, 0, sizeof(v85));
        _InterlockedIncrement(&dword_1C0215268);
        if ( !KeTestSpinLock(&PrefixPolicyTable) )
        {
          _InterlockedDecrement(&dword_1C0215268);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &v85);
          _InterlockedIncrement(&dword_1C0215268);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
        }
        if ( !dword_1C0215270 )
          goto LABEL_78;
        v35 = (char *)Src;
        v36 = (unsigned int)dword_1C0215270;
        do
        {
          v37 = *((_DWORD *)v35 + 4);
          v38 = v35;
          v39 = v32;
          while ( v37 > 8 )
          {
            v40 = v39->u.Byte[0];
            v39 = (IN6_ADDR *)((char *)v39 + 1);
            v41 = *v38++;
            if ( v40 != v41 )
              goto LABEL_42;
            v37 -= 8;
          }
          if ( (!v37 || v39->u.Byte[0] >> (8 - v37) == (unsigned __int8)*v38 >> (8 - v37))
            && (!v33 || *((_DWORD *)v33 + 4) < *((_DWORD *)v35 + 4)) )
          {
            v33 = v35;
          }
LABEL_42:
          v35 += 28;
          --v36;
        }
        while ( v36 );
        if ( !v33 )
LABEL_78:
          v33 = (char *)&NullPrefixPolicy;
        v42 = *(_QWORD *)(v33 + 20);
        _InterlockedDecrement(&dword_1C0215268);
        *(_QWORD *)v77 = v42;
        KeLowerIrql(v34);
        v43 = v77[1];
        v44 = (PRTL_AVL_TABLE *)(v22 + 76);
        v45 = v66;
        *(_OWORD *)RestartKey = 0LL;
        v89 = 0LL;
        while ( 1 )
        {
          if ( v22[77] )
          {
            v46 = (PVOID *)RestartKey[1];
            if ( !RestartKey[1] )
              v46 = (PVOID *)*v44;
            if ( v46 == (PVOID *)v44 )
              RestartKey[1] = 0LL;
            else
              RestartKey[1] = *v46;
            v47 = 0LL;
            if ( v46 != (PVOID *)v44 )
              v47 = v46;
            goto LABEL_52;
          }
          AllocateRoutine_low = LODWORD((*v44)->AllocateRoutine);
          FreeRoutine = (unsigned int)(*v44)->FreeRoutine;
          v60 = (char *)RtlEnumerateGenericTableLikeADirectory(
                          *v44,
                          0LL,
                          0LL,
                          1u,
                          &RestartKey[1],
                          (PULONG)RestartKey,
                          (char *)&v89 - AllocateRoutine_low);
          v61 = v60;
          if ( !v60 )
            break;
          memmove(&v89, &v60[AllocateRoutine_low], FreeRoutine);
          v47 = (PVOID *)(v61 - 32);
LABEL_52:
          v21 = a3;
          v4 = (unsigned __int8 *)Buf1;
          if ( v47 )
          {
            LODWORD(Size) = v45;
            if ( (unsigned int)IppUpdateBestSourceAddress(
                                 (__int64)(v47 - 9),
                                 (__int64 *)v75,
                                 (unsigned int *)&v69,
                                 &v68,
                                 (unsigned __int8 *)Buf1,
                                 v67,
                                 v43,
                                 Size,
                                 v22,
                                 a3) != 1 )
              continue;
          }
          goto LABEL_54;
        }
        v4 = (unsigned __int8 *)Buf1;
        v21 = a3;
LABEL_54:
        v20 = v76;
        if ( *(_QWORD *)v75 )
        {
          v48 = *(_QWORD *)(*(_QWORD *)v75 + 32LL);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v48
                                            + (unsigned int)(*(_DWORD *)(v48 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v48 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 24), 2uLL);
        }
        _InterlockedDecrement((volatile signed __int32 *)v22 + 100);
        v49 = *(_QWORD *)v75;
        if ( *(_QWORD *)v75 )
          break;
      }
    }
LABEL_62:
    v20 = (_QWORD *)*v20;
    v76 = v20;
    if ( v20 == v80 )
      goto LABEL_63;
  }
  v50 = *(_QWORD *)v65;
  LODWORD(Size) = v70;
  updated = IppUpdateBestSourceAddress(
              *(__int64 *)v75,
              (__int64 *)v65,
              (unsigned int *)&v73,
              &v72,
              v4,
              v71,
              v79[1],
              Size,
              (_BYTE *)v78,
              v21);
  if ( *(_QWORD *)v65 == v49 )
  {
    if ( !v50 )
      goto LABEL_60;
    v62 = v50;
  }
  else
  {
    v62 = v49;
  }
  IppDereferenceLocalAddress(v62);
LABEL_60:
  if ( updated != 1 )
  {
    v21 = a3;
    goto LABEL_62;
  }
LABEL_63:
  v3 = v81;
LABEL_64:
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 152));
  return *(_QWORD *)v65;
}

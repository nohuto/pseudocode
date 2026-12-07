/*
 * XREFs of IppFillUnicastRouteData
 * Callers:
 *     IpGetAllRouteParameters
 *     IppGetAllBestRouteParameters
 * Callees:
 *     _guard_dispatch_icall_nop
 *     memmove
 */

__int64 __fastcall IppFillUnicastRouteData(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, int *a6, _QWORD *a7)
{
  int v7; // r15d
  __int64 **v8; // r13
  __int64 v12; // r14
  KIRQL v13; // al
  unsigned int LockArray_high; // ecx
  unsigned int v15; // ebx
  __int64 v16; // rbx
  __int64 *v17; // rcx
  char v18; // al
  __int64 v19; // rbx
  _DWORD *v20; // rbx
  int v21; // ecx
  int *v22; // rax
  int v23; // ecx
  __int64 v24; // rbx
  int v25; // r14d
  int *v26; // r9
  _DWORD *v27; // rdx
  __int128 v29; // xmm0
  __int128 *v30; // rax
  __int128 v31; // xmm0
  __int64 v32; // rsi
  int v33; // edx
  _DWORD *v34; // rcx
  unsigned int v35; // esi
  __int64 v36; // rdx
  unsigned int v37; // eax
  unsigned int v38; // esi
  int v39; // r15d
  int v40; // esi
  unsigned int v41; // ecx
  __int64 v42; // rdx
  const void *v43; // rdx
  void *v44; // rcx
  __int64 v45; // rdx
  char v46; // [rsp+40h] [rbp-51h] BYREF
  KIRQL NewIrql; // [rsp+41h] [rbp-50h]
  unsigned __int16 v48; // [rsp+44h] [rbp-4Dh] BYREF
  int *v49; // [rsp+48h] [rbp-49h] BYREF
  int *v50; // [rsp+50h] [rbp-41h] BYREF
  __int64 v51; // [rsp+58h] [rbp-39h] BYREF
  __int64 v52; // [rsp+60h] [rbp-31h]
  __int64 v53; // [rsp+68h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE v54; // [rsp+70h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-9h] BYREF
  char v57; // [rsp+F8h] [rbp+67h] BYREF

  v7 = 0;
  v8 = (__int64 **)(a2 + 48);
  if ( a4 )
  {
    *(_DWORD *)a4 = *(_DWORD *)**v8;
    v12 = **v8 + 192;
    v13 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v15 = *(_DWORD *)(v12 + 8);
    NewIrql = v13;
    v53 = LockArray_high;
    v16 = ((LockArray_high & v15) + 1LL) << 6;
    memset(&v54, 0, sizeof(v54));
    _InterlockedIncrement((volatile signed __int32 *)(v16 + v12));
    if ( !KeTestSpinLock((PKSPIN_LOCK)v12) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v16 + v12));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v12, &v54);
      _InterlockedIncrement((volatile signed __int32 *)(v16 + v12));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
    }
    v17 = *v8;
    v57 = 0;
    v46 = 0;
    v51 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v48 = 0;
    v52 = *(_QWORD *)(*v17 + 40);
    v18 = *(_BYTE *)(a2 + 28);
    if ( v18 >= 0 )
    {
      v7 = -1073741275;
    }
    else
    {
      if ( (v18 & 1) == 0 && (v19 = *(_QWORD *)(a2 + 144)) != 0 )
      {
        v20 = *(_DWORD **)(*(_QWORD *)(v19 + 16) + 16LL);
      }
      else
      {
        v20 = (_DWORD *)v17[2];
      }
      PtGetKey(a2, (__int64)&v51, (__int64)&v48);
      (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v52 + 192))(
        v51,
        v48,
        &v49,
        &v57,
        &v50,
        &v46);
      if ( (int *)v52 == &Ipv4Global )
      {
        v21 = *v49;
        *(_BYTE *)(a4 + 8) = v57;
        v22 = v50;
        *(_DWORD *)(a4 + 4) = v21;
        v23 = *v22;
        *(_BYTE *)(a4 + 16) = v46;
        *(_DWORD *)(a4 + 12) = v23;
        *(_QWORD *)(a4 + 24) = (*v8)[2];
        *(_QWORD *)(a4 + 32) = v20;
        *(_DWORD *)(a4 + 40) = *(_DWORD *)(a2 + 160);
      }
      else
      {
        v29 = *(_OWORD *)v49;
        *(_BYTE *)(a4 + 20) = v57;
        v30 = (__int128 *)v50;
        *(_OWORD *)(a4 + 4) = v29;
        v31 = *v30;
        *(_BYTE *)(a4 + 38) = v46;
        *(_OWORD *)(a4 + 22) = v31;
        *(_QWORD *)(a4 + 40) = (*v8)[2];
        *(_QWORD *)(a4 + 48) = v20;
        *(_OWORD *)(a4 + 56) = *(_OWORD *)(a2 + 160);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v53 & *(_DWORD *)(v12 + 8)) + 1LL) << 6) + v12));
    KeLowerIrql(NewIrql);
    if ( v7 < 0 )
    {
      return (unsigned int)v7;
    }
    v7 = 0;
  }
  v24 = a5;
  v25 = -1;
  if ( a5 )
  {
    v32 = **v8;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v32 + 192), &LockHandle);
    v33 = 0;
    if ( *(int *)(v32 + 200) >= 0 )
    {
      v34 = (_DWORD *)(v32 + 256);
      do
      {
        while ( *v34 )
        {
          ;
        }
        ++v33;
        v34 += 16;
      }
      while ( v33 <= *(_DWORD *)(v32 + 200) );
    }
    if ( (*(_BYTE *)(a2 + 28) & 4) != 0 || (unsigned int)(*(_DWORD *)(a2 + 100) - 1) > 0xFFFFFFFD )
    {
      v7 = *(_DWORD *)(a2 + 100);
      v38 = *(_DWORD *)(a2 + 104);
    }
    else
    {
      v35 = *(_DWORD *)(a2 + 104);
      v36 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      if ( *(_DWORD *)(a2 + 92)
         - (unsigned int)((v36 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v36) >> 1)) >> 8) <= 0x7FFFFFFF )
      {
        v7 = *(_DWORD *)(a2 + 92)
           - ((v36 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v36) >> 1)) >> 8);
      }
      if ( !v35 )
      {
        goto LABEL_69;
      }
      if ( v35 == -1 )
      {
        v38 = -1;
        goto LABEL_31;
      }
      v37 = *(_DWORD *)(a2 + 100) - v7;
      if ( v35 > v37 )
      {
        v38 = v35 - v37;
      }
      else
      {
LABEL_69:
        v38 = 0;
      }
    }
LABEL_31:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        *(_OWORD *)v24 = 0LL;
        *(_OWORD *)(v24 + 16) = 0LL;
      }
    }
    else
    {
      *(_OWORD *)v24 = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_DWORD *)(v24 + 24) = 0;
    }
    *(_BYTE *)v24 = *(_BYTE *)(a2 + 64);
    if ( v7 == -1 )
    {
      v39 = -1;
    }
    else
    {
      v39 = (unsigned int)v7 >> 1;
    }
    *(_DWORD *)(v24 + 4) = v39;
    if ( v38 == -1 )
    {
      v40 = -1;
    }
    else
    {
      v40 = v38 >> 1;
    }
    *(_DWORD *)(v24 + 8) = v40;
    *(_DWORD *)(v24 + 12) = *(_DWORD *)(a2 + 108);
    if ( a3 >= 1 )
    {
      *(_DWORD *)(v24 + 28) = *(_DWORD *)(a2 + 116);
    }
    *(_DWORD *)(v24 + 16) = *(_DWORD *)(a2 + 112);
    *(_BYTE *)(v24 + 20) = *(_BYTE *)(a2 + 28) & 1;
    *(_BYTE *)(v24 + 21) = (*(_BYTE *)(a2 + 28) & 8) != 0;
    *(_BYTE *)(v24 + 26) = (*(_BYTE *)(a2 + 28) & 0x10) != 0;
    *(_BYTE *)(v24 + 22) = (*(_BYTE *)(a2 + 28) & 2) != 0;
    *(_BYTE *)(v24 + 23) = (*(_BYTE *)(a2 + 28) & 4) != 0;
    *(_BYTE *)(v24 + 24) = *(_BYTE *)(a2 + 29) & 1;
    *(_BYTE *)(v24 + 25) = (*(_BYTE *)(a2 + 29) & 2) != 0;
  }
  v26 = a6;
  if ( a6 )
  {
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        *(_OWORD *)a6 = 0LL;
      }
    }
    else
    {
      *a6 = 0;
    }
    v41 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4 - *(_DWORD *)(a2 + 96);
    if ( v41 != -1 )
    {
      v25 = v41 >> 1;
    }
    *v26 = v25;
    if ( a3 >= 1 )
    {
      v26[1] = *(_DWORD *)(a2 + 124);
      v26[2] = *(_DWORD *)(a2 + 128);
      v26[3] = *(_DWORD *)(a2 + 132);
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        v43 = **(const void ***)(*(_QWORD *)(a2 + 144) + 16LL);
      }
      else
      {
        v45 = *(_QWORD *)(a2 + 144);
        if ( v45 )
        {
          v43 = (const void *)(v45 + 136);
        }
        else
        {
          v43 = (const void *)(a2 + 160);
        }
      }
      v44 = v26 + 4;
    }
    else
    {
      if ( (*(_BYTE *)(a2 + 28) & 1) != 0 )
      {
        v43 = **(const void ***)(*(_QWORD *)(a2 + 144) + 16LL);
      }
      else
      {
        v42 = *(_QWORD *)(a2 + 144);
        if ( v42 )
        {
          v43 = (const void *)(v42 + 136);
        }
        else
        {
          v43 = (const void *)(a2 + 160);
        }
      }
      v44 = v26 + 1;
    }
    memmove(v44, v43, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  }
  v27 = a7;
  if ( a7 )
  {
    if ( (unsigned int)a3 <= 1 )
    {
      *a7 = 0LL;
    }
    v27[1] = *((_DWORD *)*v8 + 2);
    *v27 = *(_DWORD *)(a2 + 40);
  }
  return 0LL;
}

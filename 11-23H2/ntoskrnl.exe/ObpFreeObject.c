/*
 * XREFs of ObpFreeObject
 * Callers:
 *     ObpRemoveObjectRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExReleasePushLockEx
 *     KiCheckForKernelApcDelivery
 *     PspDereferenceQuotaBlock
 *     PspRemoveQuotaBlock
 *     PspReturnQuota
 *     PspReturnResourceQuota
 *     RtlpInterlockedPushEntrySList
 *     SeReleaseSecurityDescriptor
 */

void __fastcall ObpFreeObject(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rbp
  __int64 v4; // r13
  int *v5; // r15
  PVOID *v6; // r12
  unsigned int *v7; // r14
  char v8; // di
  __int64 v9; // rsi
  __int64 v10; // rbp
  char *v11; // r10
  unsigned int v12; // eax
  unsigned int v13; // ecx
  ULONG_PTR v14; // r15
  ULONG v15; // edx
  void *v16; // rcx
  struct _KPRCB *CurrentPrcb; // r8
  _SLIST_ENTRY *v18; // rdx
  _GENERAL_LOOKASIDE *P; // rcx
  void *v20; // rcx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rax
  struct _KTHREAD *v24; // rcx
  bool v25; // zf
  signed int v26; // edi
  char *v27; // rsi
  __int64 v28; // r15
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 v32; // [rsp+28h] [rbp-50h]
  unsigned int v33; // [rsp+80h] [rbp+8h]
  unsigned int v34; // [rsp+88h] [rbp+10h]
  PVOID *v35; // [rsp+90h] [rbp+18h]
  char *v36; // [rsp+98h] [rbp+20h]

  v1 = *(unsigned __int8 *)(a1 + 26);
  if ( (v1 & 1) != 0 )
  {
    v3 = (_QWORD *)(a1 - 32);
  }
  else
  {
    v3 = 0LL;
  }
  if ( (v1 & 2) != 0 )
  {
    v4 = a1 - ObpInfoMaskToOffset[v1 & 3];
  }
  else
  {
    v4 = 0LL;
  }
  if ( (v1 & 4) != 0 )
  {
    v35 = (PVOID *)(a1 - ObpInfoMaskToOffset[v1 & 7]);
  }
  else
  {
    v35 = 0LL;
  }
  if ( (v1 & 8) != 0 )
  {
    v5 = (int *)(a1 - ObpInfoMaskToOffset[v1 & 0xF]);
  }
  else
  {
    v5 = 0LL;
  }
  if ( (v1 & 0x20) != 0 )
  {
    v6 = (PVOID *)(a1 - ObpInfoMaskToOffset[v1 & 0x3F]);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (unsigned int *)(a1 - ObpInfoMaskToOffset[v1]);
  if ( (v1 & 0x80u) != 0LL )
  {
    v7 = (unsigned int *)((char *)v7 + 4LL - *v7);
  }
  v8 = BYTE1(a1);
  v9 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ BYTE1(a1) ^ (unsigned __int64)*(unsigned __int8 *)(a1 + 24)];
  v32 = v9;
  if ( v3 && (_QWORD *)*v3 != v3 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v9 + 184), 0);
    v22 = *v3;
    v23 = (_QWORD *)v3[1];
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v23 != v3 )
    {
      __fastfail(3u);
    }
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    ExReleasePushLockEx((_QWORD *)(v9 + 184), 0LL);
    v24 = KeGetCurrentThread();
    v25 = v24->SpecialApcDisable++ == -1;
    if ( v25 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v24->ApcState.ApcListHead[0].Flink != &v24->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 44));
  v10 = *(_QWORD *)(a1 + 32);
  if ( (*(_BYTE *)(a1 + 27) & 1) != 0 )
  {
    if ( !v10 )
    {
      goto LABEL_25;
    }
    v16 = *(void **)(v10 + 32);
    if ( v16 )
    {
      SeReleaseSecurityDescriptor(v16, *(_BYTE *)(v10 + 16), 1);
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) = 0LL;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v18 = *(_SLIST_ENTRY **)(a1 + 32);
    P = CurrentPrcb->PPLookasideList[4].P;
    ++P->TotalFrees;
    if ( LOWORD(P->ListHead.Alignment) < P->Depth
      || (++P->FreeMisses,
          P = CurrentPrcb->PPLookasideList[4].L,
          ++P->TotalFrees,
          LOWORD(P->ListHead.Alignment) < P->Depth) )
    {
      RtlpInterlockedPushEntrySList(&P->ListHead, v18);
    }
    else
    {
      ++P->FreeMisses;
      ((void (__fastcall *)(_SLIST_ENTRY *))P->FreeEx)(v18);
    }
    goto LABEL_24;
  }
  if ( v10 )
  {
    if ( v5 )
    {
      v11 = (char *)*((_QWORD *)v5 + 2);
      v12 = *v5;
      v13 = v5[1];
      v33 = *v5;
      v34 = v13;
      v36 = v11;
      if ( (unsigned __int64)v11 > 1 )
      {
        if ( v5[2] )
        {
          PspReturnQuota(v11, 0LL, 1, (unsigned int)v5[2]);
          v11 = v36;
        }
        PspDereferenceQuotaBlock((volatile signed __int32 *)v11);
        v12 = v33;
        v13 = v34;
        v10 = *(_QWORD *)(a1 + 32);
      }
    }
    else
    {
      v12 = *(_DWORD *)(v9 + 104);
      v13 = *(_DWORD *)(v9 + 108);
    }
    v14 = v13;
    if ( v10 == 1 )
    {
      goto LABEL_24;
    }
    if ( v12 )
    {
      PspReturnQuota((char *)v10, 0LL, 1, v12);
    }
    if ( v14 )
    {
      PspReturnQuota((char *)v10, 0LL, 0, v14);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 512), 0xFFFFFFFF) != 1 )
    {
LABEL_24:
      *(_QWORD *)(a1 + 32) = 0LL;
      goto LABEL_25;
    }
    v26 = 0;
    v27 = PspResourceFlags;
    v28 = v10 + 64;
    while ( 1 )
    {
      if ( (*v27 & 3) == 1 )
      {
        v29 = *(_QWORD *)(v28 + 16);
        v30 = *(_QWORD *)v28;
        if ( *(_QWORD *)v28 + *(_QWORD *)(v28 + 8) )
        {
          if ( v29 )
          {
            v31 = _InterlockedExchange64((volatile __int64 *)(v28 + 8), 0LL);
            v30 = _InterlockedExchange64((volatile __int64 *)v28, 0LL) + v31;
          }
          if ( v30 )
          {
LABEL_68:
            PspReturnResourceQuota(v26, v28 - 64, v30, v29 != 0);
            goto LABEL_69;
          }
        }
        else
        {
          v30 = 0LL;
        }
        if ( v29 )
        {
          goto LABEL_68;
        }
      }
LABEL_69:
      ++v26;
      v28 += 128LL;
      v27 += 8;
      if ( v26 >= 4 )
      {
        PspRemoveQuotaBlock(v10);
        ExFreePoolWithTag((PVOID)v10, 0);
        v8 = BYTE1(a1);
        v9 = v32;
        goto LABEL_24;
      }
    }
  }
LABEL_25:
  if ( v35 && (*(_BYTE *)(a1 + 27) & 0x40) == 0 )
  {
    ExFreePoolWithTag(*v35, 0);
    *v35 = 0LL;
  }
  if ( v4 )
  {
    v20 = *(void **)(v4 + 16);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(v4 + 16) = 0LL;
    }
  }
  if ( v6 && *v6 )
  {
    ExFreePoolWithTag(*v6, 0);
    *v6 = 0LL;
  }
  *(_BYTE *)(a1 + 24) = ObHeaderCookie ^ v8 ^ 1;
  if ( v9 )
  {
    v15 = *(_DWORD *)(v9 + 192);
  }
  else
  {
    v15 = 1416258127;
  }
  ExFreePoolWithTag(v7, v15);
}

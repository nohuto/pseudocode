/*
 * XREFs of NtAlpcSetInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AlpcpAdjustCompletionListConcurrencyCount
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpFreeCompletionList
 *     AlpcpInitializeCompletionList
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAlpcSetInformation(
        HANDLE PortHandle,
        ALPC_PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length)
{
  size_t v4; // r15
  struct _KTHREAD *CurrentThread; // rax
  int v8; // r14d
  KPROCESSOR_MODE PreviousMode; // di
  __int64 v10; // r13
  _QWORD *v11; // r12
  signed int v12; // edi
  __int32 v13; // esi
  __int32 v14; // esi
  signed int v15; // eax
  __int32 v17; // esi
  __int32 v18; // esi
  int v19; // esi
  int v20; // esi
  int v21; // esi
  _QWORD *v22; // rdi
  _EX_RUNDOWN_REF *v23; // rsi
  ULONG_PTR v24; // rcx
  _DWORD *v25; // rdi
  _EX_RUNDOWN_REF *v26; // rsi
  ULONG_PTR v27; // rcx
  _QWORD *v28; // rdi
  signed __int64 *v29; // rbx
  _QWORD *v30; // rsi
  _EX_RUNDOWN_REF *v31; // rdi
  __int64 v32; // rdx
  __m128i v33; // xmm0
  KPROCESSOR_MODE v34; // [rsp+30h] [rbp-C8h]
  PVOID Object; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD *v36; // [rsp+40h] [rbp-B8h]
  HANDLE Handle; // [rsp+48h] [rbp-B0h]
  _QWORD *v38; // [rsp+50h] [rbp-A8h]
  _QWORD v39[10]; // [rsp+60h] [rbp-98h] BYREF

  v4 = Length;
  Handle = PortHandle;
  v36 = PortInformation;
  memset(v39, 0, 0x48uLL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = 0;
  if ( !PortHandle
    || !v36
    && PortInformationClass != AlpcUnregisterCompletionListInformation
    && PortInformationClass != AlpcCompletionListRundownInformation )
  {
    v12 = -1073741811;
    goto LABEL_16;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v34 = PreviousMode;
  v10 = (__int64)v36;
  v11 = v36;
  v38 = v36;
  if ( (_DWORD)v4 && PreviousMode )
  {
    if ( (unsigned int)v4 > 0x48 )
    {
      v12 = -1073741820;
      goto LABEL_16;
    }
    if ( (unsigned __int64)v36 >= 0x7FFFFFFF0000LL )
    {
      v10 = 0x7FFFFFFF0000LL;
    }
    v36 = (_QWORD *)v10;
    memmove(v39, (const void *)v10, v4);
    v11 = v39;
    v38 = v39;
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(Handle, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v12 >= 0 )
  {
    v13 = PortInformationClass - 1;
    if ( !v13 )
    {
      if ( (_DWORD)v4 != 72 )
      {
        goto LABEL_66;
      }
      if ( (*(_DWORD *)v11 & 0xFC00FFFF) == 0 )
      {
        *((_DWORD *)Object + 64) ^= (*((_DWORD *)Object + 64) ^ *(_DWORD *)v11) & 0x20000;
        goto LABEL_15;
      }
      goto LABEL_59;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      if ( (_DWORD)v4 == 16 )
      {
        v15 = AlpcpAssociateIoCompletionPort(Object, (void *)v11[1], *v11);
LABEL_14:
        v12 = v15;
LABEL_15:
        ObfDereferenceObject(Object);
        goto LABEL_16;
      }
LABEL_66:
      v12 = -1073741820;
      goto LABEL_15;
    }
    v17 = v14 - 3;
    if ( !v17 )
    {
      v12 = (_DWORD)v4 != 16 ? 0xC000000D : 0;
      goto LABEL_15;
    }
    v18 = v17 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( !v21 )
          {
            if ( !v34 )
            {
              ObfReferenceObject(*(PVOID *)v10);
              v22 = Object;
              v23 = (_EX_RUNDOWN_REF *)((char *)Object + 352);
              ExAcquirePushLockExclusiveEx((PULONG_PTR)Object + 44, 0);
              v22[46] = *(_QWORD *)v10;
              v22[47] = *(_QWORD *)(v10 + 8);
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock(v23);
              }
              v24 = (ULONG_PTR)v23;
LABEL_26:
              KeAbPostRelease(v24);
              v12 = 0;
              goto LABEL_15;
            }
            goto LABEL_59;
          }
          if ( v21 != 1 || (_DWORD)v4 )
          {
            goto LABEL_59;
          }
          v25 = Object;
          v26 = (_EX_RUNDOWN_REF *)((char *)Object + 352);
          ExAcquirePushLockExclusiveEx((PULONG_PTR)Object + 44, 0);
          if ( *((_QWORD *)v25 + 45) )
          {
            v25[104] &= ~0x10000u;
            v12 = 0;
          }
          else
          {
            v12 = -1073741811;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v26, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v26);
          }
          v27 = (ULONG_PTR)v26;
        }
        else
        {
          if ( (_DWORD)v4 != 4 || !*(_DWORD *)v11 )
          {
            goto LABEL_59;
          }
          v28 = Object;
          v29 = (signed __int64 *)((char *)Object + 352);
          ExAcquirePushLockSharedEx((PULONG_PTR)Object + 44, 0);
          if ( v28[45] )
          {
            AlpcpAdjustCompletionListConcurrencyCount(v28, *(_DWORD *)v11);
            v12 = 0;
          }
          else
          {
            v12 = -1073741811;
          }
          if ( _InterlockedCompareExchange64(v29, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v29);
          }
          v27 = (ULONG_PTR)v29;
        }
        KeAbPostRelease(v27);
        goto LABEL_15;
      }
      if ( !(_DWORD)v4 )
      {
        v30 = Object;
        v31 = (_EX_RUNDOWN_REF *)((char *)Object + 352);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)Object + 44, 0);
        if ( v30[45] )
        {
          AlpcpFreeCompletionList((__int64)v30);
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v31, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v31);
        }
        v24 = (ULONG_PTR)v31;
        goto LABEL_26;
      }
    }
    else if ( (*((_DWORD *)Object + 104) & 6) == 2 )
    {
      if ( (_DWORD)v4 == 16 )
      {
        v33 = *(__m128i *)v11;
        v11 = v39;
        v32 = v33.m128i_u32[0];
        v39[0] = v33.m128i_u32[0];
        LODWORD(v39[1]) = v33.m128i_i32[1];
        *(_QWORD *)((char *)&v39[1] + 4) = _mm_srli_si128(v33, 8).m128i_u64[0];
        v8 = 1;
      }
      else
      {
        if ( (_DWORD)v4 != 24 )
        {
          goto LABEL_59;
        }
        v32 = *v11;
      }
      v15 = AlpcpInitializeCompletionList(
              (__int64)Object,
              (char *)v32,
              *((_DWORD *)v11 + 2),
              *((_DWORD *)v11 + 3),
              *((_DWORD *)v11 + 4),
              v8);
      goto LABEL_14;
    }
LABEL_59:
    v12 = -1073741811;
    goto LABEL_15;
  }
LABEL_16:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v12;
}

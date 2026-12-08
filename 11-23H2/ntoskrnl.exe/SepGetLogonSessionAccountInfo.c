/*
 * XREFs of SepGetLogonSessionAccountInfo
 * Callers:
 *     AdtpBuildLogonIdStrings
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall SepGetLogonSessionAccountInfo(_DWORD *a1, UNICODE_STRING *a2, PUNICODE_STRING a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  struct _KTHREAD *CurrentThread; // rax
  int v10; // edi
  __int64 v11; // rbx
  _ERESOURCE *v12; // r13
  __int64 *v13; // rbx
  void *v14; // rsi
  __int64 v15; // rbp
  wchar_t *v17; // rax
  wchar_t *Pool2; // rax
  PVOID v19; // rax
  wchar_t *Buffer; // rcx
  wchar_t *v21; // rcx

  v4 = 1529154084 * *a1;
  CurrentThread = KeGetCurrentThread();
  v10 = 0;
  --CurrentThread->KernelApcDisable;
  v4 >>= 28;
  v11 = v4;
  v12 = &SepRmDbLock + (v4 & 3);
  ExAcquireResourceSharedLite(v12, 1u);
  v13 = *(__int64 **)(SepLogonSessions + 8 * v11);
  if ( !v13 )
  {
LABEL_14:
    v10 = -1073741729;
    goto LABEL_10;
  }
  while ( *a1 != *((_DWORD *)v13 + 2) || a1[1] != *((_DWORD *)v13 + 3) )
  {
    v13 = (__int64 *)*v13;
    if ( !v13 )
    {
      goto LABEL_14;
    }
  }
  v14 = 0LL;
  *a2 = *(UNICODE_STRING *)(v13 + 7);
  *a3 = *(PUNICODE_STRING)(v13 + 9);
  a2->Buffer = 0LL;
  a3->Buffer = 0LL;
  if ( !v13[8]
    || (v17 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)v13 + 29), 'kAeS'),
        (a2->Buffer = v17) != 0LL) )
  {
    if ( v13[10] )
    {
      Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned __int16 *)v13 + 37), 'kAeS');
      a3->Buffer = Pool2;
      if ( !Pool2 )
      {
        v10 = -1073741670;
      }
    }
  }
  else
  {
    v10 = -1073741670;
  }
  v15 = v13[6];
  if ( v10 < 0 )
  {
    goto LABEL_22;
  }
  if ( a4 )
  {
    if ( v15 )
    {
      v19 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * *(unsigned __int8 *)(**(_QWORD **)(v15 + 152) + 1LL) + 8, 'iSeS');
      v14 = v19;
      if ( !v19 )
      {
        v10 = -1073741670;
LABEL_22:
        Buffer = a2->Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 0);
        }
        v21 = a3->Buffer;
        if ( v21 )
        {
          ExFreePoolWithTag(v21, 0);
        }
        goto LABEL_10;
      }
    }
  }
  memmove(a2->Buffer, (const void *)v13[8], *((unsigned __int16 *)v13 + 29));
  memmove(a3->Buffer, (const void *)v13[10], *((unsigned __int16 *)v13 + 37));
  if ( v14 )
  {
    memmove(v14, **(const void ***)(v15 + 152), 4LL * *(unsigned __int8 *)(**(_QWORD **)(v15 + 152) + 1LL) + 8);
    *a4 = v14;
  }
LABEL_10:
  ExReleaseResourceLite(v12);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}

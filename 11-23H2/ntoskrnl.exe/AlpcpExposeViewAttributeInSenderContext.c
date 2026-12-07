/*
 * XREFs of AlpcpExposeViewAttributeInSenderContext
 * Callers:
 *     AlpcpCompleteDispatchMessage
 *     AlpcpDispatchReplyToWaitingThread
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateView
 *     AlpcpDeleteView
 *     AlpcpDereferenceBlobEx
 *     AlpcpLocateView
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReferenceBlob
 *     AlpcpRestoreWriteAccess
 *     AlpcpUnlockBlob
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmSecureVirtualMemoryAgainstWrites
 *     MmUnsecureVirtualMemory
 */

__int64 __fastcall AlpcpExposeViewAttributeInSenderContext(_QWORD *Object, __int64 a2)
{
  ULONG_PTR v2; // rdi
  int v5; // r15d
  ULONG_PTR i; // rsi
  _QWORD *View; // rax
  ULONG_PTR v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v11; // rax
  _QWORD *v12; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v13[3]; // [rsp+28h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a2 + 144);
  memset(v13, 0, sizeof(v13));
  v5 = 0;
  for ( i = *(_QWORD *)(v2 + 16); ; AlpcpUnlockBlob(i) )
  {
    AlpcpLockForCachedReferenceBlob(i);
    View = AlpcpLocateView(i, (__int64)Object);
    v12 = View;
    v8 = (ULONG_PTR)View;
    if ( !View || AlpcpReferenceBlob((ULONG_PTR)View) > 0 )
    {
      break;
    }
  }
  if ( (*(_DWORD *)(i + 48) & 1) != 0 )
  {
    if ( v8 == *(_QWORD *)(i + 80) )
    {
LABEL_13:
      *(_QWORD *)(a2 + 144) = v8;
      ++*(_DWORD *)(v8 + 76);
      goto LABEL_14;
    }
    if ( v8 && v8 == *(_QWORD *)(i + 72) )
    {
      if ( (*(_DWORD *)(v2 + 72) & 8) == 0 )
      {
        v11 = MmSecureVirtualMemoryAgainstWrites(*(_QWORD *)(v2 + 32), *(_QWORD *)(v2 + 40), *(_QWORD *)(v2 + 48));
        if ( !v11 )
        {
          if ( *(_QWORD *)(v8 + 64) )
          {
            KiStackAttachProcess(*(_KPROCESS **)(v8 + 32), 0, (__int64)v13);
            MmUnsecureVirtualMemory(*(HANDLE *)(v8 + 64));
            KiUnstackDetachProcess((__int64 *)v13, 0);
            *(_QWORD *)(v8 + 64) = 0LL;
          }
          *(_DWORD *)(v8 + 72) |= 1u;
          AlpcpDereferenceBlobEx(v8, 1);
          *(_QWORD *)(i + 72) = 0LL;
          *(_QWORD *)(i + 80) = 0LL;
          *(_DWORD *)(i + 48) &= ~1u;
          goto LABEL_13;
        }
        *(_QWORD *)(v2 + 64) = v11;
      }
      *(_DWORD *)(v2 + 72) &= ~1u;
      AlpcpReferenceBlob(v2);
      if ( *(_QWORD *)(v8 + 64) )
      {
        KiStackAttachProcess(*(_KPROCESS **)(v8 + 32), 0, (__int64)v13);
        MmUnsecureVirtualMemory(*(HANDLE *)(v8 + 64));
        KiUnstackDetachProcess((__int64 *)v13, 0);
        *(_QWORD *)(v8 + 64) = 0LL;
      }
      *(_DWORD *)(v8 + 72) |= 1u;
      *(_QWORD *)(i + 72) = v2;
      *(_QWORD *)(i + 80) = v8;
      AlpcpDereferenceBlobEx(v8, 1);
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(v2 + 72) & 8) != 0 )
    {
      goto LABEL_9;
    }
    v9 = MmSecureVirtualMemoryAgainstWrites(*(_QWORD *)(v2 + 32), *(_QWORD *)(v2 + 40), *(_QWORD *)(v2 + 48));
    if ( v9 )
    {
      *(_QWORD *)(v2 + 64) = v9;
LABEL_9:
      *(_DWORD *)(v2 + 72) &= ~1u;
      AlpcpReferenceBlob(v2);
      *(_QWORD *)(i + 80) = 0LL;
      *(_QWORD *)(i + 72) = v2;
      if ( v8 )
      {
        *(_QWORD *)(i + 80) = v8;
        goto LABEL_13;
      }
      v5 = AlpcpCreateView(i, Object, (ULONG_PTR *)&v12);
      if ( v5 >= 0 )
      {
        goto LABEL_11;
      }
      AlpcpRestoreWriteAccess(v2);
      AlpcpDereferenceBlobEx(v2, 1);
      goto LABEL_35;
    }
    *(_QWORD *)(i + 72) = 0LL;
    *(_QWORD *)(i + 80) = 0LL;
    *(_DWORD *)(i + 48) &= ~1u;
  }
  else if ( v8 )
  {
    goto LABEL_12;
  }
  v5 = AlpcpCreateView(i, Object, (ULONG_PTR *)&v12);
  if ( v5 >= 0 )
  {
LABEL_11:
    v8 = (ULONG_PTR)v12;
LABEL_12:
    *(_DWORD *)(a2 + 40) |= 0x8000u;
    goto LABEL_13;
  }
LABEL_35:
  *(_QWORD *)(a2 + 144) = 0LL;
LABEL_14:
  --*(_DWORD *)(v2 + 76);
  if ( (*(_DWORD *)(v2 + 72) & 2) != 0 )
  {
    AlpcpDeleteView(v2);
    *(_DWORD *)(v2 + 72) &= ~2u;
  }
  AlpcpUnlockBlob(i);
  AlpcpDereferenceBlobEx(v2, 1);
  return (unsigned int)v5;
}

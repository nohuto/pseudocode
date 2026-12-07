/*
 * XREFs of AlpcpCompleteDispatchMessage
 * Callers:
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 * Callees:
 *     AlpcpAllocateCompletionBuffer
 *     AlpcpCaptureMessageDataSafe
 *     AlpcpEnterStateChangeEventMessageLog
 *     AlpcpExposeAttributes
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFreeBitmap
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpInsertCompletionListEntry
 *     AlpcpInsertMessageDirectQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpLogReceiveMessage
 *     AlpcpLogSendMessage
 *     AlpcpLogWaitForReply
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReadMessageData
 *     AlpcpUnlockBlob
 *     AlpcpUnlockMessage
 *     ExAcquirePushLockExclusiveEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExNotifyCallback
 *     KeAbPostRelease
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     ObfDereferenceObject
 *     PsChargeProcessWakeCounter
 */

int __fastcall AlpcpCompleteDispatchMessage(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rdi
  unsigned __int64 v3; // rbp
  ULONG_PTR v4; // rsi
  int v5; // r13d
  int v6; // r12d
  BOOL v8; // eax
  int v9; // r8d
  unsigned int v10; // ecx
  int v11; // edx
  int v12; // r15d
  __int64 v13; // rdi
  int v14; // ecx
  int result; // eax
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD **v18; // r13
  volatile signed __int64 *v19; // r15
  _QWORD *v20; // r12
  _QWORD *v21; // r13
  unsigned int v22; // edx
  ULONG_PTR *v23; // r13
  int v24; // ecx
  bool v25; // zf
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // r13
  unsigned int v29; // r8d
  unsigned int v30; // edx
  int v31; // ecx
  int v32; // edx
  int v33; // r10d
  int v34; // r8d
  __int64 v35; // rdx
  unsigned int v36; // r9d
  int v37; // eax
  unsigned int CompletionBuffer; // r12d
  __int64 v39; // r15
  int v40; // eax
  __int16 v41; // dx
  __int16 v42; // ax
  __int16 v43; // ax
  void *v44; // rdx
  int v45; // edx
  int inserted; // eax
  int v47; // eax
  char v48; // r15
  char v49; // r12
  __int16 v50; // r8
  unsigned int v51; // edx
  int v52; // ecx
  void *v53; // rsi
  _DWORD *v54; // [rsp+20h] [rbp-88h]
  int v55; // [rsp+30h] [rbp-78h]
  int v56; // [rsp+34h] [rbp-74h]
  int v57; // [rsp+38h] [rbp-70h]
  int v58; // [rsp+40h] [rbp-68h]
  int v59; // [rsp+44h] [rbp-64h]
  __int64 v60; // [rsp+48h] [rbp-60h]
  unsigned int v61; // [rsp+B0h] [rbp+8h]
  char v62; // [rsp+B8h] [rbp+10h]
  int v63; // [rsp+C0h] [rbp+18h]
  unsigned int v64; // [rsp+C8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 48);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v1 & 4;
  v60 = v2;
  v6 = v1 & 0x20000;
  v63 = (unsigned __int8)v5;
  v56 = v1 & 0x20000;
  v8 = (v1 & 0x400000) != 0;
  v9 = v1 & 0x800000;
  v59 = v8;
  v10 = *(_DWORD *)(*(_QWORD *)a1 + 256LL);
  v11 = (v10 >> 21) & 1;
  if ( (v10 & 0x400000) != 0 )
  {
    v11 = 2;
  }
  if ( v6 || (v12 = 0, v9) )
  {
    v12 = 1;
  }
  if ( (*(_DWORD *)(v4 + 40) & 0x200) == 0 )
  {
    v13 = 0LL;
    if ( (*(_QWORD *)(v3 + 24) & 1) == 0 )
    {
      v13 = *(_QWORD *)(v3 + 24);
    }
    if ( v13 )
    {
      if ( v12 || v11 || (AlpcpWakePolicyDefault & 1) == 0 )
      {
        v14 = 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            v14 = 3;
          }
        }
        else if ( (AlpcpWakePolicyDefault & 1) != 0 )
        {
          v14 = 3;
          if ( (AlpcpWakePolicyDefault & 2) != 0 )
          {
            v14 = -2147483645;
          }
        }
        *(_QWORD *)(v4 + 208) = PsChargeProcessWakeCounter(v13, v14, 2, *(unsigned int *)(v4 + 264));
      }
      if ( KeHeteroSystem
        && v12
        && (!LOBYTE(KeGetCurrentThread()->ThreadFlags2)
         || (*(_DWORD *)&KeGetCurrentThread()->Process->0 & 0x780) == 0x180
         || (KeGetCurrentThread()->ThreadFlags3 & 0x700) == 0x300) )
      {
        *(_QWORD *)(v4 + 216) = PsChargeProcessWakeCounter(v13, 0, 6, *(unsigned int *)(v4 + 264));
      }
    }
    v2 = v60;
  }
  if ( (*(_DWORD *)(a1 + 48) & 8) != 0 )
  {
    if ( *(_QWORD *)(v4 + 176) )
    {
      AlpcpCaptureMessageDataSafe(v4);
      *(_QWORD *)(v4 + 176) = 0LL;
    }
    if ( *(_QWORD *)(v4 + 144) )
    {
      AlpcpExposeViewAttributeInSenderContext((_QWORD *)v3, v4);
    }
    ++*(_WORD *)(v4 - 30);
    AlpcpInsertMessageDirectQueue(v3, v4);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v4 + 160);
    *(_DWORD *)(v4 + 40) &= ~0x10000u;
    *(_QWORD *)(v4 + 160) = 0LL;
    AlpcpUnlockMessage(v4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 - 16), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v2 - 16));
    }
    KeAbPostRelease(v2 - 16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v3 + 352));
    }
    KeAbPostRelease(v3 + 352);
    result = ObfDereferenceObject((PVOID)v3);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( !v6 && !v5 )
    {
      v16 = *(_QWORD *)(a1 + 40);
      if ( v16 >= 4 )
      {
        result = KeSetEvent((PRKEVENT)(v16 & 0xFFFFFFFFFFFFFFFCuLL), 0, 0);
        v17 = *(_QWORD *)(a1 + 40);
        if ( (v17 & 2) != 0 )
        {
          result = ObfDereferenceObject((PVOID)(v17 & 0xFFFFFFFFFFFFFFFCuLL));
        }
      }
      *(_QWORD *)(a1 + 40) = 0LL;
    }
    return result;
  }
  v18 = (_QWORD **)(v3 + 232);
  if ( *v18 != v18 )
  {
    v19 = (volatile signed __int64 *)(v3 + 224);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 224), 0);
    v20 = *v18;
    if ( *v18 != v18 )
    {
      v21 = v20 - 177;
      if ( *(_QWORD *)(v4 + 176) )
      {
        AlpcpCaptureMessageDataSafe(v4);
        *(_QWORD *)(v4 + 176) = 0LL;
      }
      if ( *(_QWORD *)(v4 + 144) )
      {
        AlpcpExposeViewAttributeInSenderContext((_QWORD *)v3, v4);
      }
      if ( (*(_DWORD *)(v4 + 40) & 0x200) != 0 )
      {
        v22 = (*(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0) | 0x40000000;
        if ( !*(_QWORD *)(v4 + 144) )
        {
          v22 = *(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0;
        }
        v23 = v21 + 176;
        v24 = v22 | 0x10000000;
        if ( !*(_QWORD *)(v4 + 152) )
        {
          v24 = v22;
        }
        if ( (v24 & *(_DWORD *)v23) == 0 )
        {
          *(_WORD *)(v4 + 244) &= ~0x2000u;
LABEL_57:
          ++*(_WORD *)(v4 - 30);
          *(_DWORD *)(v4 + 40) |= 0x2000u;
          v25 = AlpcpLogEnabled == 0;
          *v23 = v4;
          if ( !v25 )
          {
            AlpcpLogSendMessage(v4);
          }
          v26 = *v20;
          if ( *(_QWORD **)(*v20 + 8LL) != v20 || (v27 = (_QWORD *)v20[1], (_QWORD *)*v27 != v20) )
          {
            __fastfail(3u);
          }
          *v27 = v26;
          *(_QWORD *)(v26 + 8) = v27;
          *v20 = 0LL;
          *(_DWORD *)(v4 + 40) &= ~0x10000u;
          AlpcpUnlockMessage(v4);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v60 - 16), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v60 - 16));
          }
          KeAbPostRelease(v60 - 16);
          if ( (_InterlockedExchangeAdd64(v19, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 224));
          }
          KeAbPostRelease(v3 + 224);
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared((signed __int64 *)(v3 + 352));
          }
          KeAbPostRelease(v3 + 352);
          result = ObfDereferenceObject((PVOID)v3);
          *(_QWORD *)(a1 + 32) = 0LL;
          if ( !v56 && !v63 )
          {
            return KeReleaseSemaphoreEx((__int64)(v20 - 22), 1, 1);
          }
          *(_QWORD *)(a1 + 24) = v20 - 177;
          return result;
        }
      }
      else
      {
        v23 = v21 + 176;
      }
      *(_WORD *)(v4 + 244) |= 0x2000u;
      ++*(_WORD *)(v4 - 30);
      AlpcpInsertMessagePendingQueue(v3, v4);
      goto LABEL_57;
    }
    if ( (_InterlockedExchangeAdd64(v19, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 224));
    }
    KeAbPostRelease(v3 + 224);
  }
  if ( *(_QWORD *)(v3 + 32) )
  {
    v57 = 0;
    v62 = 1;
  }
  else
  {
    v62 = 0;
    v57 = (*(_DWORD *)(v3 + 416) >> 9) & 1;
  }
  v28 = *(_QWORD *)(v3 + 360);
  if ( v28 )
  {
    v29 = *(_DWORD *)(v3 + 416);
    if ( (v29 & 0x10000) != 0 )
    {
      v30 = (*(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0) | 0x40000000;
      if ( !*(_QWORD *)(v4 + 144) )
      {
        v30 = *(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0;
      }
      v31 = v30 | 0x10000000;
      if ( !*(_QWORD *)(v4 + 152) )
      {
        v31 = v30;
      }
      if ( *(_QWORD *)(v4 + 168) )
      {
        v31 |= 0x2000000u;
      }
      v32 = *(_DWORD *)(v28 + 148);
      if ( (~v32 & v31) == 0 && ((*(unsigned __int16 *)(v4 + 244) & 0xFFFF00FF) != 5 || (v32 & 0x20000000) != 0) )
      {
        v33 = *(unsigned __int16 *)(v4 + 242);
        v34 = (v29 >> 11) & 1;
        if ( v32 )
        {
          v35 = (4 * (v34 ^ 1u) + 3) & (v4 + 240 + *(unsigned __int16 *)(v4 + 242));
          if ( v35 )
          {
            v36 = 4 * (v34 ^ 1) + 4 - v35;
          }
          else
          {
            v36 = 0;
          }
          v61 = v36;
          v33 += v36 + *(_DWORD *)(v28 + 152);
        }
        else
        {
          v61 = 0;
        }
        v55 = v34 << 31;
        v37 = v33 - 16;
        if ( !v34 )
        {
          v37 = v33;
        }
        v58 = v37;
        CompletionBuffer = AlpcpAllocateCompletionBuffer(v3, v37);
        if ( CompletionBuffer != -1 )
        {
          v39 = *(_QWORD *)(v28 + 120) + CompletionBuffer;
          if ( v55 == 0x80000000 )
          {
            *(_WORD *)v39 = *(_WORD *)(v4 + 240);
            v40 = *(unsigned __int16 *)(v4 + 240) + 24;
            *(_WORD *)(v39 + 2) = v40;
            v41 = *(_WORD *)(v4 + 246);
            v64 = v40;
            v42 = 0;
            if ( v41 )
            {
              v42 = v41 - 16;
            }
            *(_WORD *)(v39 + 6) = v42;
            v43 = *(_WORD *)(v4 + 244) | 0x1000;
            *(_WORD *)(v39 + 4) = v43;
            *(_DWORD *)(v39 + 8) = *(_DWORD *)(v4 + 248);
            *(_DWORD *)(v39 + 12) = *(_DWORD *)(v4 + 256);
            *(_DWORD *)(v39 + 16) = *(_DWORD *)(v4 + 264);
            *(_DWORD *)(v39 + 20) = *(_DWORD *)(v4 + 272);
            *(_DWORD *)(v39 + 20) = *(_DWORD *)(v4 + 272);
            if ( (*(_DWORD *)(v3 + 256) & 0x1000) != 0 )
            {
              *(_WORD *)(v39 + 4) = v43 & 0xC00F;
            }
            v44 = (void *)(v39 + 24);
          }
          else
          {
            *(_OWORD *)v39 = *(_OWORD *)(v4 + 240);
            *(_OWORD *)(v39 + 16) = *(_OWORD *)(v4 + 256);
            *(_QWORD *)(v39 + 32) = *(_QWORD *)(v4 + 272);
            if ( (*(_DWORD *)(v3 + 256) & 0x1000) != 0 )
            {
              *(_WORD *)(v39 + 4) = *(_WORD *)(v4 + 244) & 0xC00F;
            }
            v44 = (void *)(v39 + 40);
            v64 = *(unsigned __int16 *)(v4 + 242);
          }
          if ( *(_QWORD *)(v4 + 176) )
          {
            AlpcpGetDataFromUserVaSafe(v4, v44);
          }
          else
          {
            AlpcpReadMessageData(v4, (char *)v44);
          }
          v45 = *(_DWORD *)(v28 + 148);
          if ( v45 )
          {
            v54 = (_DWORD *)(v39 + v64 + v61);
            *v54 = v45;
            v54[1] = 0;
            AlpcpExposeAttributes(v3, v55, v4, *(_DWORD *)(v28 + 148), (__int64)v54);
          }
          inserted = AlpcpInsertCompletionListEntry(v3, CompletionBuffer);
          if ( inserted )
          {
            v49 = 1;
            v48 = v62;
            *(_DWORD *)(*(_QWORD *)(v28 + 80) + 72LL) = *(_DWORD *)(v4 + 264);
            *(_DWORD *)(*(_QWORD *)(v28 + 80) + 76LL) = *(_DWORD *)(v4 + 272);
            if ( v62
              && (inserted & 2) == 0
              && HIWORD(*(_QWORD *)(*(_QWORD *)(v28 + 80) + 64LL))
               + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v3 + 48) + 12LL) >= *(unsigned int *)(v28 + 144) )
            {
              v48 = 0;
            }
            if ( (*(_DWORD *)(v4 + 40) & 0x200) != 0 )
            {
              v50 = *(_WORD *)(v4 + 244);
              v51 = (*(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0) | 0x40000000;
              if ( !*(_QWORD *)(v4 + 144) )
              {
                v51 = *(_QWORD *)(v4 + 136) != 0LL ? 0x80000000 : 0;
              }
              v52 = v51 | 0x10000000;
              if ( !*(_QWORD *)(v4 + 152) )
              {
                v52 = v51;
              }
              if ( v52 )
              {
                *(_WORD *)(v4 + 244) = v50 | 0x2000;
                ++*(_WORD *)(v4 - 30);
                AlpcpInsertMessagePendingQueue(v3, v4);
              }
              else
              {
                *(_WORD *)(v4 + 244) = v50 & 0xDFFF;
              }
            }
            else
            {
              ++*(_WORD *)(v4 - 30);
              *(_WORD *)(v4 + 244) |= 0x2000u;
              AlpcpInsertMessagePendingQueue(v3, v4);
            }
            goto LABEL_121;
          }
          AlpcpFreeBitmap(
            *(_QWORD *)(*(_QWORD *)(v3 + 360) + 104LL),
            0LL,
            CompletionBuffer >> 6,
            (unsigned int)(v58 + 63) >> 6);
        }
      }
    }
  }
  if ( *(_QWORD *)(v4 + 176) )
  {
    AlpcpCaptureMessageDataSafe(v4);
    *(_QWORD *)(v4 + 176) = 0LL;
  }
  if ( *(_QWORD *)(v4 + 144) )
  {
    AlpcpExposeViewAttributeInSenderContext((_QWORD *)v3, v4);
  }
  ++*(_WORD *)(v4 - 30);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 136), 0);
  v47 = *(_DWORD *)(v4 + 40);
  *(_QWORD *)(v4 + 16) = v3;
  *(_DWORD *)(v4 + 40) = v47 & 0xFFFFFF81 | (4 * (*(_DWORD *)(v3 + 416) & 6)) | 1;
  *(_QWORD *)(v4 + 8) = *(_QWORD *)(v3 + 152);
  *(_QWORD *)v4 = v3 + 144;
  **(_QWORD **)(v3 + 152) = v4;
  ++*(_DWORD *)(v3 + 448);
  *(_QWORD *)(v3 + 152) = v4;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 136), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(v3 + 136));
  }
  KeAbPostRelease(v3 + 136);
  v48 = v62;
  v49 = 0;
LABEL_121:
  if ( AlpcpLogEnabled )
  {
    AlpcpLogSendMessage(v4);
  }
  if ( v49 && AlpcpLogEnabled )
  {
    AlpcpLogReceiveMessage(v4);
  }
  if ( v56 && AlpcpLogEnabled )
  {
    AlpcpLogWaitForReply(v4);
  }
  *(_DWORD *)(v4 + 40) &= ~0x10000u;
  if ( AlpcpMessageLogEnabled )
  {
    AlpcpEnterStateChangeEventMessageLog(v4);
  }
  AlpcpUnlockBlob(v4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v60 - 16), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v60 - 16));
  }
  result = KeAbPostRelease(v60 - 16);
  if ( v57 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v3 + 352));
    }
    result = KeAbPostRelease(v3 + 352);
    if ( v56 || v63 )
    {
      *(_BYTE *)(a1 + 58) = 0;
      return result;
    }
    KeReleaseSemaphoreEx(*(_QWORD *)(v3 + 248), 1, 1);
  }
  else if ( v48 )
  {
    if ( v56 || v63 )
    {
      *(_BYTE *)(a1 + 58) = 1;
      *(_BYTE *)(a1 + 59) = v49;
      return result;
    }
    AlpcpQueueIoCompletionPort((_QWORD *)v3, v49, 1, 0, v59);
  }
  else
  {
    v53 = *(void **)(v3 + 368);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 352), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v3 + 352));
    }
    KeAbPostRelease(v3 + 352);
    if ( v53 )
    {
      ExNotifyCallback(v53, *(PVOID *)(v3 + 376), (PVOID)*(unsigned int *)(a1 + 48));
    }
  }
  result = ObfDereferenceObject((PVOID)v3);
  *(_QWORD *)(a1 + 32) = 0LL;
  return result;
}

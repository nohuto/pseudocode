/*
 * XREFs of AlpcpReplyLegacySynchronousRequest
 * Callers:
 *     NtReplyPort
 *     NtReplyWaitReceivePortEx
 * Callees:
 *     AlpcpCancelMessage
 *     AlpcpCaptureMessageData
 *     AlpcpClearOwnerPortMessage
 *     AlpcpLookupMessage
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpSetOwnerPortMessage
 *     AlpcpUnlockMessage
 *     AlpcpValidateDataInformation
 *     AlpcpValidateMessage
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeReleaseSemaphoreEx
 *     memmove
 */

__int64 __fastcall AlpcpReplyLegacySynchronousRequest(__int64 a1, unsigned __int64 a2, char a3)
{
  __int64 v4; // r14
  int v5; // ebx
  __int64 v6; // r9
  ULONG_PTR v7; // rsi
  unsigned int *v8; // r12
  int v9; // edx
  __int64 v10; // r8
  int v11; // ecx
  __int64 v12; // r13
  _QWORD *v13; // rbx
  signed __int64 *v14; // rsi
  bool v15; // bl
  _QWORD *v16; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  ULONG_PTR v20; // rbx
  __int64 v21; // r15
  ULONG_PTR v22; // rsi
  unsigned int v23; // ecx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rbx
  signed __int32 v27[10]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+28h] [rbp-90h]
  unsigned int v29; // [rsp+30h] [rbp-88h]
  __int128 v30; // [rsp+38h] [rbp-80h] BYREF
  __int128 v31; // [rsp+48h] [rbp-70h]
  __int64 v32; // [rsp+58h] [rbp-60h]
  unsigned __int64 v33; // [rsp+60h] [rbp-58h]
  __int64 v34; // [rsp+68h] [rbp-50h]
  ULONG_PTR v35; // [rsp+70h] [rbp-48h]
  __int64 *v36; // [rsp+78h] [rbp-40h]
  ULONG_PTR BugCheckParameter2; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a1;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  BugCheckParameter2 = 0LL;
  v34 = v4;
  if ( a3 )
  {
    AlpcpProbeAndCaptureMessageHeader(a2, (__int64)&v30, 0);
    v5 = AlpcpValidateMessage((unsigned __int16 *)&v30, 1);
    v29 = v5;
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
    if ( WORD3(v30) )
    {
      v5 = AlpcpValidateDataInformation(a2, (__int64)&v30);
      v29 = v5;
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
    }
  }
  else
  {
    v30 = *(_OWORD *)a2;
    v31 = *(_OWORD *)(a2 + 16);
    HIDWORD(v32) = HIDWORD(*(_QWORD *)(a2 + 32));
    LODWORD(v32) = 0;
    v5 = AlpcpValidateMessage((unsigned __int16 *)&v30, 1);
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
  }
  v5 = AlpcpLookupMessage(v4, SDWORD2(v31), v32, v6, &BugCheckParameter2);
  v29 = v5;
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  v7 = BugCheckParameter2;
  v8 = (unsigned int *)(BugCheckParameter2 + 40);
  v35 = BugCheckParameter2 + 40;
  v9 = *(_DWORD *)(BugCheckParameter2 + 40);
  if ( (v9 & 0x80u) != 0 )
  {
    AlpcpCancelMessage(v4, BugCheckParameter2, 0x10000);
    return (unsigned int)-1073741769;
  }
  if ( (v9 & 0x200) != 0 )
  {
    goto LABEL_27;
  }
  v36 = (__int64 *)(BugCheckParameter2 + 32);
  if ( !*(_QWORD *)(BugCheckParameter2 + 32) )
  {
    goto LABEL_27;
  }
  v10 = *(_QWORD *)(BugCheckParameter2 + 16);
  if ( v10 == v4 )
  {
    v11 = v9 & 7;
  }
  else
  {
    v11 = v9 & 7;
    if ( (v9 & 7) == 0 )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 24);
      if ( v12 )
      {
        v13 = *(_QWORD **)(v12 + 16);
        v14 = v13 - 2;
        ExAcquirePushLockSharedEx(v13 - 2, 0);
        if ( ((*(_DWORD *)(v12 + 416) >> 1) & 3) == 2 )
        {
          v15 = *v13 == v4 || v13[1] == v4;
        }
        else
        {
          v15 = v13[2] == v4;
        }
        if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v14);
        }
        KeAbPostRelease((ULONG_PTR)v14);
        v7 = BugCheckParameter2;
        goto LABEL_33;
      }
LABEL_27:
      AlpcpUnlockMessage(v7);
      return (unsigned int)-1073741790;
    }
    if ( (*(_BYTE *)(v4 + 416) & 6) != 6 )
    {
      goto LABEL_27;
    }
    v16 = *(_QWORD **)(v4 + 16);
    if ( !v16 || *v16 != v10 )
    {
      goto LABEL_27;
    }
  }
  if ( v11 != 3 || (v9 & 0x2000) != 0 )
  {
    goto LABEL_27;
  }
  v15 = 1;
LABEL_33:
  if ( !v15 )
  {
    goto LABEL_27;
  }
  v18 = *(_QWORD *)(v7 + 96);
  if ( v18 )
  {
    v19 = *(_QWORD *)(v18 + 32) - 40LL;
  }
  else
  {
    v19 = 512LL;
  }
  v33 = v19;
  if ( (__int16)v30 > v19 )
  {
    v5 = AlpcpCaptureMessageData(v7, (__int16)v30, (char *)(a2 + 40));
    v29 = v5;
  }
  else
  {
    memmove((void *)(v7 + 280), (const void *)(a2 + 40), (__int16)v30);
    v5 = 0;
    v29 = 0;
  }
  if ( v5 >= 0 )
  {
    *v8 |= 0x10000u;
    _InterlockedOr(v27, 0);
    v20 = BugCheckParameter2;
    v21 = *(_QWORD *)(BugCheckParameter2 + 24);
    AlpcpRemoveMessageFromPendingQueue(BugCheckParameter2);
    *(_DWORD *)(v20 + 240) = v30;
    *(_WORD *)(v20 + 244) = 2;
    v22 = BugCheckParameter2;
    *(_OWORD *)(BugCheckParameter2 + 248) = *(_OWORD *)&KeGetCurrentThread()[1].CycleTime;
    *v8 |= 0x200u;
    v23 = *v8 & 0xFFFFFF87 | (4 * (*(_DWORD *)(v21 + 416) & 6));
    *v8 = v23;
    if ( ((v23 >> 3) & 0xF) == 1 )
    {
      v24 = *(_QWORD *)(v21 + 16);
      ExAcquirePushLockSharedEx((PULONG_PTR)(v24 - 16), 0);
      v25 = *(_QWORD *)(v24 + 8);
      if ( v25 )
      {
        *(_QWORD *)(v22 + 120) = *(_QWORD *)(v25 + 56);
      }
      else
      {
        *(_QWORD *)(v22 + 120) = 0LL;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v24 - 16), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v24 - 16));
      }
      KeAbPostRelease(v24 - 16);
      v22 = BugCheckParameter2;
    }
    else
    {
      *(_QWORD *)(v22 + 120) = *(_QWORD *)(v21 + 56);
    }
    v26 = *v36;
    *v36 = 0LL;
    --*(_WORD *)(v22 - 30);
    *v8 |= 0x100u;
    *v8 = *v8 & 0xFFFEFFF8 | 5;
    AlpcpClearOwnerPortMessage(v22);
    AlpcpSetOwnerPortMessage(v22, (void *)v4);
    AlpcpUnlockMessage(v22);
    if ( (*(_DWORD *)(a1 + 48) & 4) != 0 )
    {
      *(_QWORD *)(a1 + 24) = v26;
    }
    else
    {
      v28 = 0LL;
      v27[8] = 0;
      KeReleaseSemaphoreEx(v26 + 1240, 1, 1);
    }
    return v29;
  }
  else
  {
    AlpcpUnlockMessage(v7);
  }
  return (unsigned int)v5;
}

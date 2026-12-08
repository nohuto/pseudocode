/*
 * XREFs of AlpcpReceiveLegacyMessage
 * Callers:
 *     NtReplyWaitReceivePortEx
 * Callees:
 *     AlpcpCancelMessage
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpReadMessageData
 *     AlpcpReceiveMessagePort
 *     AlpcpUnlockMessage
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpReceiveLegacyMessage(__int64 *a1, PPORT_MESSAGE a2, unsigned __int64 a3, _QWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rdx
  KPROCESSOR_MODE PreviousMode; // r12
  __int64 v8; // r13
  LARGE_INTEGER *v9; // rsi
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  void *v12; // r14
  unsigned int v13; // r12d
  ULONG_PTR v14; // rbx
  PPORT_MESSAGE v15; // rdx
  void **v17; // rbx
  volatile signed __int64 *v18; // rsi
  KPROCESSOR_MODE v19; // [rsp+30h] [rbp-68h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-60h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h] BYREF
  void *v22; // [rsp+48h] [rbp-50h]
  __int64 v23; // [rsp+50h] [rbp-48h]
  struct _KTHREAD *v24; // [rsp+58h] [rbp-40h]
  __int64 *v25; // [rsp+A0h] [rbp+8h]
  LARGE_INTEGER *v26; // [rsp+B0h] [rbp+18h]

  v26 = (LARGE_INTEGER *)a3;
  v25 = a1;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v24 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v19 = PreviousMode;
  v21 = 0LL;
  v8 = *a1;
  v23 = *a1;
  if ( PreviousMode )
  {
    v9 = (LARGE_INTEGER *)a3;
    v10 = 0x7FFFFFFF0000LL;
    if ( a3 )
    {
      v11 = 0x7FFFFFFF0000LL;
      if ( a3 < 0x7FFFFFFF0000LL )
      {
        v11 = a3;
      }
      v21 = *(_QWORD *)v11;
      v9 = (LARGE_INTEGER *)&v21;
      v26 = (LARGE_INTEGER *)&v21;
    }
    if ( a2 )
    {
      AlpcpProbeForWriteMessageHeader((unsigned __int64)a2, 0);
      a1 = v25;
    }
    if ( a4 )
    {
      if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
      {
        v10 = (__int64)a4;
      }
      *(_QWORD *)v10 = *(_QWORD *)v10;
      v9 = v26;
    }
  }
  else
  {
    PreviousMode = (CurrentThread->MiscFlags & 0x400) != 0;
    v19 = PreviousMode;
    v9 = (LARGE_INTEGER *)a3;
  }
  v12 = 0LL;
  v22 = 0LL;
  if ( (*(_BYTE *)(v8 + 416) & 6) == 6 )
  {
    v17 = *(void ***)(v8 + 16);
    v18 = (volatile signed __int64 *)(v17 - 2);
    ExAcquirePushLockSharedEx((PULONG_PTR)v17 - 2, 0);
    v12 = *v17;
    v22 = v12;
    if ( v12 && ObReferenceObjectSafe(v12) )
    {
      if ( _InterlockedCompareExchange64(v18, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v17 - 2);
      }
      KeAbPostRelease((ULONG_PTR)(v17 - 2));
      v8 = (__int64)v12;
      v23 = (__int64)v12;
      a1 = v25;
      *v25 = (__int64)v12;
      v9 = v26;
      goto LABEL_13;
    }
    if ( _InterlockedCompareExchange64(v18, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)v17 - 2);
    }
    KeAbPostRelease((ULONG_PTR)(v17 - 2));
    return 3221225527LL;
  }
  else
  {
    while ( 1 )
    {
LABEL_13:
      v13 = AlpcpReceiveMessagePort(a1, PreviousMode, v9, &BugCheckParameter2, 0);
      if ( v13 )
      {
        BugCheckParameter2 = 0LL;
        goto LABEL_26;
      }
      v14 = BugCheckParameter2;
      if ( (*(_DWORD *)(BugCheckParameter2 + 40) & 0x80u) != 0 )
      {
        if ( *(_QWORD *)(BugCheckParameter2 + 64) == v8 )
        {
          *(_QWORD *)(BugCheckParameter2 + 64) = 0LL;
          *(_QWORD *)(v14 + 56) = 0LL;
        }
        AlpcpCancelMessage(v8, v14, 0x10000);
        v14 = 0LL;
        BugCheckParameter2 = 0LL;
      }
      if ( v14 )
      {
        break;
      }
      PreviousMode = v19;
      a1 = v25;
    }
    *(_QWORD *)(v14 + 200) = v24;
    if ( a2 )
    {
      *(_OWORD *)&a2->u1.s1.DataLength = *(_OWORD *)(v14 + 240);
      *($7161409A6DF6852040B222E4A4E1E07C *)((char *)&a2->8 + 8) = *($7161409A6DF6852040B222E4A4E1E07C *)(v14 + 256);
      a2->ClientViewSize = *(_QWORD *)(v14 + 272);
      if ( (*(_DWORD *)(v8 + 256) & 0x1000) != 0 )
      {
        a2->u2.s2.Type = *(_WORD *)(v14 + 244) & 0xC00F;
      }
      v15 = a2 + 1;
      if ( *(_QWORD *)(v14 + 176) )
      {
        AlpcpGetDataFromUserVaSafe(v14, v15);
      }
      else
      {
        AlpcpReadMessageData(v14, (char *)v15);
      }
    }
    if ( a4 )
    {
      *a4 = *(_QWORD *)(v14 + 120);
    }
    if ( a2 )
    {
      AlpcpUnlockMessage(v14);
    }
    else
    {
      *(_QWORD *)(v14 + 200) = 0LL;
      AlpcpCancelMessage(v8, v14, 0x10000);
    }
LABEL_26:
    if ( v12 )
    {
      ObfDereferenceObject(v12);
    }
    return v13;
  }
}

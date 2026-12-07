/*
 * XREFs of UQoSAttachClient
 * Callers:
 *     <none>
 * Callees:
 *     EQoSCreatePolicyOwner
 *     EQoSDeletePolicyOwner
 *     EQoSLookupPolicyOwner
 *     memset
 *     WPP_SF_
 *     WPP_SF_Dd
 *     WPP_SF_Zd
 */

__int64 __fastcall UQoSAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *P, _QWORD *a7)
{
  __int64 *v7; // r12
  unsigned __int16 *v8; // rdx
  _QWORD *v11; // r15
  int v12; // r8d
  int v13; // edi
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // ebx
  volatile signed __int32 *v17; // rsi
  int v18; // eax
  __int64 result; // rax
  PVOID Pool2; // rax
  __int64 v21; // rdi
  __int64 *v22; // rax
  _QWORD *v23; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF

  v7 = P;
  v8 = *(unsigned __int16 **)(a3 + 32);
  DestinationString = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !P || (v11 = a7) == 0LL || !v8 || v8 == (unsigned __int16 *)-4LL )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 10;
    goto LABEL_52;
  }
  v12 = *v8;
  if ( (_WORD)v12 == 1 )
  {
    if ( v8[1] == 38 )
    {
      v13 = 0x80000000;
      goto LABEL_12;
    }
LABEL_44:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids, v12, v8[1]);
    }
    return 3221225485LL;
  }
  if ( v12 != 2 || v8[1] != 44 )
  {
    goto LABEL_44;
  }
  v13 = 0x80000000;
  if ( *((_DWORD *)v8 + 10) )
  {
    v13 = *((_DWORD *)v8 + 10);
  }
LABEL_12:
  RtlInitUnicodeString(&DestinationString, v8 + 2);
  if ( (unsigned __int16)(DestinationString.Length - 1) > 0x1Fu )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 12;
    goto LABEL_52;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 16) + 4LL) != 1 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v15 = 13;
LABEL_52:
    WPP_SF_(v14->Logger, v15, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
    return 3221225485LL;
  }
  v16 = 0;
  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C021EF08 )
  {
    ;
  }
  P = (__int64 *)EQoSLookupPolicyOwner((_DWORD *)(*(_QWORD *)(a3 + 16) + 8LL));
  v17 = (volatile signed __int32 *)P;
  if ( !P )
  {
    v18 = EQoSCreatePolicyOwner(
            (__int128 *)(*(_QWORD *)(a3 + 16) + 8LL),
            (const void **)&DestinationString,
            v13,
            (__int64 *)&P);
    v17 = (volatile signed __int32 *)P;
    v16 = v18;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v16 >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'nUQE');
    v21 = (__int64)Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x58uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)(v21 + 16));
      *(_DWORD *)(v21 + 24) = 0;
      *(_QWORD *)(v21 + 72) = a5;
      *(_QWORD *)(v21 + 80) = a1;
      *(_DWORD *)(v21 + 32) = 1;
      *(_QWORD *)(v21 + 64) = a4;
      *(_QWORD *)(v21 + 56) = v17;
      KeAcquireInStackQueuedSpinLock(&qword_1C0224D00, &LockHandle);
      while ( dword_1C0224D08 )
      {
        ;
      }
      v22 = (__int64 *)qword_1C0224D18;
      if ( *(__int64 **)qword_1C0224D18 != &qword_1C0224D10 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v21 = &qword_1C0224D10;
      *(_QWORD *)(v21 + 8) = v22;
      *v22 = v21;
      qword_1C0224D18 = v21;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v23 = *(_QWORD **)(v21 + 72);
      if ( v23 && *v23 )
      {
        _InterlockedIncrement(&UQoSClientsToNotifyForPolicyChange);
      }
      *v11 = &off_1C01E15A0;
      result = 0LL;
      *v7 = v21;
    }
    else
    {
      if ( _InterlockedExchangeAdd(v17 + 4, 0xFFFFFFFF) == 1 )
      {
        EQoSDeletePolicyOwner(P);
      }
      return 3221225626LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_Zd(
        WPP_GLOBAL_Control->Logger,
        0xEu,
        (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
        &DestinationString.Length,
        v16);
    }
    return (unsigned int)v16;
  }
  return result;
}

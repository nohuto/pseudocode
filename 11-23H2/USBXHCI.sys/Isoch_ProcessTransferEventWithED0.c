/*
 * XREFs of Isoch_ProcessTransferEventWithED0
 * Callers:
 *     Isoch_EP_TransferEventHandler
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     ESM_AddEvent
 *     Isoch_CompleteStaleTransfers
 *     Isoch_FindTrbMatch
 *     Isoch_ProcessTransferRingEmptyEvent
 *     Isoch_Stage_CompleteTD
 *     Isoch_Transfer_CompleteStaleStages
 *     WPP_RECORDER_SF_DDL
 *     WPP_RECORDER_SF_DDLDDi
 *     WPP_RECORDER_SF_DDLi
 */

char __fastcall Isoch_ProcessTransferEventWithED0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // si
  _BYTE *v7; // r14
  __int64 v8; // r12
  __int64 v9; // rax
  KSPIN_LOCK *v10; // rcx
  KIRQL v11; // dl
  unsigned __int8 *v12; // r15
  _BYTE *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r10
  int v17; // [rsp+20h] [rbp-58h]
  char v18[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v20; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+58h] BYREF
  int v22; // [rsp+D8h] [rbp+60h] BYREF

  v4 = 0;
  LODWORD(v21) = 0;
  v20 = 0;
  v22 = 0;
  LOBYTE(v19) = 0;
  *(_QWORD *)v18 = 0LL;
  v7 = (_BYTE *)(a1 + 11);
  v8 = a2 + 56;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDLDDi(
      *(PVOID *)(*(_QWORD *)v8 + 80LL),
      4u,
      (unsigned __int8)*v7,
      0x28u,
      v17,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F);
  }
  switch ( *v7 )
  {
    case 0xE:
    case 0xF:
      Isoch_ProcessTransferRingEmptyEvent(a2, a1);
      return v4;
    case 0x14:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDLi(
          *(PVOID *)(*(_QWORD *)v8 + 80LL),
          *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL),
          (unsigned __int8)*v7,
          a4,
          v17);
      }
      ((void (__fastcall *)(__int64, _QWORD))qword_1C0066870)(UcxDriverGlobals, *(_QWORD *)(*(_QWORD *)v8 + 24LL));
      if ( !*(_QWORD *)a1 )
      {
        return v4;
      }
      break;
    case 0x17:
      ++*(_DWORD *)(a2 + 264);
      if ( !*(_QWORD *)a1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDL(*(PVOID *)(*(_QWORD *)v8 + 80LL), 4u, (unsigned __int8)*v7, 0x29u, v17);
        }
        return v4;
      }
      break;
  }
  *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
  if ( *v7 == 36 )
  {
    *(_DWORD *)(a2 + 328) |= 0x80u;
    v9 = *(_QWORD *)(a2 + 40);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 516));
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 560));
    *(_BYTE *)(v9 + 472) = 1;
  }
  if ( (*(_DWORD *)(a2 + 328) & 0x40) == 0 )
  {
    Isoch_FindTrbMatch(a2, (signed __int64 *)a1, (__int64 *)v18, &v22, &v20);
    v10 = (KSPIN_LOCK *)(a2 + 96);
    v11 = *(_BYTE *)(a2 + 104);
    if ( (unsigned __int8)(*v7 - 26) <= 2u )
    {
      *(_DWORD *)(a2 + 328) |= 0x40u;
      KeReleaseSpinLock(v10, v11);
      if ( *(_QWORD *)v18 )
      {
        Isoch_Stage_CompleteTD(*(unsigned __int8 **)v18, (unsigned __int8)*v7, v20, 0, &v19, &v21);
      }
      v15 = *(_QWORD *)v8;
      _m_prefetchw((const void *)(*(_QWORD *)v8 + 32LL));
      if ( (_InterlockedOr((volatile signed __int32 *)(v15 + 32), 0x10u) & 0x10) != 0 )
      {
        Controller_HwVerifierBreakIfEnabled(
          *(_QWORD *)v15,
          *(_QWORD *)(v15 + 8),
          *(_QWORD *)(v15 + 24),
          0x2000000LL,
          "Received duplicate Stopped Transfer Events",
          0LL,
          0LL);
      }
      else
      {
        _m_prefetchw((const void *)(v15 + 32));
        if ( (_InterlockedXor((volatile signed __int32 *)(v15 + 32), 8u) & 8) != 0 )
        {
          ESM_AddEvent((KSPIN_LOCK *)(v15 + 296), 118);
        }
      }
    }
    else
    {
      KeReleaseSpinLock(v10, v11);
      v12 = *(unsigned __int8 **)v18;
      if ( !*(_QWORD *)v18 )
      {
        return v4;
      }
      v13 = **(_BYTE ***)v18;
      Isoch_CompleteStaleTransfers(a2, **(__int64 ***)v18);
      Isoch_Transfer_CompleteStaleStages(v14, v13, v12);
      Isoch_Stage_CompleteTD(v12, (unsigned __int8)*v7, v20, 0, &v19, &v21);
    }
    return 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
  return v4;
}

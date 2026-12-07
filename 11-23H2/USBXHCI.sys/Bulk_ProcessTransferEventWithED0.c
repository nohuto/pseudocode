/*
 * XREFs of Bulk_ProcessTransferEventWithED0
 * Callers:
 *     Bulk_EP_TransferEventHandler
 *     Endpoint_TransferEventHandler
 *     TR_TransferEventHandler
 * Callees:
 *     Bulk_FindStage
 *     Bulk_ProcessTransferEventWithHaltedCompletion
 *     Bulk_ProcessTransferEventWithStoppedCompletion
 *     Bulk_Stage_CalculateBytesTransferred
 *     Bulk_ValidateED0TrbPointerOnMismatch
 *     Controller_HwVerifierBreakIfEnabled
 *     Endpoint_HaltedCompletionCode
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 *     WPP_RECORDER_SF_dddqLddi
 */

char __fastcall Bulk_ProcessTransferEventWithED0(__int64 a1, __int64 a2)
{
  char v2; // di
  _BYTE *v5; // r14
  __m128i ***v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rbp
  unsigned int v9; // esi
  int v10; // edx
  __m128i **v11; // r10
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v14[8]; // [rsp+28h] [rbp-80h]
  char v15[8]; // [rsp+30h] [rbp-78h]
  __int64 v16; // [rsp+38h] [rbp-70h]
  char v17[8]; // [rsp+40h] [rbp-68h]
  char v18[4]; // [rsp+48h] [rbp-60h]
  unsigned int v19; // [rsp+B0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+10h] BYREF

  v2 = 0;
  v19 = 0;
  v20 = 0LL;
  v5 = (_BYTE *)(a1 + 11);
  v6 = (__m128i ***)(a2 + 56);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dddqLddi(
      (*v6)[10],
      (unsigned __int8)*v5,
      *(unsigned __int8 *)(a1 + 15),
      *(_DWORD *)(a1 + 8) & 0xFFFFFF,
      MessageGuid,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      *(_DWORD *)(a2 + 64),
      a1);
  }
  if ( (unsigned __int8)(*v5 - 26) <= 2u && (*(_DWORD *)(*(_QWORD *)(a2 + 56) + 32LL) & 0x40) != 0 )
  {
    return 1;
  }
  *(_BYTE *)(a2 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
  if ( !Bulk_FindStage(a2, *(_QWORD *)a1, &v20, &v19) )
  {
    if ( !*(_DWORD *)(a2 + 64) )
    {
      Bulk_ValidateED0TrbPointerOnMismatch((_QWORD *)a2, a1);
    }
    goto LABEL_17;
  }
  v8 = v20;
  if ( v20 )
  {
    v9 = Bulk_Stage_CalculateBytesTransferred(v7, v20, (__int64 *)a1);
    if ( v9 <= *(_DWORD *)(v8 + 40) )
    {
      goto LABEL_8;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v18 = *(_DWORD *)(v8 + 40);
      *(_DWORD *)v17 = v9;
      LODWORD(v16) = *(_DWORD *)(a2 + 64);
      *(_DWORD *)v15 = *((_DWORD *)*v6 + 36);
      WPP_RECORDER_SF_DDDDD(
        (*v6)[10],
        3u,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL),
        0x34u,
        (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
        *(_BYTE *)(*(_QWORD *)(a2 + 48) + 135LL),
        *(_QWORD *)v15,
        v16,
        *(_QWORD *)v17,
        *(_DWORD *)v18);
    }
  }
  v9 = 0;
LABEL_8:
  if ( Endpoint_HaltedCompletionCode(*v6, (unsigned __int8)*v5) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
    if ( v8 )
    {
      Bulk_ProcessTransferEventWithHaltedCompletion(a2, v8, (unsigned __int8)*v5, v9);
    }
    return 1;
  }
  if ( (unsigned __int8)(v10 - 26) > 2u )
  {
LABEL_17:
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
    return v2;
  }
  Bulk_ProcessTransferEventWithStoppedCompletion(a2, (__int64 *)v8, v10, v9, v19);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = *(_DWORD *)(a2 + 352);
    LODWORD(v16) = *(_DWORD *)(a2 + 64);
    *(_DWORD *)v15 = *((_DWORD *)*v6 + 36);
    *(_DWORD *)v14 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL);
    WPP_RECORDER_SF_DDDD(
      (*v6)[10],
      4u,
      0xEu,
      0x35u,
      (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
      *(_QWORD *)v14,
      *(_QWORD *)v15,
      v16,
      *(_QWORD *)v17);
  }
  *(_DWORD *)(a2 + 324) |= 8u;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
  v11 = *v6;
  _m_prefetchw(*v6 + 4);
  if ( (_InterlockedOr((volatile signed __int32 *)v11 + 8, 0x10u) & 0x10) != 0 )
  {
    Controller_HwVerifierBreakIfEnabled(
      (__int64)*v11,
      (__int64)v11[1],
      (__int64)v11[3],
      0x2000000LL,
      "Received duplicate Stopped Transfer Events",
      0LL,
      0LL);
  }
  else
  {
    _m_prefetchw(v11 + 4);
    if ( (_InterlockedXor((volatile signed __int32 *)v11 + 8, 8u) & 8) != 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)v11 + 37, 118);
    }
  }
  return 1;
}

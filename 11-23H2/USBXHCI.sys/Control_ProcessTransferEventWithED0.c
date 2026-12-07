/*
 * XREFs of Control_ProcessTransferEventWithED0
 * Callers:
 *     Control_EP_TransferEventHandler
 *     Endpoint_TransferEventHandler
 *     TR_TransferEventHandler
 * Callees:
 *     Control_ProcessTransferEventPointer
 *     Control_ValidateED0TrbPointerOnMismatch
 *     Controller_HwVerifierBreakIfEnabled
 *     Endpoint_HaltedCompletionCode
 *     ESM_AddEvent
 *     memmove
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDqLDDi
 */

char __fastcall Control_ProcessTransferEventWithED0(__int64 a1, __int64 a2)
{
  char v2; // di
  _BYTE *v5; // r12
  __m128i ***v6; // r15
  KIRQL v7; // al
  __int64 v8; // rbx
  KIRQL v9; // dl
  size_t v10; // r8
  __int64 v11; // rax
  int v12; // edx
  __m128i **v13; // r10
  const char *v14; // rax
  int v15; // edx
  KIRQL v16; // dl
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v19[8]; // [rsp+28h] [rbp-60h]
  char v20[8]; // [rsp+30h] [rbp-58h]
  char v21[8]; // [rsp+38h] [rbp-50h]
  unsigned int v22; // [rsp+90h] [rbp+8h] BYREF
  int v23; // [rsp+98h] [rbp+10h] BYREF

  v2 = 0;
  v23 = 0;
  v22 = 0;
  v5 = (_BYTE *)(a1 + 11);
  v6 = (__m128i ***)(a2 + 56);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqLDDi(
      (*v6)[10],
      *(unsigned __int8 *)(a1 + 15),
      (unsigned __int8)*v5,
      0x11u,
      MessageGuid,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      a1);
  }
  if ( (unsigned __int8)(*v5 - 26) <= 2u && (*(_DWORD *)(*(_QWORD *)(a2 + 56) + 32LL) & 0x40) != 0 )
  {
    return 1;
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
  v8 = *(_QWORD *)(a2 + 344);
  *(_BYTE *)(a2 + 104) = v7;
  if ( !v8 )
  {
    v9 = v7;
LABEL_34:
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), v9);
    return v2;
  }
  if ( !Control_ProcessTransferEventPointer(a2, v8, (__int64 *)a1, &v23, (int *)&v22) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
    Control_ValidateED0TrbPointerOnMismatch((__int64 *)a2, (signed __int64 *)a1);
    return v2;
  }
  v10 = v22;
  if ( v22 > *(_DWORD *)(v8 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v21 = v22;
      *(_DWORD *)v20 = *((_DWORD *)*v6 + 36);
      *(_DWORD *)v19 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 135LL);
      WPP_RECORDER_SF_DDDD(
        (*v6)[10],
        3u,
        0xEu,
        0x12u,
        (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
        *(_QWORD *)v19,
        *(_QWORD *)v20,
        *(_QWORD *)v21,
        *(_DWORD *)(v8 + 104));
    }
    v10 = 0LL;
    v22 = 0;
  }
  if ( (_DWORD)v10 )
  {
    v11 = *(_QWORD *)(v8 + 48);
    *(_DWORD *)(v8 + 108) = v10;
    if ( (*(_DWORD *)(v11 + 32) & 1) != 0 && *(_DWORD *)(v8 + 64) == 2 )
    {
      memmove(*(void **)(v8 + 80), *(const void **)(*(_QWORD *)(v8 + 88) + 16LL), v10);
    }
  }
  if ( !Endpoint_HaltedCompletionCode(*v6, (unsigned __int8)*v5) )
  {
    if ( (unsigned __int8)(v12 - 26) > 2u )
    {
      v9 = *(_BYTE *)(a2 + 104);
      goto LABEL_34;
    }
    if ( *(_DWORD *)(v8 + 108) == *(_DWORD *)(v8 + 104) )
    {
      *(_DWORD *)(v8 + 124) = 1;
    }
    else if ( (_BYTE)v12 == 28 )
    {
      *(_DWORD *)(v8 + 124) = 28;
    }
    ++*(_DWORD *)(v8 + 132);
    v16 = *(_BYTE *)(a2 + 104);
    *(_DWORD *)(a2 + 356) = v23 - *(_DWORD *)(v8 + 132) + 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), v16);
    v13 = *v6;
    _m_prefetchw(*v6 + 4);
    if ( (_InterlockedOr((volatile signed __int32 *)v13 + 8, 0x10u) & 0x10) != 0 )
    {
      v14 = "Received duplicate Stopped Transfer Events";
      goto LABEL_29;
    }
    _m_prefetchw(v13 + 4);
    if ( (_InterlockedXor((volatile signed __int32 *)v13 + 8, 8u) & 8) == 0 )
    {
      return 1;
    }
    v15 = 118;
LABEL_32:
    ESM_AddEvent((KSPIN_LOCK *)v13 + 37, v15);
    return 1;
  }
  *(_DWORD *)(v8 + 124) = v12;
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
  v13 = *v6;
  _m_prefetchw(*v6 + 4);
  if ( (_InterlockedOr((volatile signed __int32 *)v13 + 8, 0x20u) & 0x20) == 0 )
  {
    v15 = 154;
    goto LABEL_32;
  }
  v14 = "Received duplicate Transfer Event TRB with Halted Completion Code";
LABEL_29:
  Controller_HwVerifierBreakIfEnabled((__int64)*v13, (__int64)v13[1], (__int64)v13[3], 0x2000000LL, v14, 0LL, 0LL);
  return 1;
}

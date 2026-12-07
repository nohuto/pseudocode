/*
 * XREFs of TR_EnsureSegments
 * Callers:
 *     Bulk_EP_EnableForwardProgress
 *     Isoch_PrepareStage
 *     TR_AcquireSegments
 *     TR_Create
 *     TR_ReAllocateTransferRingSegmentsForOffload
 * Callees:
 *     CommonBuffer_AcquireBuffers
 *     TR_AcquireSecureSegments
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 */

__int64 __fastcall TR_EnsureSegments(__int64 a1, unsigned int a2, char a3)
{
  _QWORD *v4; // rdi
  unsigned int v7; // ebx
  char *v8; // r13
  KIRQL v9; // al
  _QWORD *v10; // rsi
  _QWORD *v11; // rcx
  unsigned int v13; // r15d
  int v14; // eax
  unsigned int v15; // ebx
  KIRQL v16; // al
  _QWORD *v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-60h]
  char v19[8]; // [rsp+30h] [rbp-58h]
  int v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  char v22[4]; // [rsp+38h] [rbp-50h]
  __int64 v23; // [rsp+40h] [rbp-48h]
  char v24[4]; // [rsp+40h] [rbp-48h]
  char v25[4]; // [rsp+48h] [rbp-40h]
  _QWORD *v26; // [rsp+50h] [rbp-38h] BYREF
  _QWORD *v27; // [rsp+58h] [rbp-30h]

  v4 = 0LL;
  v7 = 0;
  v8 = *(char **)(*(_QWORD *)(a1 + 40) + 120LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v10 = (_QWORD *)(a1 + 208);
  *(_BYTE *)(a1 + 104) = v9;
  v11 = *(_QWORD **)(a1 + 208);
  if ( (_QWORD *)(a1 + 208) != v11 )
  {
    do
    {
      v11 = (_QWORD *)*v11;
      ++v7;
    }
    while ( v10 != v11 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v9);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_DWORD *)v25 = a2;
    *(_DWORD *)v24 = v7;
    *(_DWORD *)v22 = *(_DWORD *)(a1 + 64);
    v20 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL);
    WPP_RECORDER_SF_DDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      5u,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
      0x10u,
      (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL),
      v20,
      *(_DWORD *)v22,
      *(_DWORD *)v24,
      *(_DWORD *)v25);
  }
  if ( a2 <= v7 )
  {
    return 0LL;
  }
  v13 = a2 - v7;
  v27 = &v26;
  v26 = &v26;
  if ( a3 )
  {
    v4 = (_QWORD *)(a1 + 128);
    *(_QWORD *)(a1 + 144) = a1;
    *(_QWORD *)(a1 + 168) = TR_CommonBufferCallback;
    *(_DWORD *)(a1 + 152) = v13;
    *(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 160) = 828862034;
  }
  if ( *(_BYTE *)(a1 + 280) )
  {
    v14 = TR_AcquireSecureSegments(a1, v13, (__int64)&v26);
  }
  else
  {
    v14 = CommonBuffer_AcquireBuffers(v8, v13, *(_DWORD *)(a1 + 20), (__int64)&v26, a1, 0x31676E52u, v4);
  }
  v15 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v23) = v13;
      LODWORD(v21) = *(_DWORD *)(a1 + 64);
      *(_DWORD *)v19 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL);
      LODWORD(v18) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x11u,
        (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids,
        v18,
        *(_QWORD *)v19,
        v21,
        v23);
    }
  }
  else
  {
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v17 = v26;
    *(_BYTE *)(a1 + 104) = v16;
    if ( v17 != &v26 )
    {
      **(_QWORD **)(a1 + 216) = v17;
      v26[1] = *(_QWORD *)(a1 + 216);
      *v27 = v10;
      *(_QWORD *)(a1 + 216) = v27;
      v27 = &v26;
      v26 = &v26;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  }
  return v15;
}

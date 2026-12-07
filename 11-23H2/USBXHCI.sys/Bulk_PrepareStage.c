/*
 * XREFs of Bulk_PrepareStage
 * Callers:
 *     Bulk_MappingLoop
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Bulk_Stage_AcquireMdl
 *     Bulk_Stage_EstimateRequiredSegments
 *     Bulk_Stage_EstimateRequiredTrbs
 *     Bulk_Transfer_CompleteCancelable
 *     StageQueue_Release
 *     TR_AcquireSegments
 *     TR_EnsureInputBufferForTrbs
 *     TR_ReleaseSegments
 *     WPP_RECORDER_SF_DDDqqD
 */

__int64 __fastcall Bulk_PrepareStage(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  unsigned int v4; // ebp
  unsigned int v5; // r14d
  __int64 v7; // r15
  unsigned __int8 *v8; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  __int64 v16; // r14
  __int64 v17; // r13
  int v18; // [rsp+20h] [rbp-88h]
  int v19; // [rsp+60h] [rbp-48h] BYREF
  __int128 v20; // [rsp+64h] [rbp-44h]
  unsigned int v21; // [rsp+B0h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 360);
  v21 = 0;
  v3 = *(_QWORD *)v1;
  if ( *(_DWORD *)(*(_QWORD *)v1 + 76LL) == 1 )
  {
    *(_QWORD *)(v1 + 64) = *(_QWORD *)(v3 + 88) + *(unsigned int *)(v3 + 112);
  }
  else if ( *(_DWORD *)(*(_QWORD *)v1 + 76LL) == 2 )
  {
    *(_QWORD *)(v1 + 64) = *(_QWORD *)(v3 + 88) + *(unsigned int *)(v3 + 112);
    *(_QWORD *)(v1 + 72) = *(_QWORD *)(v3 + 96);
  }
  else if ( *(_DWORD *)(*(_QWORD *)v1 + 76LL) == 3
         && (*(_WORD *)(*(_QWORD *)(v3 + 48) + 2LL) == 8
          || *(_WORD *)(*(_QWORD *)(v3 + 48) + 2LL) == 9
          || *(_WORD *)(*(_QWORD *)(v3 + 48) + 2LL) == 10
          || *(_WORD *)(*(_QWORD *)(v3 + 48) + 2LL) == 50
          || *(_WORD *)(*(_QWORD *)(v3 + 48) + 2LL) == 55
          || *(_WORD *)(*(_QWORD *)(v3 + 48) + 2LL) == 56
          || (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v3 + 48) + 2LL) - 57 >= 2)
         && (int)Bulk_Stage_AcquireMdl(v1) < 0 )
  {
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v7 = *(_QWORD *)v1;
    if ( *(_BYTE *)(v1 + 44) )
    {
      IoFreeMdl(*(PMDL *)(v1 + 48));
      *(_QWORD *)(v1 + 48) = 0LL;
      *(_BYTE *)(v1 + 44) = 0;
    }
    v4 = 1;
    goto LABEL_21;
  }
  v4 = 1;
  v5 = *(_DWORD *)(v3 + 104) - *(_DWORD *)(v3 + 112);
  if ( *(_DWORD *)(v3 + 76) == 3 )
  {
    v9 = *(_DWORD *)(a1 + 4);
    if ( !*(_BYTE *)(a1 + 280) )
    {
      v10 = *(_QWORD *)(v3 + 48);
      v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
      v20 = 0LL;
      v19 = 1;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, bool, int *))(*(_QWORD *)(v11 + 8) + 136LL))(
        v11,
        *(_QWORD *)(v1 + 48),
        0LL,
        v5,
        (*(_BYTE *)(v10 + 32) & 1) == 0,
        &v19);
      v12 = *(_DWORD *)(a1 + 8);
      if ( (unsigned int)v20 > v12 )
      {
        v13 = (v12 << 12) - 4096;
        if ( v13 < v9 )
        {
          v9 = v13;
        }
      }
    }
    if ( v5 > v9 )
    {
      v5 = v9;
    }
  }
  *(_DWORD *)(v1 + 40) = v5;
  Bulk_Stage_EstimateRequiredTrbs((__int64 *)v1);
  if ( *(_BYTE *)(a1 + 280) && (int)TR_EnsureInputBufferForTrbs(a1, *(_DWORD *)(v1 + 84)) < 0 )
  {
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v7 = *(_QWORD *)v1;
    if ( *(_BYTE *)(v1 + 44) )
    {
      IoFreeMdl(*(PMDL *)(v1 + 48));
      *(_QWORD *)(v1 + 48) = 0LL;
      *(_BYTE *)(v1 + 44) = 0;
    }
LABEL_21:
    TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
    TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
    v8 = (unsigned __int8 *)(v7 + 128);
LABEL_23:
    StageQueue_Release(v8, (unsigned __int8 *)v1);
    if ( *(_DWORD *)(v3 + 120) == *(_DWORD *)(v3 + 116) )
    {
      Bulk_Transfer_CompleteCancelable(a1, v3, 0xC0001000, 1);
    }
    else
    {
      v4 = 4;
      *(_DWORD *)(v3 + 112) = *(_DWORD *)(v3 + 104);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    return v4;
  }
  Bulk_Stage_EstimateRequiredSegments((_DWORD *)v1, (int *)&v21);
  if ( !v21 )
  {
    return 0;
  }
  v14 = TR_AcquireSegments(a1, v21, (__int64 *)(v1 + 8));
  if ( v14 != 259 )
  {
    if ( v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDqqD(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          v15,
          0x23u,
          v18,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL));
      }
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v17 = *(_QWORD *)v1;
      if ( *(_BYTE *)(v1 + 44) )
      {
        IoFreeMdl(*(PMDL *)(v1 + 48));
        *(_QWORD *)(v1 + 48) = 0LL;
        *(_BYTE *)(v1 + 44) = 0;
      }
      TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
      TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
      v8 = (unsigned __int8 *)(v17 + 128);
      goto LABEL_23;
    }
    *(_DWORD *)(a1 + 332) = 0;
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDqqD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
      v15,
      0x22u,
      v18,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL));
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v16 = *(_QWORD *)v1;
  if ( *(_BYTE *)(v1 + 44) )
  {
    IoFreeMdl(*(PMDL *)(v1 + 48));
    *(_QWORD *)(v1 + 48) = 0LL;
    *(_BYTE *)(v1 + 44) = 0;
  }
  TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 8), 1);
  TR_ReleaseSegments(a1, (const signed __int64 **)(v1 + 24), 0);
  StageQueue_Release((unsigned __int8 *)(v16 + 128), (unsigned __int8 *)v1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return 3;
}

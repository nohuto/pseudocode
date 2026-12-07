/*
 * XREFs of Control_MapTransfer
 * Callers:
 *     Control_EP_StartMapping
 *     Control_WdfEvtIoDefault
 * Callees:
 *     Control_Transfer_CompleteCancelable
 *     Control_Transfer_Map
 *     Control_Transfer_ValidateBuffer
 *     ESM_AddEvent
 *     TR_AcquireDoubleBuffer
 *     TR_IsUrbUsingChainedMdl
 *     WPP_RECORDER_SF_DD
 */

void __fastcall Control_MapTransfer(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // r8d
  __int64 v4; // rcx
  unsigned int v5; // r8d
  unsigned int *v6; // rax
  bool v7; // zf
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // edi
  __int64 v13; // rax
  PMDL Mdl; // rax
  __int64 v15; // r10
  __int64 v16; // r9
  __int64 v17; // rdx
  USHORT v18; // r9
  char v19; // di
  __int64 v20; // rcx
  PVOID v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 Priority; // [rsp+28h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 344);
  v3 = *(_DWORD *)(v1 + 104);
  v4 = *(_QWORD *)(v1 + 48);
  if ( v3 )
  {
    if ( v3 > 8 || !*(_BYTE *)(a1 + 320) || (*(_DWORD *)(v4 + 32) & 1) != 0 )
    {
      if ( TR_IsUrbUsingChainedMdl(v4)
        || v5 > *(_DWORD *)(a1 + 24)
        || (v6 = TR_AcquireDoubleBuffer(a1), *(_QWORD *)(v1 + 88) = v6, v7 = v6 == 0LL, v8 = 2, v7) )
      {
        v8 = 3;
      }
    }
    else
    {
      v8 = 1;
    }
  }
  else
  {
    v8 = 0;
  }
  *(_DWORD *)(v1 + 64) = v8;
  v9 = *(_QWORD *)(a1 + 344);
  v10 = *(_QWORD *)(v9 + 48);
  if ( *(_DWORD *)(v9 + 64) == 1 || *(_DWORD *)(v9 + 64) == 2 )
  {
    v11 = *(_QWORD *)(v10 + 40);
    if ( v11 )
    {
      *(_QWORD *)(v9 + 80) = v11;
      goto LABEL_10;
    }
    v20 = *(_QWORD *)(v10 + 48);
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
    {
      v21 = *(PVOID *)(v20 + 24);
    }
    else
    {
      v21 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
    }
    *(_QWORD *)(v9 + 80) = v21;
    if ( v21 )
    {
LABEL_10:
      v12 = Control_Transfer_ValidateBuffer(a1);
      if ( v12 >= 0 )
      {
        v12 = Control_Transfer_Map(a1);
        if ( v12 >= 0 )
        {
          return;
        }
      }
      goto LABEL_34;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = 26;
      goto LABEL_32;
    }
    goto LABEL_33;
  }
  if ( *(_DWORD *)(v9 + 64) != 3 )
  {
    goto LABEL_10;
  }
  v13 = *(_QWORD *)(v10 + 48);
  if ( v13 )
  {
    *(_QWORD *)(v9 + 72) = v13;
    goto LABEL_10;
  }
  Mdl = IoAllocateMdl(*(PVOID *)(v10 + 40), *(_DWORD *)(v9 + 104), 0, 0, 0LL);
  *(_QWORD *)(v9 + 72) = Mdl;
  if ( Mdl )
  {
LABEL_29:
    MmBuildMdlForNonPagedPool(*(PMDL *)(v9 + 72));
    goto LABEL_10;
  }
  if ( (*(_DWORD *)(v10 + 32) & 0x10) != 0 && *(_QWORD *)(a1 + 120) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
        5u,
        0xEu,
        0x1Bu,
        (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL));
    }
    v15 = *(_QWORD *)(a1 + 120);
    v16 = *(unsigned int *)(v9 + 104);
    *(_QWORD *)(v9 + 72) = v15;
    v17 = *(_QWORD *)(v10 + 40);
    *(_QWORD *)v15 = 0LL;
    *(_WORD *)(v15 + 10) = 0;
    *(_DWORD *)(v15 + 40) = v16;
    *(_QWORD *)(v15 + 32) = v17 & 0xFFFFFFFFFFFFF000uLL;
    *(_WORD *)(v15 + 8) = 8 * ((((unsigned __int64)(v17 & 0xFFF) + v16 + 4095) >> 12) + 6);
    *(_DWORD *)(v15 + 44) = v17 & 0xFFF;
    goto LABEL_29;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = 28;
LABEL_32:
    LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
      2u,
      0xEu,
      v18,
      (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
      Priority,
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 144LL));
  }
LABEL_33:
  v12 = -1073741670;
LABEL_34:
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(*(_QWORD *)(a1 + 344) + 120LL) = v12;
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    *(_DWORD *)(a1 + 108) = 2;
    v19 = 0;
    Control_Transfer_CompleteCancelable((_QWORD *)a1);
  }
  else
  {
    *(_DWORD *)(a1 + 108) = 0;
    v19 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  if ( v19 )
  {
    v22 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v22 + 37)
      || (v23 = *(_QWORD *)(v22 + 136),
          _InterlockedIncrement((volatile signed __int32 *)(v23 + 20)) == *(_DWORD *)(v23 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v22 + 296), 20);
    }
  }
}

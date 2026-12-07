/*
 * XREFs of Control_MapTransfer
 * Callers:
 *     Control_EP_StartMapping
 *     Control_WdfEvtIoDefault
 * Callees:
 *     CommonBuffer_AcquireBuffer
 *     Control_Transfer_CompleteCancelable
 *     Control_Transfer_Map
 *     ESM_AddEvent
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_DDi
 *     WPP_RECORDER_SF_DDqD
 *     WPP_RECORDER_SF_DDqDD
 */

void __fastcall Control_MapTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  unsigned int *v10; // rsi
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rdi
  int v14; // ecx
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // r11
  int v18; // ecx
  unsigned int v19; // r10d
  int v20; // edi
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rcx
  PVOID v24; // rax
  USHORT v25; // r9
  __int64 v26; // rcx
  KIRQL v27; // al
  __int64 v28; // rdx
  PMDL Mdl; // rax
  __int64 v30; // r10
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  KIRQL v36; // dl
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 Priority; // [rsp+28h] [rbp-40h]
  __int64 v40; // [rsp+30h] [rbp-38h]

  v4 = *(_QWORD *)(a1 + 360);
  v6 = *(unsigned int *)(v4 + 104);
  v7 = *(_QWORD *)(v4 + 48);
  if ( !(_DWORD)v6 )
  {
    v12 = 0;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(a1 + 328) && (unsigned int)v6 <= 8 && (*(_DWORD *)(v7 + 32) & 1) == 0 )
  {
    v12 = 1;
    goto LABEL_15;
  }
  if ( *(_WORD *)(v7 + 2) != 56 )
  {
    a4 = 0x140000000uLL;
    switch ( *(_WORD *)(v7 + 2) )
    {
      case '9':
      case ':':
        goto LABEL_8;
      default:
        break;
    }
  }
  v8 = *(_QWORD **)(v7 + 48);
  if ( v8 && *v8 )
  {
LABEL_26:
    v12 = 3;
    goto LABEL_15;
  }
LABEL_8:
  if ( (unsigned int)v6 > *(_DWORD *)(a1 + 24) )
  {
    goto LABEL_26;
  }
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v9 = (_QWORD *)(a1 + 224);
  v10 = *(unsigned int **)(a1 + 224);
  if ( v10 == (unsigned int *)(a1 + 224) )
  {
    v10 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(*(_QWORD *)(a1 + 40) + 120LL), *(_DWORD *)(a1 + 24), a1, 0x32676E52u);
  }
  else
  {
    if ( *((_QWORD **)v10 + 1) != v9 || (v11 = *(_QWORD *)v10, *(unsigned int **)(*(_QWORD *)v10 + 8LL) != v10) )
    {
      __fastfail(3u);
    }
    *v9 = v11;
    *(_QWORD *)(v11 + 8) = v9;
    *((_QWORD *)v10 + 1) = v10;
    *(_QWORD *)v10 = v10;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  *(_QWORD *)(v4 + 88) = v10;
  if ( !v10 )
  {
    goto LABEL_26;
  }
  v12 = 2;
LABEL_15:
  *(_DWORD *)(v4 + 64) = v12;
  v13 = *(_QWORD *)(a1 + 360);
  v14 = *(_DWORD *)(v13 + 64);
  v15 = *(_QWORD *)(v13 + 48);
  if ( v14 != 2 )
  {
    v21 = v14 - 1;
    if ( v21 )
    {
      if ( v21 != 2 )
      {
        goto LABEL_18;
      }
      v22 = *(_QWORD *)(v15 + 48);
      if ( v22 )
      {
        *(_QWORD *)(v13 + 72) = v22;
        goto LABEL_18;
      }
      Mdl = IoAllocateMdl(*(PVOID *)(v15 + 40), *(_DWORD *)(v13 + 104), 0, 0, 0LL);
      *(_QWORD *)(v13 + 72) = Mdl;
      if ( Mdl )
      {
        goto LABEL_47;
      }
      if ( (*(_DWORD *)(v15 + 32) & 0x10) != 0 && *(_QWORD *)(a1 + 120) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
            5u,
            0xEu,
            0x1Cu,
            (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
            *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
        }
        v30 = *(_QWORD *)(a1 + 120);
        v31 = *(unsigned int *)(v13 + 104);
        *(_QWORD *)(v13 + 72) = v30;
        v32 = *(_QWORD *)(v15 + 40);
        *(_QWORD *)v30 = 0LL;
        *(_WORD *)(v30 + 10) = 0;
        *(_DWORD *)(v30 + 40) = v31;
        *(_QWORD *)(v30 + 32) = v32 & 0xFFFFFFFFFFFFF000uLL;
        *(_WORD *)(v30 + 8) = 8 * ((((unsigned __int64)(v32 & 0xFFF) + v31 + 4095) >> 12) + 6);
        *(_DWORD *)(v30 + 44) = v32 & 0xFFF;
LABEL_47:
        MmBuildMdlForNonPagedPool(*(PMDL *)(v13 + 72));
        goto LABEL_18;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = 29;
        goto LABEL_37;
      }
      goto LABEL_62;
    }
  }
  v16 = *(_QWORD *)(v15 + 40);
  if ( v16 )
  {
    *(_QWORD *)(v13 + 80) = v16;
    goto LABEL_18;
  }
  v23 = *(_QWORD *)(v15 + 48);
  if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
  {
    v24 = *(PVOID *)(v23 + 24);
  }
  else
  {
    v24 = MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
  }
  *(_QWORD *)(v13 + 80) = v24;
  if ( !v24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = 27;
LABEL_37:
      LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_dD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        2u,
        0xEu,
        v25,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        Priority,
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
      v20 = -1073741670;
      goto LABEL_41;
    }
LABEL_62:
    v20 = -1073741670;
    goto LABEL_41;
  }
LABEL_18:
  v17 = *(_QWORD *)(a1 + 360);
  v18 = *(_DWORD *)(v17 + 64);
  if ( !v18 )
  {
    goto LABEL_23;
  }
  v7 = *(unsigned int *)(v17 + 104);
  if ( (unsigned int)v7 > 0x10000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v33 = *(_QWORD *)(a1 + 56);
      LODWORD(v40) = *(_DWORD *)(v33 + 160);
      WPP_RECORDER_SF_DDqDD(
        *(PVOID *)(v33 + 88),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        v7,
        0x1Eu,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
        v40,
        *(_QWORD *)(v17 + 24),
        v7,
        0x10000);
    }
LABEL_59:
    v20 = -1073741637;
    goto LABEL_41;
  }
  v19 = *(_DWORD *)(a1 + 4);
  if ( (unsigned int)v7 > v19 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = *(_QWORD *)(a1 + 56);
      LODWORD(v40) = *(_DWORD *)(v34 + 160);
      WPP_RECORDER_SF_DDqDD(
        *(PVOID *)(v34 + 88),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        v7,
        0x1Fu,
        (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
        v40,
        *(_QWORD *)(v17 + 24),
        v7,
        *(_DWORD *)(a1 + 4));
    }
    goto LABEL_62;
  }
  if ( (_DWORD)v7 != v19 || (*(_DWORD *)(v17 + 80) & 0xFFFLL) == 0 )
  {
    if ( v18 == 3 && **(_QWORD **)(v17 + 72) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = *(_QWORD *)(a1 + 56);
        LODWORD(v40) = *(_DWORD *)(v26 + 160);
        LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
        WPP_RECORDER_SF_DDi(
          *(PVOID *)(v26 + 88),
          2u,
          v7,
          0x21u,
          (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
          Priority,
          v40,
          *(_QWORD *)(v17 + 24));
        v20 = -1073741637;
        goto LABEL_41;
      }
      goto LABEL_59;
    }
LABEL_23:
    v20 = Control_Transfer_Map(a1, v6, v7, a4);
    if ( v20 >= 0 )
    {
      return;
    }
    goto LABEL_41;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_62;
  }
  v35 = *(_QWORD *)(a1 + 56);
  LODWORD(v40) = *(_DWORD *)(v35 + 160);
  LODWORD(Priority) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
  WPP_RECORDER_SF_DDqD(
    *(PVOID *)(v35 + 88),
    2u,
    v7,
    0x20u,
    (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
    Priority,
    v40,
    *(_QWORD *)(v17 + 24),
    *(_DWORD *)(v17 + 104));
  v20 = -1073741670;
LABEL_41:
  v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v28 = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a1 + 104) = v27;
  *(_DWORD *)(v28 + 120) = v20;
  if ( *(_DWORD *)(a1 + 108) == 3 )
  {
    *(_DWORD *)(a1 + 108) = 2;
    Control_Transfer_CompleteCancelable(a1);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  }
  else
  {
    v36 = *(_BYTE *)(a1 + 104);
    *(_DWORD *)(a1 + 108) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v36);
    v37 = *(_QWORD *)(a1 + 56);
    if ( !*(_BYTE *)(v37 + 41)
      || (v38 = *(_QWORD *)(v37 + 152),
          _InterlockedIncrement((volatile signed __int32 *)(v38 + 20)) == *(_DWORD *)(v38 + 8)) )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v37 + 320), 20);
    }
  }
}

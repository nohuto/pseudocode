/*
 * XREFs of Bulk_CompleteTransfers
 * Callers:
 *     Bulk_ProcessTransferCompletion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Bulk_Stage_FreeScatterGatherList
 *     Bulk_Transfer_Complete
 *     StageQueue_ForwardScanGetNextStage
 *     StageQueue_Release
 *     TR_ReleaseDoubleBuffer
 *     TR_ReleaseSegments
 *     WPP_RECORDER_SF_DDDqd
 */

_QWORD **__fastcall Bulk_CompleteTransfers(__int64 a1, __int64 ***a2)
{
  KSPIN_LOCK *v3; // r12
  __int64 **v5; // rbx
  __int64 *v6; // rax
  unsigned __int8 *i; // rax
  __int64 v8; // rsi
  __int64 v9; // r13
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 *v13; // rdx
  _QWORD **result; // rax
  __int64 *v15; // rcx
  int v16; // eax
  __int64 ***v17; // rax
  __int64 ***v18; // rax
  __int64 *v19; // rax
  __int64 **v20; // rbx
  __int64 ***v21; // rax
  int v22; // eax
  __int64 *v23; // rdx
  _MDL *v24; // rcx
  __int64 *v25; // r8
  int v26; // [rsp+20h] [rbp-60h]
  _QWORD *v27; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v28; // [rsp+58h] [rbp-28h]
  __int64 v29; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v30; // [rsp+68h] [rbp-18h]
  __int64 *v31; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v32; // [rsp+78h] [rbp-8h]

  v30 = &v29;
  v3 = (KSPIN_LOCK *)(a1 + 96);
  v29 = (__int64)&v29;
  v32 = &v31;
  v31 = (__int64 *)&v31;
  v28 = &v27;
  v27 = &v27;
  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  while ( 1 )
  {
    v5 = *a2;
    if ( *a2 == (__int64 **)a2 )
    {
      break;
    }
    if ( v5[1] != (__int64 *)a2 )
    {
      goto LABEL_55;
    }
    v6 = *v5;
    if ( (__int64 **)(*v5)[1] != v5 )
    {
      goto LABEL_55;
    }
    *a2 = (__int64 **)v6;
    v6[1] = (__int64)a2;
    *((_BYTE *)v5 + 133) = *((_BYTE *)v5 + 132);
    *((_BYTE *)v5 + 134) = *((_BYTE *)v5 + 130);
    v5[1] = (__int64 *)v5;
    *v5 = (__int64 *)v5;
    for ( i = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v5 + 128);
          ;
          i = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v5 + 128) )
    {
      v8 = (__int64)i;
      if ( !i )
      {
        break;
      }
      KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
      Bulk_Stage_FreeScatterGatherList(a1, v8);
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v3);
      v9 = *(_QWORD *)v8;
      if ( *(_BYTE *)(v8 + 44) )
      {
        IoFreeMdl(*(PMDL *)(v8 + 48));
        *(_QWORD *)(v8 + 48) = 0LL;
        *(_BYTE *)(v8 + 44) = 0;
      }
      TR_ReleaseSegments(a1, (const signed __int64 **)(v8 + 8), 1);
      TR_ReleaseSegments(a1, (const signed __int64 **)(v8 + 24), 0);
      StageQueue_Release((unsigned __int8 *)(v9 + 128), (unsigned __int8 *)v8);
      ++*((_DWORD *)v5 + 29);
      --*(_DWORD *)(a1 + 348);
    }
    if ( *((_DWORD *)v5 + 16) == 3 )
    {
      v10 = v30;
      if ( (__int64 *)*v30 != &v29 )
      {
        goto LABEL_55;
      }
      v5[1] = v30;
      *v5 = &v29;
      *v10 = (__int64)v5;
      v30 = (__int64 *)v5;
    }
    else if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01023 + 2048))(
                WdfDriverGlobals,
                v5[3]) >= 0 )
    {
      v16 = *((_DWORD *)v5 + 17);
      *((_DWORD *)v5 + 16) = 0;
      if ( v16 == 1 || v16 == 28 )
      {
        v18 = (__int64 ***)v32;
        if ( *v32 != (__int64 *)&v31 )
        {
          goto LABEL_55;
        }
        v5[1] = (__int64 *)v32;
        *v5 = (__int64 *)&v31;
        *v18 = v5;
        v32 = v5;
      }
      else
      {
        v17 = (__int64 ***)v28;
        if ( *v28 != (__int64 *)&v27 )
        {
          goto LABEL_55;
        }
        v5[1] = (__int64 *)v28;
        *v5 = (__int64 *)&v27;
        *v17 = v5;
        v28 = v5;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDqd(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
          0xEu,
          v26,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
      }
      *((_DWORD *)v5 + 16) = 2;
      v15 = *(__int64 **)(a1 + 392);
      if ( *v15 != a1 + 384 )
      {
LABEL_55:
        __fastfail(3u);
      }
      *v5 = (__int64 *)(a1 + 384);
      v5[1] = v15;
      *v15 = (__int64)v5;
      *(_QWORD *)(a1 + 392) = v5;
    }
  }
  KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
  while ( 1 )
  {
    v11 = v29;
    if ( (__int64 *)v29 == &v29 )
    {
      break;
    }
    if ( *(__int64 **)(v29 + 8) != &v29 )
    {
      goto LABEL_55;
    }
    v12 = *(_QWORD *)v29;
    if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
    {
      goto LABEL_55;
    }
    v29 = *(_QWORD *)v29;
    *(_QWORD *)(v12 + 8) = &v29;
    *(_QWORD *)(v11 + 8) = v11;
    *(_QWORD *)v11 = v11;
    if ( *(_DWORD *)(a1 + 64) && !*(_DWORD *)(v11 + 68) )
    {
      *(_DWORD *)(v11 + 68) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 136LL) + 24LL);
    }
    Bulk_Transfer_Complete(a1, v11, 0xC0010000);
  }
  while ( 1 )
  {
    v13 = v31;
    if ( v31 == (__int64 *)&v31 )
    {
      break;
    }
    if ( (__int64 **)v31[1] != &v31 )
    {
      goto LABEL_55;
    }
    v19 = (__int64 *)*v31;
    if ( *(__int64 **)(*v31 + 8) != v31 )
    {
      goto LABEL_55;
    }
    v31 = (__int64 *)*v31;
    v19[1] = (__int64)&v31;
    v13[1] = (__int64)v13;
    *v13 = (__int64)v13;
    Bulk_Transfer_Complete(a1, (__int64)v13, 0xFFFFFFFF);
  }
  while ( 1 )
  {
    result = &v27;
    if ( v27 == &v27 )
    {
      return result;
    }
    v20 = v28;
    if ( *v28 != (__int64 *)&v27 )
    {
      goto LABEL_55;
    }
    v21 = (__int64 ***)v28[1];
    if ( *v21 != v28 )
    {
      goto LABEL_55;
    }
    v28 = (__int64 **)v28[1];
    *v21 = &v27;
    v22 = *((_DWORD *)v20 + 27);
    v20[1] = (__int64 *)v20;
    *v20 = (__int64 *)v20;
    v23 = v20[12];
    *((_DWORD *)v20 + 28) = v22;
    if ( v23 )
    {
      TR_ReleaseDoubleBuffer(a1, v23);
      v20[12] = 0LL;
    }
    v24 = (_MDL *)v20[10];
    if ( v24 )
    {
      if ( (v25 = v20[6], *((_WORD *)v25 + 1) != 8)
        && *((_WORD *)v25 + 1) != 9
        && *((_WORD *)v25 + 1) != 10
        && *((_WORD *)v25 + 1) != 50
        && *((_WORD *)v25 + 1) != 55
        && *((_WORD *)v25 + 1) != 56
        && (unsigned int)*((unsigned __int16 *)v25 + 1) - 57 < 2
        || v24 != (_MDL *)v25[6] )
      {
        if ( v24 != (_MDL *)v20[7][15] )
        {
          IoFreeMdl(v24);
          v20[10] = 0LL;
        }
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01023 + 2264))(WdfDriverGlobals, v20[3]);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDqd(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
        4u,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 135LL),
        0xFu,
        v26,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 135LL));
    }
  }
}

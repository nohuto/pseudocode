/*
 * XREFs of Bulk_CompleteTransfers
 * Callers:
 *     Bulk_ProcessTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_Stage_FreeScatterGatherList
 *     Bulk_Stage_Release
 *     Bulk_Transfer_Complete
 *     StageQueue_ForwardScanGetNextStage
 *     TR_ReleaseDoubleBuffer
 *     WPP_RECORDER_SF_DDDqd
 */

_QWORD **__fastcall Bulk_CompleteTransfers(__int64 a1, __int64 ***a2)
{
  KSPIN_LOCK *v3; // r12
  __int64 **v5; // rbx
  __int64 *v6; // rax
  unsigned __int8 *NextStage; // r14
  __int64 *v8; // rax
  __int64 *v9; // rcx
  int v10; // eax
  __int64 ***v11; // rax
  __int64 ***v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 *v15; // rdx
  __int64 *v16; // rax
  _QWORD **result; // rax
  __int64 **v18; // rbx
  __int64 ***v19; // rax
  int v20; // eax
  __int64 *v21; // rdx
  _MDL *v22; // rcx
  __int64 *v23; // r8
  int v24; // [rsp+20h] [rbp-60h]
  _QWORD *v25; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 *v28; // [rsp+68h] [rbp-18h]
  __int64 *v29; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v30; // [rsp+78h] [rbp-8h]

  v28 = &v27;
  v3 = (KSPIN_LOCK *)(a1 + 96);
  v27 = (__int64)&v27;
  v30 = &v29;
  v29 = (__int64 *)&v29;
  v26 = &v25;
  v25 = &v25;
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
      goto LABEL_52;
    }
    v6 = *v5;
    if ( (__int64 **)(*v5)[1] != v5 )
    {
      goto LABEL_52;
    }
    *a2 = (__int64 **)v6;
    v6[1] = (__int64)a2;
    *((_BYTE *)v5 + 133) = *((_BYTE *)v5 + 132);
    *((_BYTE *)v5 + 134) = *((_BYTE *)v5 + 130);
    v5[1] = (__int64 *)v5;
    *v5 = (__int64 *)v5;
    while ( 1 )
    {
      NextStage = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)v5 + 128);
      if ( !NextStage )
      {
        break;
      }
      KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
      Bulk_Stage_FreeScatterGatherList(a1, (__int64)NextStage);
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc(v3);
      Bulk_Stage_Release(a1, NextStage);
      ++*((_DWORD *)v5 + 29);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 356));
    }
    if ( *((_DWORD *)v5 + 16) == 3 )
    {
      v8 = v28;
      if ( (__int64 *)*v28 != &v27 )
      {
        goto LABEL_52;
      }
      v5[1] = v28;
      *v5 = &v27;
      *v8 = (__int64)v5;
      v28 = (__int64 *)v5;
    }
    else if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01033 + 2048))(
                WdfDriverGlobals,
                v5[3]) >= 0 )
    {
      *((_DWORD *)v5 + 16) = 0;
      v10 = *((_DWORD *)v5 + 17);
      if ( v10 == 1 || v10 == 28 )
      {
        v12 = (__int64 ***)v30;
        if ( *v30 != (__int64 *)&v29 )
        {
          goto LABEL_52;
        }
        v5[1] = (__int64 *)v30;
        *v5 = (__int64 *)&v29;
        *v12 = v5;
        v30 = v5;
      }
      else
      {
        v11 = (__int64 ***)v26;
        if ( *v26 != (__int64 *)&v25 )
        {
          goto LABEL_52;
        }
        v5[1] = (__int64 *)v26;
        *v5 = (__int64 *)&v25;
        *v11 = v5;
        v26 = v5;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_DDDqd(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          0xEu,
          v24,
          *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
      }
      *((_DWORD *)v5 + 16) = 2;
      v9 = *(__int64 **)(a1 + 400);
      if ( *v9 != a1 + 392 )
      {
LABEL_52:
        __fastfail(3u);
      }
      *v5 = (__int64 *)(a1 + 392);
      v5[1] = v9;
      *v9 = (__int64)v5;
      *(_QWORD *)(a1 + 400) = v5;
    }
  }
  KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 104));
  while ( 1 )
  {
    v13 = v27;
    if ( (__int64 *)v27 == &v27 )
    {
      break;
    }
    if ( *(__int64 **)(v27 + 8) != &v27 )
    {
      goto LABEL_52;
    }
    v14 = *(_QWORD *)v27;
    if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 )
    {
      goto LABEL_52;
    }
    v27 = *(_QWORD *)v27;
    *(_QWORD *)(v14 + 8) = &v27;
    *(_QWORD *)(v13 + 8) = v13;
    *(_QWORD *)v13 = v13;
    if ( *(_DWORD *)(a1 + 64) && !*(_DWORD *)(v13 + 68) )
    {
      *(_DWORD *)(v13 + 68) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 152LL) + 24LL);
    }
    Bulk_Transfer_Complete(a1, v13, 3221291008LL);
  }
  while ( 1 )
  {
    v15 = v29;
    if ( v29 == (__int64 *)&v29 )
    {
      break;
    }
    if ( (__int64 **)v29[1] != &v29 )
    {
      goto LABEL_52;
    }
    v16 = (__int64 *)*v29;
    if ( *(__int64 **)(*v29 + 8) != v29 )
    {
      goto LABEL_52;
    }
    v29 = (__int64 *)*v29;
    v16[1] = (__int64)&v29;
    v15[1] = (__int64)v15;
    *v15 = (__int64)v15;
    Bulk_Transfer_Complete(a1, (__int64)v15, 0xFFFFFFFFLL);
  }
  while ( 1 )
  {
    result = &v25;
    if ( v25 == &v25 )
    {
      return result;
    }
    v18 = v26;
    if ( *v26 != (__int64 *)&v25 )
    {
      goto LABEL_52;
    }
    v19 = (__int64 ***)v26[1];
    if ( *v19 != v26 )
    {
      goto LABEL_52;
    }
    v26 = (__int64 **)v26[1];
    *v19 = &v25;
    v20 = *((_DWORD *)v18 + 27);
    v18[1] = (__int64 *)v18;
    *v18 = (__int64 *)v18;
    v21 = v18[12];
    *((_DWORD *)v18 + 28) = v20;
    if ( v21 )
    {
      TR_ReleaseDoubleBuffer(a1, v21);
      v18[12] = 0LL;
    }
    v22 = (_MDL *)v18[10];
    if ( v22 )
    {
      if ( (v23 = v18[6], *((_WORD *)v23 + 1) != 8)
        && *((_WORD *)v23 + 1) != 9
        && *((_WORD *)v23 + 1) != 10
        && *((_WORD *)v23 + 1) != 50
        && *((_WORD *)v23 + 1) != 55
        && *((_WORD *)v23 + 1) != 56
        && (unsigned int)*((unsigned __int16 *)v23 + 1) - 57 < 2
        || v22 != (_MDL *)v23[6] )
      {
        if ( v22 != (_MDL *)v18[7][15] )
        {
          IoFreeMdl(v22);
          v18[10] = 0LL;
        }
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *))(WdfFunctions_01033 + 2264))(WdfDriverGlobals, v18[3]);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDqd(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        4u,
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        0xFu,
        v24,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL));
    }
  }
}

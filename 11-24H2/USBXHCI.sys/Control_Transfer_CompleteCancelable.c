/*
 * XREFs of Control_Transfer_CompleteCancelable
 * Callers:
 *     Control_MapTransfer
 *     Control_ProcessTransferCompletion
 *     Control_ProcessTransferEventWithED1
 *     Control_WdfEvtIoDefault
 * Callees:
 *     _guard_dispatch_icall
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 *     TR_SendCompleteStageRequest
 *     WPP_RECORDER_SF_dD
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_DDqdDD
 */

__int64 __fastcall Control_Transfer_CompleteCancelable(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // eax
  unsigned int v4; // edi
  KIRQL v5; // dl
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r14
  int v12; // r15d
  __int64 v13; // r13
  _QWORD *v14; // rdi
  _QWORD *v15; // rcx
  KIRQL v16; // di
  KIRQL v17; // al
  __int64 v19; // rdi
  KIRQL v20; // si
  _MDL *v21; // rcx
  int v22; // edx
  int v23; // eax
  unsigned int v24; // eax
  int v25; // eax
  int MessageGuid; // [rsp+20h] [rbp-78h]

  v1 = *(_QWORD *)(a1 + 360);
  if ( *(_DWORD *)(v1 + 112) == 1 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2048))(
           WdfDriverGlobals,
           *(_QWORD *)(v1 + 24));
    v4 = v3;
    if ( v3 < 0 )
    {
      *(_DWORD *)(v1 + 112) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddL(
          *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
          4u,
          0xEu,
          0x2Cu,
          (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
          *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
          v3);
      }
      return v4;
    }
    *(_DWORD *)(v1 + 112) = 0;
  }
  if ( *(_DWORD *)(v1 + 116) != 1 )
  {
LABEL_5:
    v5 = *(_BYTE *)(a1 + 104);
    *(_QWORD *)(a1 + 360) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v5);
    v8 = *(_DWORD *)(v1 + 124);
    v9 = *(_QWORD *)(v1 + 48);
    if ( v8 )
    {
      if ( v8 == 28 )
      {
LABEL_7:
        *(_DWORD *)(v9 + 4) = 0;
        v10 = 0;
      }
      else
      {
        v6 = 0x140000000uLL;
        switch ( v8 )
        {
          case 0:
            *(_DWORD *)(v9 + 4) = -1;
            v10 = -1073741823;
            break;
          case 1:
          case 13:
          case 26:
            goto LABEL_7;
          case 2:
            *(_DWORD *)(v9 + 4) = -1073741805;
            goto LABEL_33;
          case 3:
          case 31:
            *(_DWORD *)(v9 + 4) = -1073741806;
            v10 = -1073741823;
            break;
          case 6:
            *(_DWORD *)(v9 + 4) = -1073741820;
            v10 = -1073741823;
            break;
          case 10:
            *(_DWORD *)(v9 + 4) = -1073741803;
            goto LABEL_33;
          case 20:
            *(_DWORD *)(v9 + 4) = -1073741804;
            goto LABEL_33;
          case 23:
            *(_DWORD *)(v9 + 4) = -1073545216;
            v10 = -1073741823;
            break;
          case 27:
            *(_DWORD *)(v9 + 4) = -1073610752;
            goto LABEL_33;
          case 34:
            *(_DWORD *)(v9 + 4) = -1073741802;
            goto LABEL_33;
          case 199:
            v25 = -1073741807;
            if ( _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 40) + 736LL), 0x3Eu) )
            {
              v25 = -1073709056;
            }
            *(_DWORD *)(v9 + 4) = v25;
            goto LABEL_33;
          default:
            *(_DWORD *)(v9 + 4) = -1073741807;
LABEL_33:
            v10 = -1073741823;
            break;
        }
      }
      *(_DWORD *)(v1 + 120) = v10;
    }
    else
    {
      if ( *(_DWORD *)(v1 + 112) == 3 || *(_DWORD *)(v1 + 116) == 3 )
      {
        *(_DWORD *)(v1 + 120) = -1073741536;
      }
      v23 = *(_DWORD *)(v1 + 120);
      switch ( v23 )
      {
        case -1073741810:
          v24 = -1073713152;
          break;
        case -1073741670:
          v24 = -1073737728;
          break;
        case -1073741637:
          v24 = -1073738240;
          break;
        case -1073741536:
          v24 = -1073676288;
          break;
        default:
          v24 = v23 != 0 ? 0x80000300 : 0;
          break;
      }
      *(_DWORD *)(v9 + 4) = v24;
    }
    v11 = *(unsigned int *)(v1 + 108);
    v12 = *(_DWORD *)(v1 + 120);
    *(_DWORD *)(v9 + 36) = v11;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDqdDD(
        *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
        *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
        v6,
        v7,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
    }
    v13 = *(_QWORD *)(v1 + 48);
    if ( *(_DWORD *)(v1 + 64) == 2 )
    {
      v14 = *(_QWORD **)(v1 + 88);
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v15 = *(_QWORD **)(a1 + 232);
      if ( *v15 != a1 + 224 )
      {
        __fastfail(3u);
      }
      v14[1] = v15;
      *v14 = a1 + 224;
      *v15 = v14;
      *(_QWORD *)(a1 + 232) = v14;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
      *(_QWORD *)(v1 + 88) = 0LL;
    }
    else if ( *(_DWORD *)(v1 + 64) == 3 )
    {
      if ( *(_BYTE *)(a1 + 288) )
      {
        v22 = *(_DWORD *)(v1 + 200);
        if ( v22 )
        {
          TR_SendCompleteStageRequest(a1, v22);
          SecureDmaEnabler_ReleaseResourcesAfterDma(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL), v1 + 168);
        }
      }
      else if ( *(_QWORD *)(v1 + 96) )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
        v20 = KfRaiseIrql(2u);
        (*(void (__fastcall **)(__int64, _QWORD, bool))(*(_QWORD *)(v19 + 8) + 96LL))(
          v19,
          *(_QWORD *)(v1 + 96),
          (*(_BYTE *)(v13 + 32) & 1) == 0);
        KeLowerIrql(v20);
        *(_QWORD *)(v1 + 96) = 0LL;
      }
      v21 = *(_MDL **)(v1 + 72);
      if ( v21 && v21 != *(_MDL **)(v13 + 48) && v21 != *(_MDL **)(a1 + 120) )
      {
        IoFreeMdl(v21);
        *(_QWORD *)(v1 + 72) = 0LL;
      }
    }
    *(_BYTE *)(v1 + 16) = 0;
    v16 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      *(_QWORD *)(v1 + 24),
      (unsigned int)v12);
    KeLowerIrql(v16);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    ++*(_DWORD *)(a1 + 248);
    *(_QWORD *)(a1 + 256) += v11;
    *(_BYTE *)(a1 + 104) = v17;
    if ( v12 < 0 )
    {
      ++*(_DWORD *)(a1 + 252);
    }
    return 0;
  }
  if ( (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 352),
         0LL) )
  {
    *(_DWORD *)(v1 + 116) = 0;
    goto LABEL_5;
  }
  v4 = -1073741536;
  *(_DWORD *)(v1 + 116) = 2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      4u,
      0xEu,
      0x2Du,
      (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL));
  }
  return v4;
}

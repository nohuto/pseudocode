/*
 * XREFs of Control_WdfEvtIoDefault
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Control_MapTransfer
 *     Control_Transfer_CompleteCancelable
 *     Control_TransferData_Initialize
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     WPP_RECORDER_SF_DDd
 *     WPP_RECORDER_SF_DDqDq
 */

void __fastcall Control_WdfEvtIoDefault(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  char v4; // bp
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // r9
  KIRQL v8; // al
  __int64 v9; // rdx
  int v10; // eax
  KIRQL v11; // dl
  int MessageGuid; // [rsp+20h] [rbp-88h]
  __int64 v13; // [rsp+28h] [rbp-80h]
  char v14[8]; // [rsp+38h] [rbp-70h]
  _OWORD v15[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+70h] [rbp-38h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065388);
  v4 = 0;
  if ( KeGetCurrentIrql() != 2 )
  {
    v4 = Controller_RaiseAndTrackIrql(*(_QWORD *)(v3 + 40));
  }
  v16 = 0LL;
  memset(v15, 0, sizeof(v15));
  LOWORD(v15[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v15);
  v5 = *((_QWORD *)&v15[0] + 1);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C0065090);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)&v14[4] = HIDWORD(a2);
    WPP_RECORDER_SF_DDqDq(
      *(PVOID *)(*(_QWORD *)(v3 + 56) + 80LL),
      *(unsigned int *)(v5 + 36),
      *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 135LL),
      v7,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(v3 + 48) + 135LL));
  }
  Control_TransferData_Initialize(v3, a2, v5, (_QWORD *)v6);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
  *(_QWORD *)(v3 + 344) = v6;
  *(_BYTE *)(v3 + 104) = v8;
  v9 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)(v6 + 128) = 0LL;
  *(_DWORD *)(v6 + 112) = 1;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(char)))(WdfFunctions_01023 + 3144))(
          WdfDriverGlobals,
          v9,
          Control_WdfEvtRequestCancel);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = v10;
      LODWORD(v13) = *(unsigned __int8 *)(*(_QWORD *)(v3 + 48) + 135LL);
      WPP_RECORDER_SF_DDd(
        *(PVOID *)(*(_QWORD *)(v3 + 56) + 80LL),
        3u,
        0xEu,
        0x26u,
        (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
        v13,
        *(_DWORD *)(*(_QWORD *)(v3 + 56) + 144LL),
        *(_QWORD *)v14);
    }
    *(_DWORD *)(v6 + 112) = 3;
    Control_Transfer_CompleteCancelable((_QWORD *)v3);
    v11 = *(_BYTE *)(v3 + 104);
  }
  else
  {
    v11 = *(_BYTE *)(v3 + 104);
    if ( *(_DWORD *)(v3 + 108) == 2 )
    {
      *(_DWORD *)(v3 + 108) = 3;
      KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v11);
      Control_MapTransfer(v3);
      goto LABEL_8;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), v11);
LABEL_8:
  if ( v4 )
  {
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(v3 + 40));
    }
  }
}

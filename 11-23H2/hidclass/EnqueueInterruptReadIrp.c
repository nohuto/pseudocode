/*
 * XREFs of EnqueueInterruptReadIrp @ 0x1C0003AB8
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0006630 (HidpIrpMajorRead.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall EnqueueInterruptReadIrp(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v4; // rsi
  unsigned int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      13,
      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
  }
  _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&HidpCancelReadIrp);
  if ( !*(_BYTE *)(a3 + 68) )
  {
    a2 = (_QWORD *)v4[4];
    v7 = (_QWORD *)(a3 + 168);
    if ( (_QWORD *)*a2 != v4 + 3 )
      __fastfail(3u);
    *v7 = v4 + 3;
    *(_QWORD *)(a3 + 176) = a2;
    *a2 = v7;
    v4[4] = v7;
    goto LABEL_11;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
  {
    *(_QWORD *)(a3 + 176) = a3 + 168;
    *(_QWORD *)(a3 + 168) = a3 + 168;
LABEL_11:
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v8 = *(_QWORD *)(a3 + 184);
    v6 = 259;
    *(_BYTE *)(v8 + 3) |= 1u;
    goto LABEL_12;
  }
  v6 = -1073741536;
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      5,
      14,
      (__int64)&WPP_e9b26a831e343dfd63b5fa9adb02474f_Traceguids);
  }
  return v6;
}

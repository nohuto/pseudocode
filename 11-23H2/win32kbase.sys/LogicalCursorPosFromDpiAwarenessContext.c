/*
 * XREFs of LogicalCursorPosFromDpiAwarenessContext
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     GetMonitorRectForDpi
 *     Is_MonitorFromPointSupported
 *     ScaleDPIPt
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall LogicalCursorPosFromDpiAwarenessContext(__int64 a1)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // edx
  _QWORD *v7; // r14
  __int64 v8; // rax
  unsigned __int16 v9; // di
  unsigned __int16 v10; // bx
  __int128 v11; // [rsp+30h] [rbp-28h]
  __m128i v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  CurrentThreadDpiAwarenessContext = a1;
  v2 = 0LL;
  v3 = *(_QWORD *)(SGDGetUserSessionState(a1) + 3304);
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = *(_DWORD *)(v4 + 68) >> 8;
  v13 = 0LL;
  if ( (((unsigned __int16)(CurrentThreadDpiAwarenessContext >> 8) ^ (unsigned __int16)v5) & 0x1FF) == 0 )
  {
    return *(_QWORD *)(v4 + 60);
  }
  v7 = gpsi;
  if ( !CurrentThreadDpiAwarenessContext )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2 || (int)Is_MonitorFromPointSupported() < 0 )
  {
    return v7[620];
  }
  if ( qword_1C028E030 )
  {
    v2 = qword_1C028E030(v7[620], 2LL, 18LL);
  }
  v8 = *(_QWORD *)(v2 + 40);
  v9 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
  v10 = *(_WORD *)(v8 + 60);
  v11 = *(_OWORD *)(v8 + 28);
  GetMonitorRectForDpi(&v12, v2, v9);
  ScaleDPIPt(&v13, (_DWORD *)v7 + 1240, v9, v10, v12.m128i_i64[0], v11);
  return v13;
}

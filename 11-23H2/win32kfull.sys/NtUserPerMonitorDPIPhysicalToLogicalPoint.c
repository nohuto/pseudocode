/*
 * XREFs of NtUserPerMonitorDPIPhysicalToLogicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserPerMonitorDPIPhysicalToLogicalPoint(__int64 a1, struct tagPOINT *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagPOINT v6; // r8
  __int64 v7; // r9
  _BYTE *v8; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // r14d
  struct tagPOINT v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  v3 = a1;
  EnterSharedCrit(a1, a2);
  if ( !v3 || (v3 = ValidateHwnd(v3)) != 0 )
  {
    v11 = 0LL;
    v8 = a2;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      v8 = (_BYTE *)MmUserProbeAddress;
    }
    *v8 = *v8;
    v8[7] = v8[7];
    v11 = *a2;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( v3 )
    {
      ShouldVirtualizeWindowRect(v3, CurrentThreadDpiAwarenessContext);
      v12 = GuessMonitorOverrideForCoordinateConversions(
              *(_QWORD *)&v11,
              *(unsigned int *)(*(_QWORD *)(v3 + 40) + 288LL),
              1LL);
      PhysicalToLogicalDPIPoint(
        (__int64)&v11,
        (__int64)&v11,
        *(unsigned int *)(*(_QWORD *)(v3 + 40) + 288LL),
        (__int64)&v12);
      LODWORD(v3) = DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v3 + 40) + 88LL), v11);
    }
    else
    {
      v13 = GuessMonitorOverrideForCoordinateConversions(*(_QWORD *)&v11, CurrentThreadDpiAwarenessContext, 1LL);
      PhysicalToLogicalDPIPoint((__int64)&v11, (__int64)&v11, CurrentThreadDpiAwarenessContext, (__int64)&v13);
      LODWORD(v3) = 1;
      v6 = v11;
    }
    if ( (_DWORD)v3 )
    {
      *a2 = v6;
      LODWORD(v3) = 1;
    }
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))UserSessionSwitchLeaveCrit)(v5, v4, v6, v7);
  return (int)v3;
}

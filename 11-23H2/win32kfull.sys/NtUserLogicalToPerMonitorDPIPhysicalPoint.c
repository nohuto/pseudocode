/*
 * XREFs of NtUserLogicalToPerMonitorDPIPhysicalPoint
 * Callers:
 *     <none>
 * Callees:
 *     ?DCEPtInRect@@YA_NPEBUtagRECT@@UtagPOINT@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserLogicalToPerMonitorDPIPhysicalPoint(__int64 a1, struct tagPOINT *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _BYTE *v8; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // esi
  struct tagPOINT v10; // rdx
  __int64 v11; // r8
  __int64 *v12; // r9
  int v14; // [rsp+20h] [rbp-58h]
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  struct tagPOINT v16; // [rsp+80h] [rbp+8h] BYREF
  struct tagPOINT v17; // [rsp+90h] [rbp+18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v3 = a1;
  EnterSharedCrit(a1, a2);
  if ( v3 )
  {
    v3 = ValidateHwnd(v3);
    if ( !v3 )
    {
      v14 = 0;
      goto LABEL_16;
    }
  }
  v14 = 0;
  v16 = 0LL;
  v8 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v8 = (_BYTE *)MmUserProbeAddress;
  }
  *v8 = *v8;
  v8[7] = v8[7];
  v16 = *a2;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( v3 )
  {
    if ( (unsigned __int8)ShouldVirtualizeWindowRect(v3, CurrentThreadDpiAwarenessContext) )
    {
      v17 = 0LL;
      TransformPointBetweenCoordinateSpaces((__int64)&v17, (__int64)&v16, v3, 0LL);
      v10 = v17;
    }
    else
    {
      v10 = v16;
    }
    if ( !DCEPtInRect((const struct tagRECT *)(*(_QWORD *)(v3 + 40) + 88LL), v10) )
    {
      goto LABEL_14;
    }
    v18 = GuessMonitorOverrideForCoordinateConversions(*(_QWORD *)&v16, *(unsigned int *)(v6 + 288), 0LL);
    v11 = *(unsigned int *)(*(_QWORD *)(v3 + 40) + 288LL);
    v12 = &v18;
  }
  else
  {
    v15 = GuessMonitorOverrideForCoordinateConversions(*(_QWORD *)&v16, CurrentThreadDpiAwarenessContext, 0LL);
    v12 = &v15;
    v11 = CurrentThreadDpiAwarenessContext;
  }
  LogicalToPhysicalDPIPoint((__int64)&v16, (__int64)&v16, v11, (__int64)v12);
  v14 = 1;
LABEL_14:
  if ( v14 == 1 )
  {
    *a2 = v16;
    v14 = 1;
  }
LABEL_16:
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v14;
}

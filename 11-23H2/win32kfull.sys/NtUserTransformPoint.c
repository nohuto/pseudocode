/*
 * XREFs of NtUserTransformPoint
 * Callers:
 *     <none>
 * Callees:
 *     IsValidKernelDpiAwarenessContext
 *     UserSetLastError
 */

__int64 __fastcall NtUserTransformPoint(__int64 *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v6; // r15d
  _BYTE *v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-28h] BYREF

  v6 = a2;
  EnterSharedCrit(a1, a2);
  v16 = 0LL;
  v17[0] = 0LL;
  if ( IsValidKernelDpiAwarenessContext(v6) && IsValidKernelDpiAwarenessContext(a3) )
  {
    v8 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v8 = (_BYTE *)MmUserProbeAddress;
    }
    *v8 = *v8;
    v8[7] = v8[7];
    v9 = *a1;
    v16 = *a1;
    v10 = 1;
    if ( a4 && (v6 & 0xF) == 2 )
    {
      v17[0] = ValidateHmonitor(a4);
      v9 = v16;
    }
    if ( !v17[0] )
    {
      v17[0] = GuessMonitorOverrideForCoordinateConversions(v9, a3, 0LL);
    }
    LogicalToPhysicalDPIPoint((__int64)&v16, (__int64)&v16, a3, (__int64)v17);
    PhysicalToLogicalDPIPoint((__int64)&v16, (__int64)&v16, v6, (__int64)v17);
    *a1 = v16;
  }
  else
  {
    v10 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v12, v11, v13, v14);
  return v10;
}

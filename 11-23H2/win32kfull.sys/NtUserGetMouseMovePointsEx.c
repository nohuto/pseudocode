/*
 * XREFs of NtUserGetMouseMovePointsEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _GetMouseMovePointsEx
 *     UserSetLastError
 */

// local variable allocation has failed, the output may be wrong!
LONG NtUserGetMouseMovePointsEx(
        ULONG MouseMovePointsSize,
        LPMOUSEMOVEPOINT InputBuffer,
        LPMOUSEMOVEPOINT OutputBuffer,
        LONG OutputBufferCount,
        ULONG Resolution)
{
  __int64 v5; // rsi
  unsigned __int64 v7; // rdi
  struct tagTHREADINFO *v9; // rax
  int v10; // ecx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  LONG MouseMovePoints; // ebx
  __int64 v15; // r8
  __int64 v16; // r9
  __int128 v18; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h]
  __int128 v20; // [rsp+50h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-18h]

  v5 = (unsigned int)OutputBufferCount;
  v7 = (unsigned __int64)InputBuffer;
  v18 = 0LL;
  v19 = 0LL;
  EnterSharedCrit(*(_QWORD *)&MouseMovePointsSize, InputBuffer);
  v9 = PtiCurrentShared();
  if ( MouseMovePointsSize != 24 || (unsigned int)v5 > 0x40 )
  {
    v10 = 87;
    goto LABEL_10;
  }
  if ( *((_QWORD *)v9 + 58) != grpdeskRitInput )
  {
    v10 = 5;
LABEL_10:
    UserSetLastError(v10);
    MouseMovePoints = -1;
    goto LABEL_11;
  }
  if ( v7 + 24 < v7 || v7 + 24 > MmUserProbeAddress )
  {
    v7 = MmUserProbeAddress;
  }
  v20 = *(_OWORD *)v7;
  v21 = *(_QWORD *)(v7 + 16);
  v18 = v20;
  v19 = v21;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(OutputBuffer, 24 * v5, CurrentProcessWow64Process != 0 ? 1 : 4);
  MouseMovePoints = GetMouseMovePointsEx((__int16 *)&v18, (__int64)OutputBuffer, v5, Resolution);
LABEL_11:
  UserSessionSwitchLeaveCrit(v13, v12, v15, v16);
  return MouseMovePoints;
}

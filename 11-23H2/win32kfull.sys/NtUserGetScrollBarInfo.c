/*
 * XREFs of NtUserGetScrollBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxGetScrollBarInfo
 */

__int64 __fastcall NtUserGetScrollBarInfo(__int64 a1, int a2, ULONG64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 *v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  _BYTE *v12; // rdx
  int ScrollBarInfo; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int128 v19; // [rsp+40h] [rbp-88h] BYREF
  __int64 v20; // [rsp+50h] [rbp-78h]
  __int128 v21; // [rsp+68h] [rbp-60h] BYREF
  __int128 v22; // [rsp+78h] [rbp-50h]
  __int128 v23; // [rsp+88h] [rbp-40h]
  __int64 v24; // [rsp+98h] [rbp-30h]
  int v25; // [rsp+A0h] [rbp-28h]

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0;
  v19 = 0LL;
  v20 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = (unsigned __int64 *)ValidateHwnd(a1);
  if ( v8 )
  {
    *(_QWORD *)&v19 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v19;
    *((_QWORD *)&v19 + 1) = v8;
    HMLockObject((__int64)v8);
    if ( PsGetCurrentProcessWow64Process() )
    {
      v11 = 0LL;
    }
    else
    {
      v11 = 3LL;
    }
    if ( (v11 & a3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v12 = (_BYTE *)a3;
    if ( a3 >= MmUserProbeAddress )
    {
      v12 = (_BYTE *)MmUserProbeAddress;
    }
    *v12 = *v12;
    v12[59] = v12[59];
    LODWORD(v21) = *(_DWORD *)a3;
    ScrollBarInfo = xxxGetScrollBarInfo(v8, a2, (__int64)&v21);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v8, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v21 + 4, (__int64)&v21 + 4, 0LL, (__int64)v8);
    }
    if ( ScrollBarInfo )
    {
      *(_OWORD *)a3 = v21;
      *(_OWORD *)(a3 + 16) = v22;
      *(_OWORD *)(a3 + 32) = v23;
      *(_QWORD *)(a3 + 48) = v24;
      *(_DWORD *)(a3 + 56) = v25;
    }
    ThreadUnlock1(v16, v15, v17);
  }
  else
  {
    ScrollBarInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v7, v6, v9, v10);
  return ScrollBarInfo;
}

/*
 * XREFs of NtUserGetWindowMinimizeRect
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     ParkIcon
 *     UserSetLastError
 *     xxxSendMinRectMessages
 */

__int64 __fastcall NtUserGetWindowMinimizeRect(__int64 a1, _OWORD *a2)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 *v10; // rbx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v12; // rdx
  ULONG64 v13; // rcx
  __int64 v14; // r8
  _DWORD *Prop; // rax
  int v17; // r8d
  int v18; // r9d
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+40h] [rbp-38h]
  __int128 v21; // [rsp+50h] [rbp-28h] BYREF

  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v4 = 1;
  EnterCrit(0LL, 1LL);
  v5 = ValidateHwnd(a1);
  v10 = (unsigned __int64 *)v5;
  if ( v5 && (v7 = (*(_WORD *)(*(_QWORD *)(v5 + 40) + 42LL) & 0x2FFFu) - 669, (v7 & 0xFFFFFFFD) != 0) )
  {
    *(_QWORD *)&v19 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v19;
    *((_QWORD *)&v19 + 1) = v5;
    HMLockObject(v5);
    if ( a2 )
    {
      if ( IsTrayWindow((struct tagWND *)v10, 1) )
      {
        v4 = xxxSendMinRectMessages(v10, (unsigned int *)&v21);
      }
      else
      {
        Prop = (_DWORD *)GetProp((__int64)v10, atomCheckpointProp, 1u);
        if ( Prop && (Prop[12] & 0x20) != 0 )
        {
          v17 = Prop[8];
          LODWORD(v21) = v17;
          v18 = Prop[9];
          DWORD1(v21) = v18;
        }
        else
        {
          ParkIcon((struct tagWND *)v10, (LONG *)&v21);
          v18 = DWORD1(v21);
          v17 = v21;
        }
        DWORD2(v21) = v17 + *(_DWORD *)(gpsi + 2124LL);
        HIDWORD(v21) = v18 + *(_DWORD *)(gpsi + 2128LL);
      }
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v10, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v21, (__int64)&v21, 0LL, (__int64)v10);
      }
      if ( v4 )
      {
        v13 = MmUserProbeAddress;
        if ( (unsigned __int64)a2 >= MmUserProbeAddress )
        {
          a2 = (_OWORD *)MmUserProbeAddress;
        }
        *a2 = v21;
      }
    }
    else
    {
      v4 = 0;
      UserSetLastError(87);
    }
    ThreadUnlock1(v13, v12, v14);
  }
  else
  {
    v4 = 0;
  }
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v4;
}

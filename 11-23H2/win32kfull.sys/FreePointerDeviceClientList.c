/*
 * XREFs of FreePointerDeviceClientList
 * Callers:
 *     InitializePointerDevicesPresenceState
 * Callees:
 *     <none>
 */

void __fastcall FreePointerDeviceClientList(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD **v3; // rbx
  _QWORD *v4; // rdi
  _QWORD *v5; // rbp
  _QWORD *v6; // rsi
  _QWORD *v7; // rdx
  _QWORD *v8; // rax

  v3 = (_QWORD **)(SGDGetUserSessionState(a1, a2, a3) + 16360);
  v4 = *v3;
  while ( v4 != v3 )
  {
    v5 = v4 - 2;
    v6 = v4;
    HMAssignmentUnlock((__int64)(v4 - 2));
    v7 = (_QWORD *)*v4;
    v4 = v7;
    if ( (_QWORD *)v7[1] != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    v7[1] = v8;
    Win32FreePool(v5);
  }
}

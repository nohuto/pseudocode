/*
 * XREFs of _RegisterPointerDeviceNotifications
 * Callers:
 *     NtUserRegisterPointerDeviceNotifications
 * Callees:
 *     <none>
 */

__int64 __fastcall RegisterPointerDeviceNotifications(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int v4; // r14d
  __int64 v6; // rbx
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  __int64 *v10; // rax
  __int64 **v11; // rcx
  _QWORD *v13; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v4 = a2;
  v6 = SGDGetUserSessionState(a1, a2, a3) + 16360;
  v7 = *(_QWORD **)v6;
  while ( v7 != (_QWORD *)v6 )
  {
    v13 = v7 - 2;
    v7 = (_QWORD *)*v7;
    if ( *v13 == a1 )
    {
      return v3;
    }
  }
  v8 = (_QWORD *)Win32AllocPoolZInit(32LL, 2020635477LL);
  v9 = v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v14[0] = v8;
    v14[1] = a1;
    HMAssignmentLock((__int64)v14, 0LL);
    *((_DWORD *)v9 + 2) = v4;
    v10 = v9 + 2;
    v11 = *(__int64 ***)(v6 + 8);
    if ( *v11 != (__int64 *)v6 )
    {
      __fastfail(3u);
    }
    *v10 = v6;
    v3 = 1;
    v9[3] = v11;
    *v11 = v10;
    *(_QWORD *)(v6 + 8) = v10;
  }
  return v3;
}

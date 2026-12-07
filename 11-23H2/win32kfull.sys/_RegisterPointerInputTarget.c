/*
 * XREFs of _RegisterPointerInputTarget
 * Callers:
 *     NtUserRegisterPointerInputTarget
 * Callees:
 *     UpdatePointerRedirIsAlive
 *     UserSetLastError
 */

__int64 __fastcall RegisterPointerInputTarget(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  _QWORD v31[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  if ( !v4 || (v8 = *(_QWORD *)(v4 + 8)) == 0 )
  {
    v12 = 87;
    goto LABEL_18;
  }
  UpdatePointerRedirIsAlive(v8);
  v9 = 216LL;
  if ( a3 != 2 )
  {
    v9 = 224LL;
  }
  v10 = (__int64 *)(v9 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  v11 = *v10;
  if ( !a4 )
  {
    if ( v11 == a1 )
    {
      HMAssignmentUnlock((__int64)v10);
      v26 = SGDGetUserSessionState(v24, v23, v25);
      if ( a3 == 2 )
      {
        *(_DWORD *)(v26 + 536) = 0;
        *(_DWORD *)(SGDGetUserSessionState(v28, v27, v29) + 540) = 0;
      }
      else
      {
        *(_DWORD *)(v26 + 544) = 0;
        *(_DWORD *)(SGDGetUserSessionState(v28, v27, v29) + 548) = 0;
      }
    }
    return 1LL;
  }
  if ( !v11 )
  {
    v31[0] = v9 + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
    v31[1] = a1;
    HMAssignmentLock((__int64)v31, 0LL);
    v16 = SGDGetUserSessionState(v14, v13, v15);
    if ( a3 == 2 )
    {
      *(_DWORD *)(v16 + 536) = 1;
      v19 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL);
      v20 = *(_DWORD *)(v19 + 56);
      *(_DWORD *)(SGDGetUserSessionState(v19, v17, v18) + 540) = v20;
    }
    else
    {
      *(_DWORD *)(v16 + 544) = 1;
      v21 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL);
      v22 = *(_DWORD *)(v21 + 56);
      *(_DWORD *)(SGDGetUserSessionState(v21, v17, v18) + 548) = v22;
    }
    return 1LL;
  }
  if ( v11 == a1 )
  {
    return 1LL;
  }
  v12 = 5;
LABEL_18:
  UserSetLastError(v12);
  return 0LL;
}

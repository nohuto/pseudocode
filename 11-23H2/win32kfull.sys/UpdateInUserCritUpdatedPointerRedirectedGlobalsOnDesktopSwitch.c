/*
 * XREFs of UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     UpdatePointerRedirIsAlive
 */

__int64 UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // ebx

  UpdatePointerRedirIsAlive(*(_QWORD *)(grpdeskRitInput + 8LL));
  v2 = 0;
  v3 = grpdeskRitInput;
  v4 = (__int64 *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 216LL);
  do
  {
    v5 = *v4;
    v6 = SGDGetUserSessionState(v3, v0, v1);
    if ( v2 )
    {
      if ( v5 )
      {
        *(_DWORD *)(v6 + 544) = 1;
        v13 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 432LL);
        v14 = *(_DWORD *)(v13 + 56);
        result = SGDGetUserSessionState(v13, v7, v9);
        *(_DWORD *)(result + 548) = v14;
      }
      else
      {
        *(_DWORD *)(v6 + 544) = 0;
        result = SGDGetUserSessionState(v8, v7, v9);
        *(_DWORD *)(result + 548) = 0;
      }
    }
    else if ( v5 )
    {
      *(_DWORD *)(v6 + 536) = 1;
      v11 = *(_QWORD *)(*(_QWORD *)(v5 + 16) + 432LL);
      v12 = *(_DWORD *)(v11 + 56);
      result = SGDGetUserSessionState(v11, v7, v9);
      *(_DWORD *)(result + 540) = v12;
    }
    else
    {
      *(_DWORD *)(v6 + 536) = 0;
      result = SGDGetUserSessionState(v8, v7, v9);
      *(_DWORD *)(result + 540) = 0;
    }
    ++v2;
    ++v4;
  }
  while ( v2 < 2 );
  return result;
}

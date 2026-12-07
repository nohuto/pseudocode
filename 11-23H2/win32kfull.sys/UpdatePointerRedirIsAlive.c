/*
 * XREFs of UpdatePointerRedirIsAlive
 * Callers:
 *     _RegisterPointerInputTarget
 *     IsPointerInputRedirected
 *     UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch
 *     xxxFreeWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePointerRedirIsAlive(__int64 a1)
{
  __int64 *v2; // rdi
  unsigned int i; // ebx
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  v2 = (__int64 *)(a1 + 216);
  for ( i = 0; i < 2; ++i )
  {
    result = *v2;
    if ( *v2 )
    {
      v5 = *(_QWORD *)(result + 40);
      if ( *(char *)(v5 + 20) < 0 || *(char *)(v5 + 19) < 0 )
      {
        HMAssignmentUnlock(a1 + 8 * (i + 27LL));
        v9 = SGDGetUserSessionState(v7, v6, v8);
        if ( i )
        {
          *(_DWORD *)(v9 + 544) = 0;
          result = SGDGetUserSessionState(v11, v10, v12);
          *(_DWORD *)(result + 548) = 0;
        }
        else
        {
          *(_DWORD *)(v9 + 536) = 0;
          result = SGDGetUserSessionState(v11, v10, v12);
          *(_DWORD *)(result + 540) = 0;
        }
      }
    }
    ++v2;
  }
  return result;
}
